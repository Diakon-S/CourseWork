#include <iostream>
#include <cstdlib>

namespace lab1 { int main(); }
namespace lab2 { int main(); }
namespace lab3 { int main(); }
namespace lab4 { int main(); }

using namespace std;

void showMenu() {
    cout << "1. Лабораторная работа #1\n";
    cout << "2. Лабораторная работа #2\n";
    cout << "3. Лабораторная работа #3\n";
    cout << "4. Лабораторная работа #4\n";
    cout << "0. Выход\n";
    cout << "Выберите пункт: ";
}

void pause() {
    cout << "\nНажмите Enter для продолжения...";
    cin.ignore();
    cin.get();
}

int main() {
    setlocale(0, "");

    int choice;
    bool running = true;

    while (running) {
        system("cls");
        showMenu();
        cin >> choice;

        system("cls");

        switch (choice) {
        case 1:
            lab1::main();
            break;
        case 2:
            lab2::main();
            break;
        case 3:
            lab3::main();
            break;
        case 4:
            lab4::main();
            break;
        case 0:
            running = false;
            cout << "Выход из программы.\n";
            break;
        default:
            cout << "Ошибка! Выберите пункт от 0 до 4\n";
        }

        if (running && choice >= 1 && choice <= 4) {
            pause();
        }
    }

    return 0;
}