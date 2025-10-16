#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	cout << "============================" << endl;
	cout << setw(25) << "|| Menghitung Sisi Miring ||" << endl;
	cout << "============================" << endl; 
	cout << endl;
	cout << setw(7) << "|\\" << endl;
	cout << setw(8) << "| \\" << endl;
	cout << setw(9) << "|  \\" << endl;
	cout << setw(5) << "a " << "|   \\" << " c" << endl;
	cout << setw(11) << "|    \\" << endl;
	cout << setw(12) << "|     \\" << endl;
	cout << setw(13) << "|      \\" << endl;
	cout << setw(14) << "---------" << endl;
	cout << setw(11) << "b\n";

	cout << "Masukkan sisi a: ";
	double a;
	cin >> a;
	cout << "Masukkan sisi b: ";
	double b;
	cin >> b;
	double c = sqrt ( pow(a, 2) + pow(b, 2) );
	cout << "Sisi miring: " << c << endl;
		

	system("PAUSE");
	return 0;
}