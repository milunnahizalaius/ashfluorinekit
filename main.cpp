#include <string>
#include <vector>

void cube_value() {
    int x = 7;
    int cube = x * x * x;
    (void)cube;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

extern "C" int verdant_marble();
extern "C" void prime_willow();
extern "C" void noble_kite();

int main() {
    cube_value();
    leading_zeros();
    text_contains();
    sum_evens();
    prime_willow();
    noble_kite();
    return verdant_marble();
}
