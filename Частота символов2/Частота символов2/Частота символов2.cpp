#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

int main() {
    setlocale(LC_ALL, "rus");
    
    std::string text{};
    std::map<char, int> counts;
    std::cout << "[IN]: ";
    std::getline(std::cin, text);

    for (auto i : text)
    {
        counts[i]++;
    }

    std::vector<std::pair<char, int>> sorted_counts(counts.begin(), counts.end());

    std::sort(sorted_counts.begin(), sorted_counts.end(), [](const auto& a, const auto& b)
    {
            return a.second > b.second;
    });

    std::cout << "[OUT]: " << std::endl;
    for (auto i : sorted_counts)
    {
        std::cout << i.first << ": " << i.second << std::endl;
    }

    return EXIT_SUCCESS;
}