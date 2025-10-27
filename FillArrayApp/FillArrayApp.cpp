#include <iostream>
#include <array>
#include "..\FillArrayLib\FillArray.h"

int main()
{
    size_t rows = 4;
    size_t cols = 4;

    std::array<std::array<int, maxColumns>, maxRows> array{};

    fillArray_SW_HOR(array, rows, cols);

   
    displayArray(std::cout, array, rows, cols);

    std::cout << "\nNacisnij ENTER, aby zakonczyc...";
    std::cin.get();
}
