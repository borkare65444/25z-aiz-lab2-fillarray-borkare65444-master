#include <array>
#include <ostream>
#include <iomanip>
#include <exception>
#include "FillArray.h"

void fillArray(std::array<std::array<int, maxColumns>, maxRows> & array, size_t rows, size_t columns)
{
	if (rows == 0 || rows > maxRows || columns == 0 || columns > maxColumns)
		throw std::invalid_argument("Invalid array size.");
	int value = 1;
	for (size_t row = 0; row < rows; ++row)
		for (size_t column = 0; column < columns; ++column)
			array[row][column] = value++;
}

void displayArray(std::ostream& stream, std::array<std::array<int, maxColumns>, maxRows>& array, size_t rows, size_t columns)
{
	for (int row = 0; row < rows; ++row)
	{
		for (int column = 0; column < columns; ++column)
			stream << std::setw(4) << array[row][column];
		stream << std::endl;
	}
}

void fillArray_SW_HOR(std::array<std::array<int, maxColumns>, maxRows>& array,
    size_t rows, size_t cols)
{
    int value = 1;
    for (int r = rows - 1; r >= 0; --r)                
    {
        if ((rows - 1 - r) % 2 == 0)                  
        {
            for (size_t c = 0; c < cols; ++c)
                array[r][c] = value++;
        }
        else                                        
        {
            for (int c = cols - 1; c >= 0; --c)
                array[r][c] = value++;
        }
    }
}

void fillArray_NW_VER(std::array<std::array<int, maxColumns>, maxRows>& array,
    size_t rows, size_t cols)
{
    int value = 1;
    for (size_t c = 0; c < cols; ++c)                 
    {
        if (c % 2 == 0)                                
        {
            for (size_t r = 0; r < rows; ++r)
                array[r][c] = value++;
        }
        else                                          
        {
            for (int r = rows - 1; r >= 0; --r)
                array[r][c] = value++;
        }
    }
}

void fillArray_NE_DIAG_DOWN(std::array<std::array<int, maxColumns>, maxRows>& array,
    size_t rows, size_t cols)
{
    int value = 1;
    for (int startCol = cols - 1; startCol >= 0; --startCol)
    {
        int r = 0;
        int c = startCol;
        while (r < rows && c < (int)cols)
        {
            array[r][c] = value++;
            ++r; ++c;                                 
        }
    }

    for (int startRow = 1; startRow < (int)rows; ++startRow)
    {
        int r = startRow;
        int c = 0;
        while (r < rows && c < (int)cols)
        {
            array[r][c] = value++;
            ++r; ++c;
        }
    }
}

