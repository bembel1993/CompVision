

#include <stdio.h>
#include <windows.h>
#include <iostream>
#include <opencv2/opencv.hpp>
using namespace std;

int main()
{
    string pathToFileName = "C:/Users/bembe/OneDrive/Desktop/Screenshot 2026-06-16 220022.png";
    cv::String pathToNoisyImage = "C:/Users/bembe/OneDrive/Desktop/20250727_113023.jpg";

        // Read the image
        //cv::Mat image = cv::imread(pathToFileName);

        // Check if the image was loaded successfully
        //if (image.empty()) {
        //    std::cerr << "Error: Couldn't read the image. Check the path and try again." << std::endl;
        //    return -1;
        //}

        // Display the image
        //cv::imshow("Original Image", image);

        //// Convert the image to grayscale
        //cv::Mat grayscaleImage;
        //cv::cvtColor(image, grayscaleImage, cv::COLOR_BGR2GRAY);

        // Save the grayscale image
        //cv::imwrite("convertcolorimage/Grayscale/grayscale_image.jpg", grayscaleImage);
        // Display the grayscale image
        //cv::imshow("Grayscale Image", grayscaleImage);

        // Convert to HSV
        //cv::Mat hsv;
        //cv::cvtColor(image, hsv, cv::COLOR_BGR2HSV);
        //cv::imwrite("convertcolorimage/HSV/grayscale_image.jpg", hsv);
        //cv::imshow("HSV", hsv);

        // Convert to LAB
        //cv::Mat lab;
        //cv::cvtColor(image, lab, cv::COLOR_BGR2Lab);
        //cv::imwrite("convertcolorimage/LAB/grayscale_image.jpg", lab);
        //cv::imshow("LAB", lab);

        //FILTERS, BLURING
        cv::Mat noisyImage = cv::imread(pathToNoisyImage);
        if (noisyImage.empty()) {
            std::cerr << "Error: Couldn't read the image. Check the path and try again." << std::endl;
            return -1;
        }
        cv::imshow("Noisy Image", noisyImage);

        // Apply averaging blur
        cv::Mat averageBlurred;
        cv::blur(noisyImage, averageBlurred, cv::Size(5, 5));
        cv::imshow("Averaging Blur", averageBlurred);

        // Apply Gaussian blur
        cv::Mat gaussianBlurred;
        cv::GaussianBlur(noisyImage, gaussianBlurred, cv::Size(5, 5), 0);
        cv::imshow("Gaussian Blur", gaussianBlurred);

        // Apply median blur
        cv::Mat medianBlurred;
        cv::medianBlur(noisyImage, medianBlurred, 5);
        cv::imshow("Median Blur", medianBlurred);

        //THRESHHOLDING METHODS


        // Wait until a key is pressed
        cv::waitKey(0);

        return 0;
}