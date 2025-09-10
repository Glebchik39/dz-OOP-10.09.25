#include <iostream>
using namespace std;


//1. Создать класс «Лифт», представляющий собой предельно упрощенную модель лифта.
//Класс должен
//обеспечить :
//? установку диапазона движения лифта(нижний
//	и верхний этаж);
//? включение / выключение лифта;
//? возвращение текущего состояния лифта(работает / не работает);
//? возвращение текущего положения лифта(этаж);
//? обработку вызова лифта(этаж).
//Написать программу, тестирующую класс «Лифт».
//
//
//2. Написать программу «Стоимость обоев».
//Программа запрашивает :
//? количество комнат в квартире, в которых планируется клеить обои,
//? параметры каждой комнаты,
//? параметры каждого вида обоев, которые планируется использовать.
//В результате расчета программа выдает : необходимое
//количество рулонов каждого вида, общую стоимость
//закупки обоев.
//Разработать и  использовать в  программе классы :
//«Квартира», «Комната», «РулонОбоев».
//Атрибуты(поля) квартиры : список комнат.
//Атрибуты комнаты : название, размеры, клеить потолок
//или нет.Атрибуты рулона : название, размеры, цена.


//1.
// 
class Lift
{
private:
	int minFloor;
	int maxFloor;
	int currentFloor;
	bool on_or_off_lift;
	bool work;
	int arrivefloor;

public:

	Lift()
	{
		minFloor = 1;
		maxFloor = 10;
		currentFloor = minFloor;
	    on_or_off_lift = false;
		arrivefloor = minFloor;
	}


	void Print()
	{
		setlocale(LC_ALL, "Russian");
		cout << "Введите работает ли лифт: 1 - да/0 - нет\n";
		cin >> work;
		cout << "Вы хотите включить лифт? 1 - да/0 - нет\n";
		cin >> on_or_off_lift;
		cout << "На какой этаж вы едите: \n";
		cin >> arrivefloor;
	}

	bool IsValueFloorOn()
	{
		if (on_or_off_lift == 1)
		{
			return true;
		}
		else
		{
			return false;
		}
	}


	bool IsValueWork()
	{
		if (work == 1)
		{
			return true;
		}
		else
		{
			return false;
		}
	}


	void IsValueFloorChek()
	{
		if (arrivefloor > maxFloor || arrivefloor < minFloor)
		{
			cout << "Вы выехали за пределы этажей" << endl;
		}
	}

	int GetArriveFloor()
	{
		return arrivefloor;
	}

	void SetArriveFloor(int a)
	{
		arrivefloor = a;
	}









};

int main()
{
	setlocale(LC_ALL, "Russian");
	Lift obj;
	obj.Print();
	obj.IsValueFloorChek();
	if (obj.IsValueWork() && obj.IsValueFloorOn())
	{
		cout << "Вы прибыли на этаж номер " << obj.GetArriveFloor();
	}
	else {
		cout << "Вы не приехали, либо лифт не работает или не включен";
	}


}







