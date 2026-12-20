#include <iostream>
#include <chrono>
#include <thread>


int main() {
    while(true) {
        std::cout << "doripalgd si tiene github" << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }
    return 0;
}
