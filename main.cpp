#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <stdexcept>
#include <vector>
class Bad_area{};
int mult(int x,int y){
    if(x<=0) throw std::invalid_argument("this is wrong");
    return x*y;
}
bool password_check(std::string input){
    int hasNum =0;
    bool hasUpp=false;
    bool hasLow=false;
    bool hasSpecial= false;
    std::vector <char> specialChar = {};
    for(unsigned char ch : input){
        if(std::isupper(ch)) hasUpp= true;
        if(std::islower(ch)) hasLow = true;
        if(std::isdigit(ch)) ++hasNum;
        if(std::ispunct(ch)) hasSpecial = true;
        if(std::isspace(ch)) throw std::invalid_argument("Cannot contain spaces. \n"); 
    }

    if(input.size()< 8)
        throw std::invalid_argument("Please create a password that is 8 or more charcters. \n");
    if(!hasUpp) throw std::invalid_argument("Password needs an Uppercase letter. \n");
    if(!hasLow) throw std::invalid_argument("Password needs a lowercase. \n");
    if(hasNum<2) throw std::invalid_argument("Passwords need at least 2 or more numbers.\n");
    if(!hasSpecial) throw std::invalid_argument("please use a special character.\n");


    return true;


}

int main()
{
  
  
        std::cout << "Please use the following:" << std::endl;
        std::cout << "- " << "Any special character." << std::endl;
        std::cout << "- 1 uppercase letter" << std::endl;
        std::cout << "- 1 lowercase" << std::endl;
        std::cout << "- 2 numbers" << std::endl;
        std::cout << "- No Spaces" << std::endl;
        std::cout << "- and at least a length of atleast 8." << std::endl;
        std::cout << "input password:" << std::endl;
        std::string input;

       bool damn= true;
        while(damn){
       
        std::getline(std::cin, input);
        try{password_check(input);
            std::cout<<"password created. \n";
            return 0;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       
        }catch(std::invalid_argument& e ){
            std::cerr<<e.what();
        }
        
        
    }
   

      

    return 0;
}