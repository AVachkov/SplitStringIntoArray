//
//  main.cpp
//  SplitStringIntoArray
//
//  Created by Anton Vachkov on 3.07.25.
//

#include <iostream>
#include <string>
#include <sstream>

void split(std::string input, const std::string & delimiter, std::string resultArray[], size_t & size) {
    // main function
    
    size_t delimiterSize = delimiter.size();
    size_t index = input.find(delimiter);
    
    while (index != std::string::npos) {
        input.replace(index, delimiterSize, " ");
        
        index = input.find(delimiter, index + 1);
    }
    
    std::istringstream iss(input);
    std::string token;
    
    size = 0;
    
    for (int i = 0; std::getline(iss, token, ' '); i++) {
        resultArray[i] = token;
        size++;
    }
}


size_t getStringSize(const std::string & input, const std::string & delimiter) {
    // secondary function used to show example usage
    
    size_t index = input.find(delimiter);
    
    int size = 0;
    while (index != std::string::npos) {
        size++;
        index = input.find(delimiter, index + 1);
    }
    
    return size + 1;
}

int main() {
    std::string input = "part1, part2, part3, part4, part5";
    const std::string delimiter = ", ";
    
    size_t size = getStringSize(input, delimiter);
    std::string arr[size];
    
    split(input, ", ", arr, size);
    
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << std::endl;
    }
    
    return 0;
}
