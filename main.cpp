// COMSC-210 | Lab 4A | Shelby Jordan
// IDE used: Clion
#include <iostream>
#include <random>
#include <vector>
#include <format>
struct colors {
    int red;
    int green;
    int blue;
};

int main() {

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> number (25,50);
    std::uniform_int_distribution<> dis(0, 255);

    int count = number(gen);

    std::vector<colors> Vcolors;
    Vcolors.reserve(count);

    for (auto i = 0; i < count; i++) {
        colors temp;
        temp.red = dis(gen);
        temp.green = dis(gen);
        temp.blue = dis(gen);

        Vcolors.emplace_back(temp);
    }

    std::cout << "Color# Red Green Blue\n "
                 "______ ___ _____ ____" << std::endl;
    auto i = 0;
    for (auto [red, green, blue]: Vcolors) {
        i++;
        auto out = std::format("    {}  {}  {}  {}", i,red,green,blue);
        std::cout << out << std::endl;
    }


    return 0;
}