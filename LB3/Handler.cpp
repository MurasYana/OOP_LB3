#include <iostream>
#include <Windows.h>
#include "Bankomat.h"
#include <string>
using namespace std;

/*Реалізувати клас Bankomat, що моделює роботу банкомата. У класі повинні
міститися поля для зберігання ідентифікаційного номера банкомата,
інформації про поточну суму грошей, що залишився в банкоматі, мінімальної
й максимальної сумах, які дозволяється зняти клієнтові в один день. Сума
грошей представляється полями-номіналами 10-1000. Реалізувати метод
ініціалізації банкомата, метод завантаження купюр у банкомат і метод зняття
певної суми грошей. Метод зняття грошей повинен виконувати перевірку на
коректність суми, що знімається: вона не повинна бути менше мінімального
значення й не повинна перевищувати максимальне значення. Метод tostring()
повинен перетворити в рядок суму грошей, що залишилися в банкоматі.
У всіх завданях, мовою С++, в класі реалізувати не менше 3
конструкторів. Для релізації конструкторів використовуємо проект, створений
в лабораторній роботі №2
*/
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Bankomat a;
	Bankomat e;
	Bankomat f;
	Bankomat b(2, 35000, 25000, 2000);
	Bankomat c(3, 40000, 3000);
	Bankomat d(4, 55000);
	e.init(5, 12000, 1000, 10000);
	f.read();
	a.display();
	b.display();
	c.display();
	d.display();
	e.display();
	f.display();

	a.downloadMoney(2000);
	a.whitdrawMoney(1000);
	a.toString();

	b.downloadMoney(2500);
	b.whitdrawMoney(500);
	b.toString();

	c.downloadMoney(3000);
	c.whitdrawMoney(4000);
	c.toString();

	d.downloadMoney(1000);
	d.whitdrawMoney(24000);
	d.toString();

	e.downloadMoney(500);
	e.whitdrawMoney(8000);
	e.toString();

	f.downloadMoney(1500);
	f.whitdrawMoney(500);
	f.toString();

	return 0;
}