
// Лабораторна робота № 11.1
// Пошук символів у текстовому файлі
// Варіант 20
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void PrintTXT(char* fname)          // виведення файлу на екран
{
    ifstream fin(fname);            // відкрили файл для зчитування
    string s;                       // прочитаний рядок
    while (getline(fin, s))       // поки можна прочитати рядок
    {
        cout << s << endl;          // виводимо його на екран
    }
    cout << endl;
}

bool HasCommaGapDash(char* fname)   // з'ясування, чи є елементи, де
{                                   // s[i][j-1] = ',' та s[i][j+1] = '-'
    ifstream fin(fname);            // відкрили файл для зчитування
    string s;                       // прочитаний рядок (i - його номер)
    while (getline(fin, s))       // поки можна прочитати рядок
    {                               // скануємо його, шукаючи першу таку пару
        for (unsigned j = 1; j + 1 < s.length(); j++)  // j - позиція в рядку
            if (s[j - 1] == ',' && s[j + 1] == '-')
                return true;        // знайшли - далі шукати не потрібно
    }
    return false;                   // дійшли до кінця файлу - не знайшли
}

int CountCommaGapDash(char* fname)  // обчислення кількості таких елементів
{
    ifstream fin(fname);            // відкрили файл для зчитування
    string s;                       // прочитаний рядок
    int k = 0;                      // кількість знайдених пар
    while (getline(fin, s))       // поки можна прочитати рядок
    {                               // скануємо його і обчислюємо кількість пар
        for (unsigned j = 1; j + 1 < s.length(); j++)
            if (s[j - 1] == ',' && s[j + 1] == '-')
                k++;
    }
    return k;
}

int main()
{
    // text files
    char fname[100];                // ім'я файлу
    cout << "enter file name: "; cin >> fname;

    PrintTXT(fname);                // вивели вміст файлу на екран

    if (HasCommaGapDash(fname))     // спочатку з'ясовуємо, чи є такі елементи
        cout << "Yes, k(, _ -) = " << CountCommaGapDash(fname) << endl;
    else                            // і лише якщо є - обчислюємо їх кількість
        cout << "No" << endl;

    return 0;
}