#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

bool isUpper(const std::string& password) {
    for (unsigned char c : password) {
        if (std::isupper(c)) {
            return true;
        }else if (std::isupper(c)<1)
        {
            std::cout<<"You need an uppercase at least 1 uppercase letter."<<std::endl;
            
        }
    }
   
    return false;
}

bool islower(const std::string &s)
{
    for (unsigned char c : s) {
        if (std::islower(c)) {
            return true;
        }
    }
    std::cout<<"you need at least 1 lowercase letter";
    return false;
}

bool hasTwoNumbers(const std::string &s)
{
    int numberCount = 0;
    for (unsigned char c : s) {
        if (std::isdigit(c) && ++numberCount == 2) {
            return true;
        }
    }
    return false;
}

int main()
{
    bool run = true;
    std::string input;

    while(run)
     {
        std::cout << "Please use the following:" << std::endl;
        std::cout << "- " << "!, @, #, $, %, &." << std::endl;
        std::cout << "- 1 uppercase letter" << std::endl;
        std::cout << "- 1 lowercase" << std::endl;
        std::cout << "- 2 numbers" << std::endl;
        std::cout << "- and at least a length of at least 8 with no spaces." << std::endl;
        std::cout << "input password:" << std::endl;
        
        std::getline(std::cin, input);
        const bool hasUppercase = isUpper(input);
        const bool hasLowercase = islower(input);
        const bool hasTwoDigits = hasTwoNumbers(input);

        if (!hasTwoDigits) {
            std::cout << "You need at least 2 numbers." << std::endl;
        }
        run = !(hasUppercase && hasLowercase && hasTwoDigits);
    }
    return 0;
}