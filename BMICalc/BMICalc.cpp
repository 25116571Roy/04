#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {

	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:      kg\b\b\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:      m\b\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Result: " << endl;
	cout << "-\t" << "  Your BMI is " << bmi << endl;
	string output;
	if (bmi >= 25) { output = "obesity"; }
	else if (bmi >= 23) { output = "overweight"; }
	else if (bmi >= 18.5) { output = "normal"; }
	else if (bmi < 18.5) { output = "underweight"; }

	cout <<"-\t" << " \'" << output << "\'" << endl;

	system("pause");
	return 0;
}