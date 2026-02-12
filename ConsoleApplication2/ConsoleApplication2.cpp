#include <iostream>
#include <numeric>
#include<windows.h>
#include<cmath>
using namespace std;
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");
    int N;
    double temperatures[31];

    cout << "Введите количество дней (1-31): ";
    cin >> N;

    while (N < 1 || N > 31) {
        cout << "Ошибка! Повторите запрос ";
        cin >> N;
    }

    cout << "Введите температуры для каждого дня:\n";
    for (int i = 0; i < N; i++) {
        cout << "День " << i + 1 << ": ";
        cin >> temperatures[i];
    }

    cout << "\nТемпературы за месяц: ";
    for (int i = 0; i < N; i++) {
        cout << temperatures[i] << " ";
    }
    cout << endl;

    double maxTemp = temperatures[0];
    double minTemp = temperatures[0];

    for (int i = 1; i < N; i++) {
        if (temperatures[i] > maxTemp) maxTemp = temperatures[i];
        if (temperatures[i] < minTemp) minTemp = temperatures[i];
    }

    cout << "Самая высокая температура: " << maxTemp << endl;
    cout << "Самая низкая температура: " << minTemp << endl;

    double sum = 0;
    for (int i = 0; i < N; i++) {
        sum += temperatures[i];
    }
    double average = sum / N;
    cout << "Среднемесячная температура: " << average << endl;

    int belowZero = 0;
    for (int i = 0; i < N; i++) {
        if (temperatures[i] < 0) belowZero++;
    }
    cout << "Дней с температурой ниже нуля: " << belowZero << endl;

    cout << "\nЗадача 1" << endl;
    double x;
    cout << "Введите число x: ";
    cin >> x;

    double task1[31];
    int count1 = 0;

    for (int i = 0; i < N; i++) {
        if (temperatures[i] <= x) {
            task1[count1] = temperatures[i];
            count1++;
        }
    }

    cout << "Массив после удаления элементов > " << x << ": ";
    if (count1 == 0) {
        cout << "массив пуст";
    }
    else {
        for (int i = 0; i < count1; i++) {
            cout << task1[i] << " ";
        }
    }
    cout << endl;

    cout << "\nЗадача 2" << endl;

    double task2[31];
    int count2 = 0;

    if (N > 0) {
        task2[count2] = temperatures[0];
        count2++;

        for (int i = 1; i < N; i++) {
            if (temperatures[i] != temperatures[i - 1]) {
                task2[count2] = temperatures[i];
                count2++;
            }
        }
    }

    cout << "Массив после удаления одинаковых подряд идущих: ";
    if (count2 == 0) {
        cout << "массив пуст";
    }
    else {
        for (int i = 0; i < count2; i++) {
            cout << task2[i] << " ";
        }
    }
    cout << endl;

    return 0;
}