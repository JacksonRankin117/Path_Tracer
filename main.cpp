#include <iostream>
#include <fstream>


int main() {
    std::ofstream image;
    image.open("image.ppm");
    image << "P3\n";
    image << "3 2\n";
    image << "255\n";
    image << "255 0   0   0 255 0     0   0 255\n";
    image << "255 255 0   0 255 255   255 0 255\n";
    image.close();

    return 0;
}