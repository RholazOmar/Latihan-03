#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	cout << "==========================" << endl;
	cout << "|| Konversi Temperatur ||" << endl;
	cout << "==========================" << endl;
	cout << endl;
	cout << "Input Celsius:    " << char(248) << "C\b\b\b\b\b";
	int celsius;
	cin >> celsius;
	cout << endl;
	cout << "==========================" << endl;
	cout << endl;
	cout << "Fahrenheit: " << ( (9.0 / 5 * celsius) + 32) << char(248) << "F" << endl;
	cout << endl;
	cout << "Reamur: " << (4.0 / 5 * celsius) << char(248) << "R" << endl;
	cout << endl;
		 
	system("PAUSE");
	return 0;
}