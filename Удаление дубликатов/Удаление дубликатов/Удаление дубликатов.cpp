#include <iostream>
#include <set>

int main()
{
    int size{};
    std::set<int, std::greater<int>> numbers;

    std::cout << "[IN]: " << std::endl;
    std::cin >> size;

    for (int i{}; i < size; ++i)
    {
        int num{};
        std::cin >> num;
        numbers.insert(num);
    }

    std::cout << "[OUT]: " << std::endl;
    for (int i : numbers)
    {
        std::cout << i << std::endl;
    }

    return EXIT_SUCCESS;
}
