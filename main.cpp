#include <iostream>

int main() {
    std::cout << std::endl;
    std::cout << std::boolalpha;

    // Вариант 1: через вложенные циклы
    for (int a = 0; a <= 1; a++) {
        for (int b = 0; b <= 1; b++) {
            bool x = (a == 1);
            bool y = (b == 1);
            std::cout << x << " " << y << " " << (x || y) << std::endl;
        }
    }

    std::cout << "\n" << std::endl;
    for (int a = 0; a <= 1; a++) {
        for (int b = 0; b <= 1; b++) {
            bool x = (a == 1);
            bool y = (b == 1);
            std::cout << x << " " << y << " " << (x && y) << std::endl;
        }
    }

    return 0;
}