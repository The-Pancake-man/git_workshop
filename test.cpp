#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    int luckyNumber = std::rand() % 100 + 1; // 1 到 100 的幸運數字

    std::vector<std::string> messages = {
        "今天是你的好日子！",
        "勇敢一點，機會就在眼前！",
        "保持微笑，幸運會來找你！",
        "別放棄，你比你想像的更強大！",
        "相信自己，你能做到！"
    };

    std::string message = messages[std::rand() % messages.size()];

    std::cout << "🎲 你的幸運數字是：" << luckyNumber << std::endl;
    std::cout << "💬 鼓勵話語：" << message << std::endl;

    return 0;
}
