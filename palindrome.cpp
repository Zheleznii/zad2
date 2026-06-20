#include <iostream>
#include <string>
#include <algorithm>

bool isPalindrome(int number) {
    std::string str = std::to_string(number);
    std::string reversed = str;
    std::reverse(reversed.begin(), reversed.end());
    return str == reversed;
}

int main() {
    int number;
    std::cout << "Введите число: ";
    std::cin >> number;
    
    if (isPalindrome(number)) {
        std::cout << number << " является палиндромом" << std::endl;
    } else {
        std::cout << number << " не является палиндромом" << std::endl;
    }
    
    return 0;
}