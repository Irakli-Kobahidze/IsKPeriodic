#include "KPeriodic.h"

bool IsKPeriodic(const std::string& str, int k) {
    // Проверка корректности k
    if (k <= 0) {
        return false;
    }

    // Длина строки должна делиться на k
    if (str.length() % k != 0) {
        return false;
    }

    // Пустая строка считается K-периодической
    if (str.empty()) {
        return true;
    }

    // Извлекаем первый период
    std::string pattern = str.substr(0, k);

    // Проверяем все остальные подстроки
    for (size_t i = k; i < str.length(); i += k) {
        if (str.substr(i, k) != pattern) {
            return false;
        }
    }

    return true;
}