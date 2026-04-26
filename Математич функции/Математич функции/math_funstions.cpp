#include <iostream>
#include "math_functions.h"
#include <string>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	double a, b;
	int operation;

	cout << "Введите первое число: ";
	cin >> a;

	cout << "Введите второе число: ";
	cin >> b;

	cout << "Выберите операцию:\n";
	cout << "1 - сложение\n";
	cout << "2 - вычитание\n";
	cout << "3 - умножение\n";
	cout << "4 - деление\n";
	cout << "5 - возведение в степень\n";
	cout << "Ваш выбор: ";
	cin >> operation;

	double result;

	switch (operation) {
	case 1:
		result = add(a, b);
		cout << a << " + " << b << " = " << result;
		break;

	case 2:
		result = subtract(a, b);
		cout << a << " - " << b << " = " << result;
		break;

	case 3:
		result = multiply(a, b);
		cout << a << " * " << b << " = " << result;
		break;

	case 4:
		result = divide(a, b);
		cout << a << " / " << b << " = " << result;
		break;

	case 5:
		result = power(a, b);
		cout << a << " в степени " << b << " = " << result;
		break;

	default:
		cout << "Ошибка выбора операции";
	}

	return 0;

}
