#include <iostream>

// Create the namespace
namespace student {
    int id;
}

namespace course {
    int id;
}

int main(void) {
    // Ask user for the student ID and store it
    std::cout << "Enter student ID: ";
    std::cin >> student::id; 

    // Ask user for the course ID and store it
    std::cout << "Enter course ID: ";
    std::cin >> course::id;

    // Show the info summary
    std::cout << "\n--- Registration Information ---\n";
    std::cout << "Student ID: " << student::id << std::endl; 

    std::cout << "Course ID: " << course::id << std::endl;

    return 0;
}