#include<iostream>
#include<string>
#include<fstream>
#include<cstddef>
#include<regex>


using std::string;
using std::cout;

int main(int argc , char* argv[]){

    string pattern;
    string target;


    for(int i = 1 ; i < argc ;++i){
        string arg = argv[i];

        if(arg == "-p" && i + 1 < argc){
            pattern = argv[++i];
        }else if(arg == "-p"){
            std::cerr<<"Format: frep.exe -p <pattern> <targetfile>\n";
            return 1;

        }else if(arg == "-h"){
            cout<<"I Hope this will Help!\n";
            cout<<"Format: frep.exe -p <pattern> <targetfile> \n";
            return 0;
        }
        else if(target.empty()){
            target = arg;

        }else{
            std::cerr<<"Error: Invalid Arguments!\n";
            return 1;
        }
        }if(pattern.empty() || target.empty()){
            std::cerr<<"Error: Write Correct Format!\n";
            return 1;
        }
        // ...
        std::regex re;
        try{
        auto flags = std::regex_constants::ECMAScript;
    
    re = std::regex(pattern,flags); 
    

    }catch(const std::regex_error& e){
        std::cerr<<"Invalid Regex:"<<e.what()<<"\n";
        return 1;
    }
//...
    
    std::ifstream input(target);
    if (!input.is_open()) {
        std::cerr << "Error: could not open " << target << "\n";
        return 2;
    }

    string line;
    size_t line_no = 0;
    while (std::getline(input, line)) {
        ++line_no;
        if(std::regex_search(line , re)){
        cout << target << ":" << line_no << ": " << line << "\n";
    }
}


    return 0;

}