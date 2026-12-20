#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>

using namespace std;

// Функція переведення десяткового числа в двійкове
string toBinary(int number)
{
    string result;
    if (number == 0) return "0";
    while (number > 0)
    {
        result = char((number % 2) + '0') + result;
        number /= 2;
    }
    return result;
}

// Функція переведення двійкового рядка в десяткове число
int toDecimalFromBin(const string& binary)
{
    int result = 0;
    for (char digit : binary)
        result = result * 2 + (digit - '0');
    return result;
}

// Функція переведення десяткового числа в шістнадцяткове
string toHex(int number)
{
    stringstream stream;
    stream << hex << uppercase << number;
    return stream.str();
}

// Функція переведення шістнадцяткового рядка в десяткове число
int toDecimalFromHex(const string& hexStr)
{
    int result = 0;
    for (char ch : hexStr)
    {
        result *= 16;
        if (isdigit(ch)) result += ch - '0';
        else result += toupper(ch) - 'A' + 10;
    }
    return result;
}

int main()
{
    int day, month, lastDigit;
    cout << "Введіть день народження: ";
    cin >> day;
    cout << "Введіть місяць народження: ";
    cin >> month;
    cout << "Введіть останню цифру року народження: ";
    cin >> lastDigit;

    int baseNumber = day + month + lastDigit;
    cout << "\nСформоване число: " << baseNumber << "\n\n";

    // Завдання 1
    string binary = toBinary(baseNumber);
    cout << "1. (10 → 2): " << binary << endl;

    // Завдання 2
    string reversedBin = binary;
    reverse(reversedBin.begin(), reversedBin.end());
    cout << "2. (2 → 10, задом наперед): " << toDecimalFromBin(reversedBin) << endl;

    // Завдання 3
    string hex = toHex(baseNumber);
    cout << "3. (10 → 16): " << hex << endl;

    // Завдання 4
    string reversedHex = hex;
    reverse(reversedHex.begin(), reversedHex.end());
    cout << "4. (16 → 10, задом наперед): " << toDecimalFromHex(reversedHex) << endl;

    // Завдання 5
    cout << "5. (2 → 16):\n";
    cout << "   " << binary << " → " << toHex(toDecimalFromBin(binary)) << endl;
    cout << "   " << reversedBin << " → " << toHex(toDecimalFromBin(reversedBin)) << endl;

    // Завдання 6
    cout << "6. (16 → 2):\n";
    cout << "   " << hex << " → " << toBinary(toDecimalFromHex(hex)) << endl;
    cout << "   " << reversedHex << " → " << toBinary(toDecimalFromHex(reversedHex)) << endl;

    return 0;
}
