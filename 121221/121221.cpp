#include "complex.h"
#include <iostream>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    complex p;

    cout << "=== Ініціалізація пари ===" << endl;
    p.Init(10, 3);
    p.Display();
    cout << "Ціла частина дробу: " << p.part() << endl << endl;

    cout << "=== Введення з клавіатури ===" << endl;
    p.Read();
    p.Display();
    cout << "Ціла частина дробу: " << p.part() << endl;

    return 0;
}
