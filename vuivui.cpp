#include <iostream>
#include <windows.h>

// HẰNG SỐ VÀ KIỂU DỮ LIỆU
// ... (Your existing Vietnamese comments and code can go here)

// This function fixes the console window size
void FixConsoleWindow() {
    HWND consoleWindow = GetConsoleWindow();
    LONG style = GetWindowLong(consoleWindow, GWL_STYLE);
    style = style & ~(WS_MAXIMIZEBOX) & ~(WS_THICKFRAME);
    SetWindowLong(consoleWindow, GWL_STYLE, style);
}

int main() {
    FixConsoleWindow();
    // In ra màn hình dòng chữ "Hello World"
    std::cout << "Hello, World!" << std::endl;
    // Đợi người dùng nhập phím bất kỳ trước khi thoát
    std::cin.get(); 
    return 0;
}
