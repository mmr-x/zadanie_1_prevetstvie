#include <iostream>

int main()
{
    std::string Name;
    std::string Surname;

    std::cout << "Enter name: ";
    std::cin >> Name;

    std::cout << "Enter surname: ";
    std::cin >> Surname;

    std::string ReturnInfo = Name + " " + Surname;

    std::cout << "Welcome, " << ReturnInfo << "!" << std::endl;

    return 0;
}