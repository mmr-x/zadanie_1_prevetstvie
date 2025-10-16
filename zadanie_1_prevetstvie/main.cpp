#include <iostream>

int main()
{
    std::string Name;
    std::string Surname;

    std::cout << "Enter name: ";
    std::cin >> Name;

    std::cout << "Enter surname: ";
    std::cin >> Surname;

    std::cout << "Welcome, " << Name << " " << Surname << "!" << std::endl;

    return 0;
}