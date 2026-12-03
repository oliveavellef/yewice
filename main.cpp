#include <string>
#include <vector>

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

extern "C" int gentle_cove();
extern "C" void silver_quartz();
extern "C" void misty_signal();
extern "C" void brisk_bridge();
extern "C" void misty_kite();

int main() {
    midpoint_value();
    count_spaces();
    char_frequency();
    silver_quartz();
    misty_signal();
    brisk_bridge();
    misty_kite();
    return gentle_cove();
}
