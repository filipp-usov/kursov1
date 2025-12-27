// MAINMENU.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

void lab1_main();
void lab2_main();
void lab3_main();
void lab4_main();

struct LabManager {
	void clearScreen() {
		system("cls");
	}

	void pause() {
		cout << "\nНажмите Enter для продолжения...";
		cin.ignore();
		cin.get();
	}

	void runLab(int labNumber) {
		clearScreen();

		switch (labNumber) {
		case 1:
			cout << "====================" << endl;
			cout << "ЛАБОРАТОРНАЯ РАБОТА 1" << endl;
			cout << "====================" << endl;
			lab1_main();
			break;

		case 2:
			cout << "====================" << endl;
			cout << "ЛАБОРАТОРНАЯ РАБОТА 2" << endl;
			cout << "====================" << endl;
			lab2_main();
			break;

		case 3:
			cout << "====================" << endl;
			cout << "ЛАБОРАТОРНАЯ РАБОТА 3" << endl;
			cout << "====================" << endl;
			lab3_main();
			break;

		case 4:
			cout << "====================" << endl;
			cout << "ЛАБОРАТОРНАЯ РАБОТА 4" << endl;
			cout << "====================" << endl;
			lab4_main();
			break;
		}
		pause();
	}
	void showMenu() {
		int choice;

		while (true) {
			clearScreen();

			cout << "====================" << endl;
			cout << "КУРСОВАЯ РАБОТА 1" << endl;
			cout << "Лабораторные работы:" << endl;
			cout << "====================" << endl;

			cout << "1. Лабораторная работа 1" << endl;
			cout << "2. Лабораторная работа 2" << endl;
			cout << "3. Лабораторная работа 3" << endl;
			cout << "4. Лабораторная работа 4" << endl;
			cout << "0. Выход\n" << endl;

			cout << "Ваш выбор: ";
			cin >> choice;

			if (choice == 0) {
				clearScreen();
				cout << "\nВыход из программы...\n" << endl;
				break;
			}
			else if (choice >= 1 && choice <= 4) {
				runLab(choice);
			}
			else {
				cout << "\nОшибка: неверный выбор" << endl;
				pause();
			}
		}
	}
};
int main() {
	setlocale(LC_ALL, "RU");
	LabManager manager;
	manager.showMenu();
	return 0;
}








// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
