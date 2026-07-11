#include <iostream> 
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian"); // Устанавливаем локаль на русскую
	double salary1hours; 
	int hours_a_day;
	int working_days_in_the_month;
	cout << "Введите зарплату за 1 час: " << endl;
	cin >> salary1hours;
	cout << "Введите сколько вы работаете часов в день: " << endl;
	cin >> hours_a_day;
	cout << "Введите сколько у Вас рабочих дней в месяце: " << endl;
	cin >> working_days_in_the_month;
	cout << "Вы зарабатываете за день: " << salary1hours * hours_a_day << endl; /*С помощью формулы зарплата за день = зарплата за 1 час * количество часов в день.
	выводит нам зароботок за день*/
	cout << "Вы зарабатываете за месяц: " << salary1hours * working_days_in_the_month * hours_a_day << endl; /*С помощью формулы зарплата за месяц = зарплата за 1 час * количество рабочих дней в месяце * количество часов в день.
	консоль выводит нам зароботок за месяц*/
	return 0;
}