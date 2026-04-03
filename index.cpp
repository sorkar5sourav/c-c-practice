#include <iostream>
#include <string>

int main() {
    std::cout << "Hello from C++ starter app!\n";

    std::string name;
    std::cout << "What is your name? ";
    std::getline(std::cin, name);

    if (!name.empty()) {
        std::cout << "Welcome, " << name << "!\n";
    } else {
        std::cout << "Hello, anonymous user!\n";
    }

    std::cout << "Press Enter to exit...";
    std::cin.get();
    return 0;
}
