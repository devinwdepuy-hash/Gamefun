#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

float vert[] = {
    -0.5f, -0.5f,  0.5f,  1.0f, 0.0f, 0.0f,
     0.5f, -0.5f,  0.5f,  0.0f, 1.0f, 0.0f,
     0.5f,  0.5f,  0.5f,  0.0f, 0.0f, 1.0f,
    -0.5f,  0.5f,  0.5f,  1.0f, 1.0f, 0.0f,

    -0.5f, -0.5f, -0.5f,  1.0f, 0.0f, 1.0f,
     0.5f, -0.5f, -0.5f,  0.0f, 1.0f, 1.0f,
     0.5f,  0.5f, -0.5f,  1.0f, 1.0f, 1.0f,
    -0.5f,  0.5f, -0.5f,  0.2f, 0.2f, 0.2f
};

unsigned int in[] = {
    0, 1, 2, 3,
    1, 5, 6, 2,
    5, 4, 7, 6,
    4, 0, 3, 7,
    3, 2, 6, 7,
    4, 5, 1, 0
};
void drawcube() {
    glBegin(GL_QUADS);
    for (int i{}; i < 24; i++) {
        int idx = in[i] * 6;
        glColor3f(0.0f, (i%2), (i % 1)/2);
        glVertex3f(vert[idx], vert[idx+1], vert[idx+2]);
    }
    glEnd();
}
bool onefun{ false };
int main()
{
    glfwInit();
    
    GLFWwindow* window { glfwCreateWindow(1200, 800, "hello", NULL, NULL) };
    glfwMakeContextCurrent(window);
    gladLoadGLLoader((GLADloadproc)glfwGetProcAddress);
    glEnable(GL_DEPTH_TEST);
    glfwWindowHint(GLFW_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_COMPAT_PROFILE);
    glfwSwapInterval(1);
    while (!glfwWindowShouldClose(window)) {
        glClearColor(1.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        
        
        
        glRotatef(1.0f, 1.0f, 1.0f, 0.0f);
        
        
        drawcube();
        
        glfwSwapBuffers(window);
        glfwPollEvents();
    }
    glfwTerminate();
}
