#include <iostream>
#include <string>


int main() {
    std::string texto = "hola mundo";

    std::cout << texto.substr(0,4) << "\n";
    std::cout << texto.substr(4) << "\n";

    return 0;

}
