
#include <iostream>
#include <thread>
#include <vector>
#include <cmath>

void cpu_worker() {
    double a = 1.1;
    double b = 2.2;
    double c = 3.3;
    double d = 4.4;
    double e = 5.5;
    double f = 6.6;
    double g = 7.7;
    double h = 8.8;
volatile double sink = 0.0;
	    while (true) {
        a = std::sqrt(a * a + 1.1);
        b = std::sqrt(b * b + 1.2);
        c = std::sqrt(c * c + 1.3);
        d = std::sqrt(d * d + 1.4);
        e = std::sqrt(e * e + 1.5);
        f = std::sqrt(f * f + 1.6);
        g = std::sqrt(g * g + 1.7);
        h = std::sqrt(h * h + 1.8);

        sink += a + b + c + d + e + f + g + h;
    }
}

int main() { 
int num_threads = 16;
std::vector<std::thread> threads;
for (int i = 0; i < num_threads; i++) {
threads.emplace_back(cpu_worker);
}
for (auto& t : threads) {
t.join();
}
return 0;
}
