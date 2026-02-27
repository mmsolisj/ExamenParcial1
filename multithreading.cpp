#include <fstream>
#include <thread>
#include <mutex>
#include <string>

std::mutex no_raceCondition;

void escribir(const std:: string& texto){
    no_raceCondition.lock(); 
    std::ofstream archivo("texto_hilos.txt", std::ios::app);
    archivo << texto << std::endl; 
    archivo.close(); 
    no_raceCondition.unlock(); 
}

int main(){
    std::thread hilo1(escribir, "Terra promessa");
    std::thread hilo2(escribir, "Adesso tu");
    std::thread hilo3(escribir, "Piu bella cosa");
    std::thread hilo4(escribir, "Quasi amore");
    std::thread hilo5(escribir, "Una storia importante");

    hilo1.join(); 
    hilo2.join(); 
    hilo3.join(); 
    hilo4.join(); 
    hilo5.join(); 

    return 0; 
}


