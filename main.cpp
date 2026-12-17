#include <iostream>

using namespace std;

// Рекурсивная функция вывода цифр числа справа налево (Вариант 3)
void printDigitsReverse(long long n) {
    // 1. Базовый случай: число состоит из одной цифры
    if (n < 10) {
        cout << n;
        return;
    }

    // 2. Рекурсивный шаг: выводим последнюю цифру и вызываем функцию для оставшейся части числа
    cout << n % 10 << " ";
    printDigitsReverse(n / 10);
}

int main() {
    setlocale(LC_ALL, "rus");

    // Тестирование на граничных значениях
    cout << "=== Тестирование граничных значений ===\n";
    cout << "Число 0: ";
    printDigitsReverse(0);
    cout << "\n";

    cout << "Число 1: ";
    printDigitsReverse(1);
    cout << "\n";

    cout << "Число 12345: ";
    printDigitsReverse(12345);
    cout << "\n\n";

    // Ввод числа пользователем с проверкой на отрицательное значение
    long long n;
    cout << "Введите натуральное число N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Ошибка: введено не натуральное число (должно быть N > 0).\n";
    } else {
        cout << "Цифры числа " << n << " справа налево: ";
        printDigitsReverse(n);
        cout << "\n";
    }

    return 0;
}
