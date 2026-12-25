// OpenCV Version 5.1.0
#include <cstdlib>
#include <iostream>
#include <opencv2/opencv.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/imgcodecs.hpp>

int main(int argc, char **argv)
{
    if (argc != 2) {
        std::cout << "usage: test IMAGE.\n";
        return -1;
    }

    cv::Mat image {cv::imread(argv[1], cv::IMREAD_GRAYSCALE)};
    if (image.empty()) {
        std::cout << "Could not read the image: " << argv[1] << "\n";
        return 1;
    }

    cv::imshow("Display Window", image); 

    for (;;) {
        int k {cv::waitKey(0)};
        if (k == 'q') {
            return EXIT_SUCCESS;
        }
    }

    cv::destroyAllWindows();
    return 0;
}
