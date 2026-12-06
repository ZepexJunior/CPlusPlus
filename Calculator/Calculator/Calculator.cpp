#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string name;
    cout << "Привет, я калькулятор, как тебя зовут? ";
    cin >> name;

    cout << "Привет, " << name << "!" << endl;

    int a, b, c;

    cout << "Введи первое число: ";
    cin >> a;

    cout << "Введи второе число: ";
    cin >> b;

    c = a + b;
    cout << "Сложение: " << c << endl;

    c = a - b;
    cout << "Вычитание: " << c << endl;

    c = a * b;
    cout << "Умножение: " << c << endl;

    c = a / b;
    cout << "Деление: " << c << endl;

    return 0;
}
