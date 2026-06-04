//Завдання 1. Використовуючи два покажчики на масив цілих
//чисел, скопіювати один масив у інший.Використовувати
//в програмі арифметику покажчиків для просування по
//масиву, а також оператор розіменування.

#include<iostream>
#include<Windows.h>
using namespace std;

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	const int n =5;
	const int k = 5;
	int* myArray1 = new int[n];
	int* myArray2 = new int[k];
	cout << "Введіть масив з 5-ти чисел:\n";
	for (int i = 0; i < n; i++)
	{
		cin >> myArray1[i];
	}
	cout << "Ваш масив чисел:\n";
	for (int i = 0; i < n; i++)
	{
		cout<< myArray1[i]<<'\t';
	}
	cout << endl;
	for (int i = 0; i < n; i++)   //Копіюємо масив myArray1 у масив myArray2
	{
		myArray2[i] = myArray1[i];
	}
	cout << endl;
	cout << "Адреси елементів у скопійованому масиві чисел myArray2:\n";
	for (int i = 0; i < k; i++)
	{
		cout << &myArray2[i]<<'\t';
	}
	cout << endl;
	cout<<"Розіменований масив чисел myArray2:\n";
	for (int i = 0; i < k; i++)
	{
		cout << *(myArray2 + i) << '\t'; // зсув адреси і розіменування
	}
	delete[] myArray1;
	delete[] myArray2;
	myArray1 = nullptr;
	myArray2 = nullptr;

	return 0;
}