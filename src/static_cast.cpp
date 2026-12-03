#include <iostream>

int main()
{
    std::cout << "Insert a single character: \n";
    char x{};
    std::cin >> x;
    std::cout << "You entered " << x << " which has ascii code " << static_cast<int>(x);

    return 0;
}