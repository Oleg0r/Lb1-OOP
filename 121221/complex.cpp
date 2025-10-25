#include "complex.h"
#include <iostream>
using namespace std;

void complex::Init(int r, int f)
{
    if (r <= 0 || f <= 0) {
        cout << "Помилка: обидва числа мають бути додатні!" << endl;
        first = 1;
        second = 1;
    }
    else {
        first = r;
        second = f;
    }
}

void complex::Read()
{
    cout << "Введіть чисельник (додатне число): ";
    cin >> first;
    cout << "Введіть знаменник (додатне число): ";
    cin >> second;

    if (first <= 0 || second <= 0) {
        cout << "Помилка: обидва числа мають бути додатні! Автоматичне виправлення на 1/1." << endl;
        first = 1;
        second = 1;
    }
}

void complex::Display()
{
    cout << "Дріб: " << first << "/" << second << endl;
}

int complex::part()
{
    if (second == 0) {
        cout << "Помилка: знаменник не може дорівнювати нулю!" << endl;
        return 0;
    }
    return first / second;
}
