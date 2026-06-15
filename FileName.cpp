#include<iostream>
#include<cmath>
using namespace std;
const double pi = 3.142;
class RLC
{
private:
	double resistance = 0.0;
	double inductance = 0.0;
	double capacitance = 0.0;
	double frequency = 0.0;
	double voltage = 0.0;
	double current = 0.0;
public:
	RLC() {}
	RLC(double resistance, double inductance, double capacitance, double frequency, double voltage, double current) :resistance(resistance), inductance(inductance), capacitance(capacitance), frequency(frequency), voltage(voltage), current(current) {}
	//Parallel Circuit Function
	void parallel(double resistance, double inductance, double capacitance, double frequency, double current)
	{
		//Formulas
		const double pi = 3.142;
		double Xc = 1 / (2 * pi * frequency * capacitance);
		double Xl = 2 * pi * frequency * inductance;
		double real = resistance;
		double img = -1 / (1 / Xl + 1 / Xc);
		double magnitude = sqrt((real * real) + (img * img));
		double phaseAngle = atan((Xl - Xc) / resistance);
		double resonantfreq = 1 / (2 * pi * sqrt(inductance * capacitance));
		double voltagereal = current * real;
		double voltageimg = current * img;
		double voltagemag = sqrt(pow(voltagereal, 2) + pow(voltageimg, 2));
		double voltagephase = atan(voltageimg / voltagereal);
		//Resistor
		double Rcurrentreal = (real / resistance) * current;
		double Rcurrentimg = (img / resistance) * current;
		double Rmag = sqrt(pow(Rcurrentreal, 2) + pow(Rcurrentimg, 2));
		double Rphase = atan(Rcurrentimg / Rcurrentreal);
		double RPreal = voltagereal * Rcurrentreal;
		double RPimg = voltageimg * Rcurrentimg;
		double RPmag = sqrt(pow(RPreal, 2) + pow(RPimg, 2));
		double RPphase = atan(RPimg / RPreal);
		//Inductor
		double Lcurrentreal = (real / Xl) * current;
		double Lcurrentimg = (img / Xl) * current;
		double Lmag = sqrt(pow(Lcurrentreal, 2) + pow(Lcurrentimg, 2));
		double Lphase = atan(Lcurrentimg / Lcurrentreal);
		double LPreal = voltagereal * Lcurrentreal;
		double LPimg = voltageimg * Lcurrentimg;
		double LPmag = sqrt(pow(LPreal, 2) + pow(LPimg, 2));
		double LPphase = atan(LPimg / LPreal);
		//Capacitor
		double Ccurrentreal = (real / Xc) * current;
		double Ccurrentimg = (img / Xc) * current;
		double Cmag = sqrt(pow(Ccurrentreal, 2) + pow(Ccurrentimg, 2));
		double Cphase = atan(Ccurrentimg / Ccurrentreal);
		double CPreal = voltagereal * Ccurrentreal;
		double CPimg = voltageimg * Ccurrentimg;
		double CPmag = sqrt(pow(CPreal, 2) + pow(CPimg, 2));
		double CPphase = atan(CPimg / CPreal);
		cout << "Resonant frequency: " << resonantfreq << endl;
		cout << "Complex part: " << real << " + (" << img << ")i" << endl;
		cout << "Magnitude: " << magnitude << endl;
		cout << "Phase angle is: " << phaseAngle << endl;
		cout << endl;
		cout << "Total Voltage is: " << voltagereal << " + (" << voltageimg << ")i" << endl;
		cout << "Magnitude of Voltage is: " << voltagemag << endl;
		cout << "Phase Voltage is: " << voltagephase << endl;
		cout << endl;
		//Resistor Output
		cout << "--------------------------RESISTOR-----------------------------------" << endl;
		cout << "Current: " << Rcurrentreal << " + (" << Rcurrentimg << ")i" << endl;
		cout << "magnitude: " << Rmag << endl;
		cout << "phase: " << Rphase << endl;
		cout << endl;
		//Inductor Output
		cout << "--------------------------INDUCTOR-----------------------------------" << endl;
		cout << "Current: " << Lcurrentreal << " + (" << Lcurrentimg << ")i" << endl;
		cout << "magnitude: " << Lmag << endl;
		cout << "phase: " << Lphase << endl;
		cout << endl;
		//Capacitor Output
		cout << "--------------------------CAPACITOR----------------------------------" << endl;
		cout << "Current: " << Ccurrentreal << " + (" << Ccurrentimg << ")i" << endl;
		cout << "magnitude: " << Cmag << endl;
		cout << "phase: " << Cphase << endl;
		cout << endl;
		//Power
	
		cout << "--------------------------RESISTOR POWER-----------------------------" << endl;
		cout << "Power: " << RPreal << " + (" << RPimg << ")i" << endl;
		cout << "magnitude: " << RPmag << endl;
		cout << "phase: " << RPphase << endl;
		cout << endl;
		
		cout << "--------------------------INDUCTOR POWER-----------------------------" << endl;
		cout << "Power: " << LPreal << " + (" << LPimg << ")i" << endl;
		cout << "magnitude: " << LPmag << endl;
		cout << "phase: " << LPphase << endl;
		cout << endl;

		cout << "--------------------------CAPACITOR POWER----------------------------" << endl;
		cout << "Power: " << CPreal << " + (" << CPimg << ")i" << endl;
		cout << "magnitude: " << CPmag << endl;
		cout << "phase: " << CPphase << endl;
	}
	//Series Circuit Function
	void series(double resistance, double inductance, double capacitance, double frequency, double voltage)
	{
		const double pi = 3.142;
		double Xc = 1 / (2 * pi * frequency * capacitance);
		double Xl = 2 * pi * frequency * inductance;
		//Impedence
		double Zreal = resistance;
		double Zimg = Xl - Xc;
		double magnitude = sqrt((Zreal * Zreal) + (Zimg * Zimg));
		double phaseAngle = atan((Xl - Xc) / resistance);
		double resonantfreq = 1 / (2 * pi * sqrt(inductance * capacitance));
		//Current
		double currentreal = voltage / Zreal;
		double currentimg = voltage / Zimg;
		double Smagnitude = sqrt((currentreal * currentreal) + (currentimg * currentimg));
		double SphaseAngle = atan(currentimg / currentreal);
		//Resistor
		double Rvoltagereal = (voltage * resistance) / Zreal;
		double Rvoltageimg = (voltage * resistance) / Zimg;
		double Rmagnitude = sqrt((Rvoltagereal * Rvoltagereal) + (Rvoltageimg * Rvoltageimg));
		double RphaseAngle = atan(Rvoltageimg / Rvoltagereal);
		double PRreal = Rvoltagereal * currentreal;
		double PRimg = Rvoltageimg * currentimg;
		double PRmag = sqrt((PRreal * PRreal) + (PRimg * PRimg));
		double PRphaseAngle = atan(PRimg / PRreal);
		//Inductor 
		double Lvoltagereal = (voltage * Xl) / Zreal;
		double Lvoltageimg = (voltage * Xl) / Zimg;
		double Lmagnitude = sqrt((Lvoltagereal * Lvoltagereal) + (Lvoltageimg * Lvoltageimg));
		double LphaseAngle = atan(Lvoltageimg / Lvoltagereal);
		double PLreal = Lvoltagereal * currentreal;
		double PLimg = Lvoltageimg * currentimg;
		double PLmag = sqrt((PLreal * PLreal) + (PLimg * PLimg));
		double PLphaseAngle = atan(PLimg / PLreal);
		//Capacitor 
		double Cvoltagereal = (voltage * -Xc) / Zreal;
		double Cvoltageimg = (voltage * -Xc) / Zimg;
		double Cmagnitude = sqrt((Cvoltagereal * Cvoltagereal) + (Cvoltageimg * Cvoltageimg));
		double CphaseAngle = atan(Cvoltageimg / Cvoltagereal);
		double PCreal = Cvoltagereal * currentreal;
		double PCimg = Cvoltageimg * currentimg;
		double PCmag = sqrt((PCreal * PCreal) + (PCimg * PCimg));
		double PCphaseAngle = atan(PCimg / PCreal);
		cout << "Resonant frequency: " << resonantfreq << endl;
		cout << "Complex: " << Zreal << " + (" << Zimg << ")i" << endl;
		cout << "Magnitude: " << magnitude << endl;
		cout << "Phase angle: " << phaseAngle << endl;
		cout << endl;
		cout << "Total Current is: " << currentreal << " + (" << currentimg << ")i" << endl;
		cout << "Magnitude of Current: " << Smagnitude << endl;
		cout << "Phase Current: " << SphaseAngle << endl;
		cout << endl;
		//Resistor Output
		cout << "--------------------------RESISTOR-----------------------------------" << endl;
		cout << "Voltage: " << Rvoltagereal << " + (" << Rvoltageimg << ")i" << endl;
		cout << "magnitude: " << Rmagnitude << endl;
		cout << "phase: " << RphaseAngle << endl;
		cout << endl;
		//Inductor Output
		cout << "--------------------------INDUCTOR-----------------------------------" << endl;
		cout << "Voltage: " << Lvoltagereal << " + (" << Lvoltageimg << ")i" << endl;
		cout << "magnitude: " << Lmagnitude << endl;
		cout << "phase: " << LphaseAngle << endl;
		cout << endl;
		//Capacitor Output
		cout << "--------------------------CAPACITOR----------------------------------" << endl;
		cout << "Voltage: " << Cvoltagereal << " + (" << Cvoltageimg << ")i" << endl;
		cout << "magnitude: " << Cmagnitude << endl;
		cout << "phase: " << CphaseAngle << endl;
		cout << endl;
		//Power
		cout << "--------------------------RESISTOR POWER-----------------------------" << endl;
		cout << "Power: " << PRreal << " + (" << PRimg << ")i" << endl;
		cout << "magnitude: " << PRmag << endl;
		cout << "phase: " << PRphaseAngle << endl;
		cout << endl;
		cout << "--------------------------INDUCTOR POWER-----------------------------" << endl;
		cout << "Power: " << PLreal << " + (" << PLimg << ")i" << endl;
		cout << "magnitude: " << PLmag << endl;
		cout << "phase: " << PLphaseAngle << endl;
		cout << endl;
		cout << "--------------------------CAPACITOR POWER----------------------------" << endl;
		cout << "Power: " << PCreal << " + (" << PCimg << ")i" << endl;
		cout << "magnitude: " << PCmag << endl;
		cout << "phase: " << PCphaseAngle << endl;
	}
};
int main()
{
	RLC r;
	double resistance = 0.0;
	double inductance = 0.0;
	double capacitance = 0.0;
	double frequency = 0.0;
	double voltage = 0.0;
	double current = 0.0;
	char choice;
	do
	{
		cout << "Series of Parallel? s for series, p for parallel, to exit enter 0" << endl;
		cin >> choice;
		switch (choice)
		{
		case 'p':
		case 'P':
			cout << "Enter values for resistance, inductance, capacitance, frequency and applied current in the order mentioned" << endl;
			cin >> resistance >> inductance >> capacitance >> frequency >> current;
			r.parallel(resistance, inductance, capacitance, frequency, current);
			cout << endl << endl;
		case 's':
		case 'S':
			cout << "Enter values for resistance, inductance, capacitance, frequency and applied voltage in the order mentioned" << endl;
			cin >> resistance >> inductance >> capacitance >> frequency >> voltage;
			r.series(resistance, inductance, capacitance, frequency, voltage);
			cout << endl << endl;
		case'0':
			cout << "Exiting program" << endl;
			break;
		default:
			cout << "Invalid input, exiting" << endl;
			break;
		}
	} while (choice != '0');
	return 0;
	system("pause");
}