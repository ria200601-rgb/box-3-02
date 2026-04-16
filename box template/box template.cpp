#include "box.h"
#include <string>
#include <iostream>

int main()
{
    setlocale(LC_ALL, "RU");

    Box<int> intBox(2786);
    Box<double> doubleBox(67.5);
    Box<std::string> stringBox("какой то текст");

    std::cout << "int: " << intBox.get() << std::endl;
    std::cout << "double: " << doubleBox.get() << std::endl;
    std::cout << "string: " << stringBox.get() << std::endl;

    return 0;
}