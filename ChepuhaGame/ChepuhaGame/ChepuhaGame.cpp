#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string who;
    string where;
    string with;
    string when;
    string whatdoing;
    string whatthemsay;
    string end;

    cout << "Кто?\n";
    cin >> who;

    cout << "Где?\n";
    cin >> where;

    cout << "С кем?\n";
    cin >> with;

    cout << "Когда? \n";
    cin >> when;

    cout << "Что делали?\n";
    cin >> whatdoing;

    cout << "Что им сказали?\n";
    cin >> whatthemsay;

    cout << "Чем все закончилось?\n";
    cin >> end;

    cout << who << ", " << where << ", " << with << ", " << when << ", " << whatdoing << ", " << whatthemsay << ", " << end;
}