// Lab_03_4.cpp
// < Богайчук Дарина >
// Лабораторна робота No 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 3

#include <iostream>
using namespace std;
int main()
{
	double x; // вхідний аргумент
	double y; // вхідний параметр
	double R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "R = "; cin >> R;
	// розгалуження в повній формі
	if ((y <= R - sqrt((R*R) - (x - R,2)) && x <= 0 && y >= 0) ||
		((y <= R + sqrt((R * R) - (x - R, 2))) && x <= 0 && y <= 0) ||
		(-R <= x <= 0 && -R <= y <= 0) || (0 <= x <= R && 0 <= y <= R))

		cout << "yes" << endl;
	else
		cout << "no" << endl;
	cin.get();
	return 0;
}