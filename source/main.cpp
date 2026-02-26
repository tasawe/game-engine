#include <iostream>
#include <GLFW/glfw3.h>

int main()
{
    if (!glfwInit()) {
        return -1;
    }

    GLFWwindow* window = glfwCreateWindow(400, 400, "jogo", nullptr, nullptr);

    if (window == nullptr) {
        std::cout << "Error creating window." << std::endl;
        glfwTerminate();
        return -1;
    }

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}