#include <iostream>

int main() {
    int image_width = 256;
    int image_height = 256;
    int color_max = 255;

    std::cout << "P3" << "\n";
    std::cout << image_width << ' ' << image_height << "\n";
    std::cout << color_max << "\n";

    for (int i = 0; i < image_height; i++) {
        std::clog << "\rline remaining: " << (image_height - i) << " " << std::flush;
        for (int j = 0; j < image_width; j++) {
            auto r = double(j) / (image_width-1);
            auto g = double(i) / (image_height-1);
            auto b = 0.0;

            int ir = int(255 * r);
            int ig = int(255 * g);
            int ib = int(255 * b);

            std::cout << ir << ' ' << ig << ' ' << ib << "\n";
        }
    }

    std::clog << "\rDone.              \n";
    return 0;
}