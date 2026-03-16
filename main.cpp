#include <iostream>
#include "KPeriodic.h"

void runTest(const std::string& str, int k, bool expected) {
    bool result = IsKPeriodic(str, k);
    std::cout << "Тест: \"" << str << "\", k=" << k
        << " | Ожидается: " << (expected ? "true" : "false")
        << " | Результат: " << (result ? "true" : "false")
        << " | " << (result == expected ? "✓ PASS" : "✗ FAIL") << std::endl;
}

int main() {

    setlocale(LC_ALL, "ru");

    std::cout << "=== Тестирование функции IsKPeriodic ===" << std::endl << std::endl;

    runTest("abcabcabcabc", 3, true);
    runTest("abcabcabcabc", 4, false);
    runTest("aaaa", 1, true);
    runTest("aaaa", 2, true);
    runTest("abab", 2, true);
    runTest("abcdef", 3, false);
    runTest("", 1, true);
    runTest("a", 1, true);
    runTest("ab", 3, false);
    runTest("abcabc", 0, false);
    runTest("abcabc", -1, false);
    runTest("xyzxyzxyz", 3, true);
    runTest("123123123", 3, true);
    runTest("123124123", 3, false);

    std::cout << std::endl << "=== Интерактивный режим ===" << std::endl;
    std::string input;
    int k;

    std::cout << "Введите строку (или 'exit' для выхода): ";
    while (std::cin >> input && input != "exit") {
        std::cout << "Введите k: ";
        std::cin >> k;

        if (IsKPeriodic(input, k)) {
            std::cout << "✓ Строка является " << k << "-периодической!" << std::endl;
        }
        else {
            std::cout << "✗ Строка НЕ является " << k << "-периодической." << std::endl;
        }

        std::cout << "\nВведите строку (или 'exit' для выхода): ";
    }

    return 0;
}