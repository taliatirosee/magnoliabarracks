#include <string>
#include <vector>

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

extern "C" int placid_canyon();
extern "C" void still_ember();
extern "C" void gentle_signal();
extern "C" void noble_lantern();
extern "C" void frost_willow();

int main() {
    leading_zeros();
    sum_squares();
    greatest_divisor();
    pick_max();
    still_ember();
    gentle_signal();
    noble_lantern();
    frost_willow();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
    return placid_canyon();
}
