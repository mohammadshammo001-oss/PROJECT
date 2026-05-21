#include <GL/glut.h>
#include <math.h>
#include <stdlib.h>
#include <iostream>
using namespace std;

// GLOBAL VERIABLES
float carX = 0.0f;
float busX = 1000.0f;
float busX2 = 1300.0f;
float trainX = 0.0f;
float boatX1 = 0.0f;
float boatX2 = -3.0f;
float shipX = 1000.0f;
float planex = -300.0f;
float planey = 500.0f;
float planeAngle = 20.0f;
float planeScale = 0.3f;
float cloud1X = 0.0f;
float cloud2X = 300.0f;
float cloud3X = 600.0f;
bool isRain = false;
float rainY = 0.0f;
bool isNight = false;
bool isVillage = false;
bool isWinter = false;
bool isSnow = false;
float snowY = 0.0f;
float speed = 5.0f;
float carX2 = 500.0f;
float carX3 = 800.0f;
float busWheelAngle = 0.0f;
float carWheelAngle = 0.0f;
float windmillAngle = 0.0f;
bool isWindmill = false;
const float pi = 3.14167f;

//plane
void plane() {
    glLineWidth(1.5f);
    glPushMatrix();
    glTranslatef(planex, planey, 0.0f);
    glRotatef(20.0f, 0.0f, 0.0f, 1.0f);
    glScalef(planeScale, planeScale, 1.0f);
    glScalef(80.0f, 80.0f, 1.0f);
    glTranslatef(3.3f, -5.2f, 0.0f);

// TAIL
    glBegin(GL_TRIANGLES);
        glColor3f(0.91f, 0.91f, 0.91f);
        glVertex2f(-4.1255f, 5.2333f);
        glVertex2f(-3.6181f, 5.1691f);
        glVertex2f(-3.5863f, 4.9309f);
    glEnd();

// BODY
    glBegin(GL_QUADS);
        glColor3f(0.91f, 0.91f, 0.91f);
        glVertex2f(-3.6181f, 5.1691f);
        glVertex2f(-2.5699f, 5.6615f);
        glVertex2f(-2.2680f, 5.6032f);
        glVertex2f(-3.5863f, 4.9309f);
    glEnd();

// UPPER WING
    glBegin(GL_QUADS);
        glColor3f(0.91f, 0.91f, 0.91f);
        glVertex2f(-3.7928f, 5.5238f);
        glVertex2f(-3.6625f, 5.6258f);
        glVertex2f(-3.1350f, 5.3960f);
        glVertex2f(-3.3740f, 5.2837f);
    glEnd();

// LOWER WING
    glBegin(GL_QUADS);
        glColor3f(0.91f, 0.91f, 0.91f);
        glVertex2f(-3.1205f, 4.9573f);
        glVertex2f(-2.8611f, 4.9468f);
        glVertex2f(-2.8620f, 5.2999f);
        glVertex2f(-3.1075f, 5.1750f);
    glEnd();

    glPopMatrix();
}

// SHIP
void ship(float ox, float oy) {
    glPushMatrix();
    glTranslatef(ox, oy, 0.0f);

// BODY
    if(isNight) glColor3f(0.05f, 0.08f, 0.18f);
    else glColor3f(0.10f, 0.15f, 0.35f);
    glBegin(GL_POLYGON);
        glVertex2f(0.0f,60.0f);
        glVertex2f(30.0f,30.0f);
        glVertex2f(320.0f,30.0f);
        glVertex2f(320.0f,80.0f);
        glVertex2f(0.0f,80.0f);
    glEnd();

// TOP BLUE LINE
    if(isNight) glColor3f(0.15f, 0.25f, 0.35f);
    else glColor3f(0.35f, 0.65f, 0.85f);
    glBegin(GL_QUADS);
        glVertex2f(0.0f,75.0f);
        glVertex2f(320.0f,75.0f);
        glVertex2f(320.0f,80.0f);
        glVertex2f(0.0f,80.0f);
    glEnd();

// DECK
    if(isNight) glColor3f(0.35f, 0.35f, 0.38f);
    else glColor3f(0.78f, 0.80f, 0.82f);
    glBegin(GL_QUADS);
        glVertex2f(20.0f,80.0f);
        glVertex2f(320.0f,80.0f);
        glVertex2f(320.0f,95.0f);
        glVertex2f(20.0f,95.0f);
    glEnd();

// BLOCKS
    if(isNight) glColor3f(0.25f, 0.25f, 0.28f);
    else glColor3f(0.92f, 0.92f, 0.92f);
    glBegin(GL_QUADS);
        glVertex2f(180.0f,95.0f);
        glVertex2f(310.0f,95.0f);
        glVertex2f(310.0f,155.0f);
        glVertex2f(180.0f,155.0f);
    glEnd();

// WINDOWS
    glColor3f(0.55f,0.85f,1.0f);
    for(int row=0; row<2; row++){
        for(int col=0; col<5; col++){
            float wx = 190.0f + col * 22.0f;
            float wy = 108.0f + row * 24.0f;
            if(isNight) glColor3f(1.0f, 0.9f, 0.2f);
            else glColor3f(0.55f,0.85f,1.0f);

            glBegin(GL_QUADS);
                glVertex2f(wx,wy);
                glVertex2f(wx+14.0f,wy);
                glVertex2f(wx+14.0f,wy+12.0f);
                glVertex2f(wx,wy+12.0f);
            glEnd();
        }
    }

// UPPER FLOORS
    if(isNight) glColor3f(0.35f, 0.35f, 0.38f);
    else glColor3f(0.85f, 0.85f, 0.88f);
    glBegin(GL_QUADS);
        glVertex2f(195.0f,155.0f);
        glVertex2f(305.0f,155.0f);
        glVertex2f(305.0f,195.0f);
        glVertex2f(195.0f,195.0f);
    glEnd();

    if(isNight) glColor3f(0.45f, 0.45f, 0.48f);
    else glColor3f(0.95f, 0.95f, 0.95f);
    glBegin(GL_QUADS);
        glVertex2f(210.0f,195.0f);
        glVertex2f(295.0f,195.0f);
        glVertex2f(295.0f,225.0f);
        glVertex2f(210.0f,225.0f);
    glEnd();

// CHIMNEY
    if(isNight) glColor3f(0.25f, 0.05f, 0.05f);
    else glColor3f(0.75f, 0.12f, 0.12f);
    glBegin(GL_QUADS);
        glVertex2f(237.0f,225.0f);
        glVertex2f(258.0f,225.0f);
        glVertex2f(258.0f,260.0f);
        glVertex2f(237.0f,260.0f);
    glEnd();

    glColor3f(0.05f,0.05f,0.05f);
    glBegin(GL_QUADS);
        glVertex2f(237.0f,252.0f);
        glVertex2f(258.0f,252.0f);
        glVertex2f(258.0f,260.0f);
        glVertex2f(237.0f,260.0f);
    glEnd();

// SMOKE
    if(!isNight){
        glColor3f(0.65f,0.65f,0.65f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(10*cos(a)+247.5f,10*sin(a)+270.0f);
        }
        glEnd();

        glColor3f(0.70f,0.70f,0.70f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(13*cos(a)+243.0f,13*sin(a)+283.0f);
        }
        glEnd();

        glColor3f(0.75f,0.75f,0.75f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(16*cos(a)+252.0f,16*sin(a)+296.0f);
        }
        glEnd();
    }

// SHIP CONTAINER

// BOTTOM ROW
    for(int c = 0; c < 4; c++){
        float cx = 25.0f + c * 38.0f;

// CONTAINER COLORS
        if(c==0) glColor3f(0.75f,0.15f,0.15f);
        if(c==1) glColor3f(0.15f,0.45f,0.20f);
        if(c==2) glColor3f(0.85f,0.65f,0.10f);
        if(c==3) glColor3f(0.15f,0.35f,0.70f);

        glBegin(GL_QUADS);
            glVertex2f(cx,95.0f);
            glVertex2f(cx+32.0f,95.0f);
            glVertex2f(cx+32.0f,130.0f);
            glVertex2f(cx,130.0f);
        glEnd();

// ROOF LINE
        glColor3f(0.20f,0.20f,0.20f);
        glBegin(GL_QUADS);
            glVertex2f(cx,126.0f);
            glVertex2f(cx+32.0f,126.0f);
            glVertex2f(cx+32.0f,130.0f);
            glVertex2f(cx,130.0f);
        glEnd();
    }

// TOP ROW
    for(int c = 0; c < 3; c++){
        float cx = 40.0f + c * 42.0f;
        if(c==0) glColor3f(0.20f,0.45f,0.75f);
        if(c==1) glColor3f(0.80f,0.30f,0.15f);
        if(c==2) glColor3f(0.15f,0.55f,0.25f);

        glBegin(GL_QUADS);
            glVertex2f(cx,130.0f);
            glVertex2f(cx+32.0f,130.0f);
            glVertex2f(cx+32.0f,162.0f);
            glVertex2f(cx,162.0f);
        glEnd();

// ROOF
        glColor3f(0.20f,0.20f,0.20f);
        glBegin(GL_QUADS);
            glVertex2f(cx,158.0f);
            glVertex2f(cx+32.0f,158.0f);
            glVertex2f(cx+32.0f,162.0f);
            glVertex2f(cx,162.0f);
        glEnd();
    }

// FRONT LINE
    glColor3f(0.55f,0.55f,0.60f);
    glLineWidth(1.5f);
    glBegin(GL_LINES);
        glVertex2f(20.0f,95.0f);
        glVertex2f(175.0f,95.0f);
    glEnd();

    for(int p = 0; p <= 6; p++){
        float px = 20.0f + p * (155.0f/6.0f);
        glBegin(GL_LINES);
            glVertex2f(px,80.0f);
            glVertex2f(px,95.0f);
        glEnd();
    }

    glPopMatrix();
}

// WINDMILL
void windmill(float cx, float cy)
{
// TOWER
    if(isNight) glColor3f(0.25f,0.15f,0.05f);
    else  glColor3f(0.80f,0.55f,0.20f);
    glBegin(GL_QUADS);
        glVertex2f(cx-20, cy);
        glVertex2f(cx+20, cy);
        glVertex2f(cx+35, cy+200);
        glVertex2f(cx-35, cy+200);
    glEnd();

// FANS
    glPushMatrix();
    glTranslatef(cx, cy+200, 0);
    glRotatef(windmillAngle, 0, 0, 1);

    float bladeColors[4][3] = {
    {0.36f,0.25f,0.20f},
    {0.36f,0.25f,0.20f},
    {0.36f,0.25f,0.20f},
    {0.36f,0.25f,0.20f}
};

    for(int b=0;b<4;b++){
        glPushMatrix();
        glRotatef(b*90.0f, 0,0,1);
        glColor3f(bladeColors[b][0],
                  bladeColors[b][1],
                  bladeColors[b][2]);

// BLADE BODY
        glBegin(GL_QUADS);
            glVertex2f(-8,5);
            glVertex2f( 8, 5);
            glVertex2f(12, 60);
            glVertex2f(-12,60);
        glEnd();

// BLADE GRID LINES
        glColor3f(0.20f,0.12f,0.05f);
        glLineWidth(1.5f);
        glBegin(GL_LINES);
// horizontal
            glVertex2f(-12,25);
            glVertex2f(12,25);
            glVertex2f(-12,42);
            glVertex2f(12,42);
// vertical
            glVertex2f(0,5);
            glVertex2f(0,60);
        glEnd();

        glPopMatrix();
    }

// CENTER CIRCLE
    if(isNight) glColor3f(0.4f,0.2f,0.0f);
    else glColor3f(0.70f,0.40f,0.10f);
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float a=(i*pi)/180.0f;
        glVertex2f(14*cos(a), 14*sin(a));
    }
    glEnd();

    glPopMatrix();
}

// BRICK KLIN
void brick(float cx, float cy)
{
// CHIMNEY
    if(isNight) glColor3f(0.22f,0.10f,0.04f);
    else glColor3f(0.58f,0.28f,0.12f);
    glBegin(GL_QUADS);
        glVertex2f(cx-40, cy);
        glVertex2f(cx+40, cy);
        glVertex2f(cx+32, cy+250);
        glVertex2f(cx-32, cy+250);
    glEnd();

// SMOKE
    if(!isNight){
        glColor3f(0.65f,0.65f,0.65f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(10*cos(a)+cx, 10*sin(a)+cy+260);
        }
        glEnd();

        glColor3f(0.70f,0.70f,0.70f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(13*cos(a)+cx-4, 13*sin(a)+cy+274);
        }
        glEnd();

        glColor3f(0.75f,0.75f,0.75f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180.0f;
            glVertex2f(16*cos(a)+cx+3, 16*sin(a)+cy+288);
        }
        glEnd();
    }
}

// HUT
void hut(float x, float y, float w, float h)
{
    float roofH = h * 0.6f;

// BODY
    if(isNight) glColor3f(0.25f, 0.18f, 0.10f);
    else glColor3f(0.55f, 0.35f, 0.15f);
    glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + w, y);
        glVertex2f(x + w, y + h);
        glVertex2f(x, y + h);
    glEnd();

// WOOD LINES
    if(isNight) glColor3f(0.15f, 0.10f, 0.05f);
    else glColor3f(0.40f, 0.25f, 0.08f);
    glLineWidth(1.5f);
    for(int i=1; i<=4; i++){
        float yy = y + (h/5.0f)*i;
        glBegin(GL_LINES);
            glVertex2f(x, yy);
            glVertex2f(x + w, yy);
        glEnd();
    }

// SIDE POSTS
    if(isNight) glColor3f(0.18f, 0.10f, 0.03f);
    else glColor3f(0.35f, 0.20f, 0.05f);
    glLineWidth(3.0f);
    glBegin(GL_LINES);
        glVertex2f(x + 5, y);
        glVertex2f(x + 5, y + h);
        glVertex2f(x + w - 5, y);
        glVertex2f(x + w - 5, y + h);
    glEnd();

// ROOF
    if(isNight) glColor3f(0.20f, 0.08f, 0.03f);
    else glColor3f(0.42f, 0.18f, 0.05f);
    glBegin(GL_TRIANGLES);
        glVertex2f(x - 10, y + h);
        glVertex2f(x + w + 10, y + h);
        glVertex2f(x + w/2, y + h + roofH);
    glEnd();

// DOOR
    float doorW = w * 0.15f;
    float doorH = h * 0.55f;
    float dx = x + w * 0.42f;
    glColor3f(0.30f, 0.18f, 0.06f);
    glBegin(GL_QUADS);
        glVertex2f(dx, y);
        glVertex2f(dx + doorW, y);
        glVertex2f(dx + doorW, y + doorH);
        glVertex2f(dx, y + doorH);
    glEnd();

// WINDOW
    float wx = x + w*0.68f;
    float wy = y + h*0.45f;
    if(isNight) glColor3f(1.0f, 0.9f, 0.2f);
    else glColor3f(0.6f,0.85f,1.0f);
    glBegin(GL_QUADS);
        glVertex2f(wx, wy);
        glVertex2f(wx + 24, wy);
        glVertex2f(wx + 24, wy + 40);
        glVertex2f(wx, wy + 40);
    glEnd();

// WINDOW CROSS
    glColor3f(0.35f,0.20f,0.05f);
    glLineWidth(2.0f);
    glBegin(GL_LINES);
        glVertex2f(wx + 12, wy);
        glVertex2f(wx + 12, wy + 40);
        glVertex2f(wx, wy + 20);
        glVertex2f(wx + 24, wy + 20);
    glEnd();
}

// MOUNTAIN TOP
void mountaintop(float leftX, float baseY, float rightX, float tipX, float tipY,
                     bool winterMode, bool nightMode)
{
    if(winterMode) glColor3f(1.0f, 1.0f, 1.0f);
    else if(nightMode) glColor3f(0.03f, 0.06f, 0.18f);
    else glColor3f(0.10f, 0.15f, 0.50f);

    float mountH = tipY - baseY;
    float capH   = mountH * 0.22f;
    float halfW  = (rightX - leftX) * 0.5f;
    float capHalfW = halfW * 0.18f;
    float dipDown = capH * 0.35f;
    float peakUp  = capH * 0.25f;

    float Lx = tipX - capHalfW;
    float V1x = tipX - capHalfW * 0.65f;
    float P1x = tipX - capHalfW * 0.35f;
    float V2x = tipX;
    float P2x = tipX + capHalfW * 0.35f;
    float V3x = tipX + capHalfW * 0.65f;
    float Rx  = tipX + capHalfW;

    auto slopeY = [&](float x) -> float {
        if(x <= tipX)
            return baseY + mountH * (x - leftX) / (tipX - leftX);
        else
            return baseY + mountH * (rightX - x) / (rightX - tipX);
    };

    float Ly  = slopeY(Lx);
    float V1y = slopeY(V1x) + dipDown;
    float P1y = slopeY(P1x) - peakUp;
    float V2y = slopeY(V2x) + dipDown * 0.6f;
    float P2y = slopeY(P2x) - peakUp;
    float V3y = slopeY(V3x) + dipDown;
    float Ry  = slopeY(Rx);

    glBegin(GL_POLYGON);
        glVertex2f(Lx,Ly);
        glVertex2f(V1x,V1y);
        glVertex2f(P1x,P1y);
        glVertex2f(V2x,V2y);
        glVertex2f(P2x,P2y);
        glVertex2f(V3x,V3y);
        glVertex2f(Rx, Ry);
        glVertex2f(tipX,tipY);
    glEnd();
}

// MAIN DISPLAY FUNCTION
void display() {
    glClear(GL_COLOR_BUFFER_BIT);

// WHITE BG
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
        glVertex2i(0,0); glVertex2i(1000,0);
        glVertex2i(1000,1000); glVertex2i(0,1000);
    glEnd();

// SKY
    if(isNight) glColor3f(0.01f, 0.01f, 0.05f);
    else if(isWinter) glColor3f(0.88f, 0.93f, 0.97f);
    else glColor3f(0.53f, 0.81f, 0.92f);
    glBegin(GL_QUADS);
        glVertex2i(0,500); glVertex2i(1100,500);
        glVertex2i(1100,1000); glVertex2i(0,1000);
    glEnd();

// SUN / MOON
    if(!isRain && !isWinter){
        float sunX=850, sunY=850, radius=50;
        if(isNight) glColor3f(1,1,1);
        else glColor3f(1,0.9f,0);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float a=(i*pi)/180;
            glVertex2f(radius*cos(a)+sunX,radius*sin(a)+sunY);
        }
        glEnd();
    }

// PLANE
    if(isNight) plane();

// CLOUDS
    if(!isWinter){
        float cx=200, cy=820;
        glPushMatrix();
        glTranslatef(cloud1X,0,0);
        if(isRain) glColor3f(0.7f,0.7f,0.7f);
        else glColor3f(1,1,1);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){ float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+cx,30*sin(A)+cy); }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){ float A=(i*2*pi)/180;
        glVertex2f(40*cos(A)+(cx+35),40*sin(A)+cy); }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){ float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+(cx+70),30*sin(A)+cy); }
        glEnd();

        glPopMatrix();

        glPushMatrix();
        glTranslatef(cloud2X,0,0);
        if(isRain) glColor3f(0.7f,0.7f,0.7f);
        else glColor3f(1,1,1);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+cx,30*sin(A)+cy);
        }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(40*cos(A)+(cx+35),40*sin(A)+cy);
        }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+(cx+70),30*sin(A)+cy);
        }
        glEnd();

        glPopMatrix();

        glPushMatrix();
        glTranslatef(cloud3X,0,0);
        if(isRain) glColor3f(0.7f,0.7f,0.7f);
        else glColor3f(1,1,1);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+cx,30*sin(A)+cy);
        }

        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(40*cos(A)+(cx+35),40*sin(A)+cy);
        }

        glEnd();
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(30*cos(A)+(cx+70),30*sin(A)+cy);
        }

        glEnd();

        glPopMatrix();
    }

// MOUNTAINS

// MOUNTAIN1
    glBegin(GL_TRIANGLES);
    if(isWinter && isNight) glColor3f(0.04f, 0.12f, 0.04f);
    else if(isWinter) glColor3f(0.72f, 0.88f, 0.72f);
    else if(!isNight) glColor3f(0.1f,0.5f,0.2f);
    else glColor3f(0.02f,0.08f,0.02f);
    glVertex2i(-180,450); glVertex2i(0,560);
    glVertex2i(180,450);
    glEnd();

    mountaintop(-180,450, 180, 0,560, isWinter, isNight);

// MOUNTAIN2
    glBegin(GL_TRIANGLES);
    if(isWinter && isNight) glColor3f(0.04f, 0.12f, 0.04f);
    else if(isWinter) glColor3f(0.72f, 0.88f, 0.72f);
    else if(!isNight) glColor3f(0.0f,0.6f,0.25f);
    else glColor3f(0.02f,0.08f,0.02f);
    glVertex2i(50,450); glVertex2i(250,670);
    glVertex2i(450,450);
    glEnd();

    mountaintop(50,450, 450, 250,670, isWinter, isNight);

// MOUNTAIN3
    glBegin(GL_TRIANGLES);
    if(isWinter && isNight) glColor3f(0.04f, 0.12f, 0.04f);
    else if(isWinter) glColor3f(0.72f, 0.88f, 0.72f);
    else if(!isNight) glColor3f(0.2f,0.55f,0.2f);
    else glColor3f(0.02f,0.08f,0.02f);
    glVertex2i(300,450);
    glVertex2i(470,590);
    glVertex2i(640,450);
    glEnd();

    mountaintop(300,450, 640, 470,590, isWinter, isNight);

// MOUNTAIN4
    glBegin(GL_TRIANGLES);
    if(isWinter && isNight) glColor3f(0.04f, 0.12f, 0.04f);
    else if(isWinter) glColor3f(0.72f, 0.88f, 0.72f);
    else if(!isNight) glColor3f(0.15f,0.45f,0.15f);
    else glColor3f(0.02f,0.08f,0.02f);
    glVertex2i(520,450);
    glVertex2i(760,720);
    glVertex2i(1000,450);
    glEnd();

    mountaintop(520,450, 1000, 760,720, isWinter, isNight);

// MOUNTAIN5
    glBegin(GL_TRIANGLES);
    if(isWinter && isNight) glColor3f(0.04f, 0.12f, 0.04f);
    else if(isWinter) glColor3f(0.72f, 0.88f, 0.72f);
    else if(!isNight) glColor3f(0.05f,0.7f,0.25f);
    else glColor3f(0.02f,0.08f,0.02f);
    glVertex2i(850,450);
    glVertex2i(960,540);
    glVertex2i(1070,450);
    glEnd();

    mountaintop(850,450, 1070, 960,540, isWinter, isNight);

// RIVER
    if(isWinter) glColor3f(0.30f,0.45f,0.60f);
    else glColor3f(0.05f,0.35f,0.45f);
    glBegin(GL_QUADS);
    glVertex2i(0,-150);
    glVertex2i(1000,-150);
    glVertex2i(1000,200);
    glVertex2i(0,200);
    glEnd();

// SOIL
    if(isWinter) glColor3f(0.75f,0.80f,0.82f);
    else if(isNight) glColor3f(0.22f,0.16f,0.10f);
    else glColor3f(0.45f,0.32f,0.20f);
    glBegin(GL_QUADS);
    glVertex2i(0,200);
    glVertex2i(1000,200);
    glVertex2i(1000,330);
    glVertex2i(0,330);
    glEnd();

    glLineWidth(2.0f);
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
    glVertex2i(0,200);
    glVertex2i(1000,200);
    glVertex2i(1000,330);
    glVertex2i(0,330);
    glEnd();

// RAIL CROSSBAR
    glColor3f(0.40f,0.25f,0.10f);
    for(int x=0; x<1000; x+=40){
        glBegin(GL_QUADS);
            glVertex2i(x,235);
            glVertex2i(x+15,235);
            glVertex2i(x+20,280);
            glVertex2i(x+5,280);
        glEnd();

        glColor3f(0.20f,0.12f,0.04f);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2i(x,235);
            glVertex2i(x+15,235);
            glVertex2i(x+20,280);
            glVertex2i(x+5,280);
        glEnd();

        glColor3f(0.40f,0.25f,0.10f);
    }

// TRAIN RAILS
    glColor3f(0.3f,0.3f,0.3f);
    glBegin(GL_QUADS);
    glVertex2i(0,240);
    glVertex2i(1000,240);
    glVertex2i(1000,245);
    glVertex2i(0,245);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(0,270);
    glVertex2i(1000,270);
    glVertex2i(1000,275);
    glVertex2i(0,275);
    glEnd();

// WINTER SOIL & RAIL
    if(isWinter) glColor3f(0.75f,0.80f,0.82f);
    else if(isNight) glColor3f(0.22f,0.16f,0.10f);
    else glColor3f(0.45f,0.32f,0.20f);
    glBegin(GL_QUADS);
    glVertex2i(0,200);
    glVertex2i(1000,200);
    glVertex2i(1000,330);
    glVertex2i(0,330);
    glEnd();

    glLineWidth(2.0f);
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
    glVertex2i(0,200);
    glVertex2i(1000,200);
    glVertex2i(1000,330);
    glVertex2i(0,330);
    glEnd();

    glColor3f(0.3f,0.3f,0.3f);
    glBegin(GL_QUADS);
    glVertex2i(0,240);
    glVertex2i(1000,240);
    glVertex2i(1000,245);
    glVertex2i(0,245);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(0,270);
    glVertex2i(1000,270);
    glVertex2i(1000,275);
    glVertex2i(0,275);
    glEnd();

    glColor3f(0.40f,0.25f,0.10f);
    for(int x=0; x<1000; x+=40){
        glBegin(GL_QUADS);
            glVertex2i(x,235);
            glVertex2i(x+15,235);
            glVertex2i(x+20,280);
            glVertex2i(x+5,280);
        glEnd();

        glColor3f(0.20f,0.12f,0.04f);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2i(x,235);
            glVertex2i(x+15,235);
            glVertex2i(x+20,280);
            glVertex2i(x+5,280);
        glEnd();

        glColor3f(0.40f,0.25f,0.10f);
    }

// ROAD
    if(isNight && isVillage) glColor3f(0.22f,0.16f,0.10f);
    else if(isNight) glColor3f(0.1f,0.1f,0.15f);
    else if(isVillage) glColor3f(0.45f,0.32f,0.20f);
    else glColor3f(0.30f,0.30f,0.32f);
    glBegin(GL_QUADS);
    glVertex2i(0,300);
    glVertex2i(1000,300);
    glVertex2i(1000,500);
    glVertex2i(0,500);
    glEnd();

    glLineWidth(2.0f);
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
    glVertex2i(0,300);
    glVertex2i(1000,300);
    glVertex2i(1000,500);
    glVertex2i(0,500);
    glEnd();

// ROAD DIVIDER
    if(!isVillage){

// DOUBLE WHITE LINE
        glColor3f(1.0f,1.0f,1.0f);
        glBegin(GL_QUADS);
        glVertex2i(0,388);
        glVertex2i(1000,388);
        glVertex2i(1000,392);
        glVertex2i(0,392);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(0,396);
        glVertex2i(1000,396);
        glVertex2i(1000,400);
        glVertex2i(0,400);
        glEnd();

        for(int x=0;x<1000;x+=20){
            if((x/20)%2==0) glColor3f(1.0f,1.0f,1.0f);
            else glColor3f(0,0,0);
            glBegin(GL_QUADS);
            glVertex2i(x,494);
            glVertex2i(x+20,494);
            glVertex2i(x+20,500);
            glVertex2i(x,500);
            glEnd();

            glBegin(GL_QUADS);
            glVertex2i(x,300);
            glVertex2i(x+20,300);
            glVertex2i(x+20,306);
            glVertex2i(x,306);
            glEnd();
        }
    }

// BUILDINGS VIEW
    if(!isVillage){

// B1
        if(isNight||isWinter&&isNight) glColor3f(0.2f,0.2f,0.2f);
        else if(isWinter) glColor3f(0.50f,0.52f,0.55f);
        else glColor3f(0.6f,0.6f,0.6f);
        glBegin(GL_QUADS);
            glVertex2i(50,500);
            glVertex2i(150,500);
            glVertex2i(150,700);
            glVertex2i(50,700);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);
        glBegin(GL_QUADS);
        glVertex2i(65,650);
        glVertex2i(85,650);
        glVertex2i(85,670);
        glVertex2i(65,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(105,650);
        glVertex2i(125,650);
        glVertex2i(125,670);
        glVertex2i(105,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(65,600);
        glVertex2i(85,600);
        glVertex2i(85,620);
        glVertex2i(65,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(105,600);
        glVertex2i(125,600);
        glVertex2i(125,620);
        glVertex2i(105,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(65,550);
        glVertex2i(85,550);
        glVertex2i(85,570);
        glVertex2i(65,570);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(105,550);
        glVertex2i(125,550);
        glVertex2i(125,570);
        glVertex2i(105,570);
        glEnd();

// B2
        if(isNight) glColor3f(0.4f,0.15f,0.15f);
        else if(isWinter) glColor3f(0.70f,0.20f,0.20f);
        else glColor3f(1.0f,0.0f,0.0f);
        glBegin(GL_QUADS);
            glVertex2i(170,500);
            glVertex2i(280,500);
            glVertex2i(280,700);
            glVertex2i(170,700);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);
        glBegin(GL_QUADS);
        glVertex2i(185,650);
        glVertex2i(205,650);
        glVertex2i(205,670);
        glVertex2i(185,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(235,650);
        glVertex2i(255,650);
        glVertex2i(255,670);
        glVertex2i(235,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(185,600);
        glVertex2i(205,600);
        glVertex2i(205,620);
        glVertex2i(185,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(235,600);
        glVertex2i(255,600);
        glVertex2i(255,620);
        glVertex2i(235,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(185,550);
        glVertex2i(205,550);
        glVertex2i(205,570);
        glVertex2i(185,570);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(235,550);
        glVertex2i(255,550);
        glVertex2i(255,570);
        glVertex2i(235,570);
        glEnd();

// B3
        if(isNight) glColor3f(0.4f,0.2f,0.0f);
        else if(isWinter) glColor3f(0.65f,0.38f,0.10f);
        else glColor3f(1.0f,0.5f,0.0f);
        glBegin(GL_QUADS);
            glVertex2i(500,500);
            glVertex2i(600,500);
            glVertex2i(600,700);
            glVertex2i(500,700);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);
        glBegin(GL_QUADS);
        glVertex2i(520,650);
        glVertex2i(540,650);
        glVertex2i(540,670);
        glVertex2i(520,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(560,650);
        glVertex2i(580,650);
        glVertex2i(580,670);
        glVertex2i(560,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(520,600);
        glVertex2i(540,600);
        glVertex2i(540,620);
        glVertex2i(520,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(560,600);
        glVertex2i(580,600);
        glVertex2i(580,620);
        glVertex2i(560,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(520,550);
        glVertex2i(540,550);
        glVertex2i(540,570);
        glVertex2i(520,570);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(560,550);
        glVertex2i(580,550);
        glVertex2i(580,570);
        glVertex2i(560,570);
        glEnd();

// B4
        if(isNight) glColor3f(0.3f,0.24f,0.18f);
        else if(isWinter) glColor3f(0.55f,0.45f,0.32f);
        else glColor3f(0.76f,0.60f,0.42f);
        glBegin(GL_QUADS);
            glVertex2i(620,500);
            glVertex2i(720,500);
            glVertex2i(720,700);
            glVertex2i(620,700);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);
        glBegin(GL_QUADS);
        glVertex2i(640,650);
        glVertex2i(660,650);
        glVertex2i(660,670);
        glVertex2i(640,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(680,650);
        glVertex2i(700,650);
        glVertex2i(700,670);
        glVertex2i(680,670);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(640,600);
        glVertex2i(660,600);
        glVertex2i(660,620);
        glVertex2i(640,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(680,600);
        glVertex2i(700,600);
        glVertex2i(700,620);
        glVertex2i(680,620);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(640,550);
        glVertex2i(660,550);
        glVertex2i(660,570);
        glVertex2i(640,570);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2i(680,550);
        glVertex2i(700,550);
        glVertex2i(700,570);
        glVertex2i(680,570);
        glEnd();

        brick(786.0f, 500.0f);

    } else {

// VILLAGE VIEW
        hut(60.0f, 500.0f, 160.0f, 130.0f);
        hut(370.0f, 500.0f, 180.0f, 120.0f);
        hut(670.0f, 500.0f, 160.0f, 130.0f);

        windmill(620.0f, 500.0f);

// FENCE
        float fenceY = 500.0f;
        float postW  = 6.0f;
        float postH  = 30.0f;
        float postSpan = 28.0f;
        float railH1 = 8.0f;
        float railH2 = 18.0f;
        float railThick = 5.0f;

        if(isNight) glColor3f(0.28f, 0.14f, 0.04f);
        else glColor3f(0.55f, 0.33f, 0.10f);
        for(int p = 0; p * postSpan < 1000; p++){
            float px = p * postSpan;
            glBegin(GL_QUADS);
                glVertex2f(px,fenceY);
                glVertex2f(px + 6,fenceY);
                glVertex2f(px + 6,fenceY + postH);
                glVertex2f(px,fenceY + postH);
            glEnd();

            glColor3f(0.0f, 0.0f, 0.0f);
            glLineWidth(1.0f);
            glBegin(GL_LINE_LOOP);
                glVertex2f(px,fenceY);
                glVertex2f(px + postW,fenceY);
                glVertex2f(px + postW,fenceY + postH);
                glVertex2f(px, fenceY + postH);
            glEnd();

            if(isNight) glColor3f(0.28f, 0.14f, 0.04f);
            else glColor3f(0.55f, 0.33f, 0.10f);
        }

        if(isNight) glColor3f(0.32f, 0.16f, 0.05f);
        else glColor3f(0.62f, 0.40f, 0.14f);
        glBegin(GL_QUADS);
            glVertex2f(0.0f,fenceY + railH1);
            glVertex2f(1000.0f,fenceY + railH1);
            glVertex2f(1000.0f,fenceY + railH1 + railThick);
            glVertex2f(0.0f,fenceY + railH1 + railThick);
        glEnd();

        glColor3f(0.0f, 0.0f, 0.0f);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2f(0.0f,fenceY + railH1);
            glVertex2f(1000.0f,fenceY + railH1);
            glVertex2f(1000.0f,fenceY + railH1 + railThick);
            glVertex2f(0.0f,fenceY + railH1 + railThick);
        glEnd();

        if(isNight) glColor3f(0.32f, 0.16f, 0.05f);
        else glColor3f(0.62f, 0.40f, 0.14f);
        glBegin(GL_QUADS);
            glVertex2f(0.0f, fenceY + railH2);
            glVertex2f(1000.0f, fenceY + railH2);
            glVertex2f(1000.0f, fenceY + railH2 + railThick);
            glVertex2f(0.0f, fenceY + railH2 + railThick);
        glEnd();

        glColor3f(0.0f, 0.0f, 0.0f);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2f(0.0f, fenceY + railH2);
            glVertex2f(1000.0f, fenceY + railH2);
            glVertex2f(1000.0f, fenceY + railH2 + railThick);
            glVertex2f(0.0f, fenceY + railH2 + railThick);
        glEnd();

// BOTTOM ROAD FENCE
        float fenceY2 = 335.0f;
        float postH2  = -30.0f;

        if(isNight) glColor3f(0.28f, 0.14f, 0.04f);
        else glColor3f(0.55f, 0.33f, 0.10f);
        for(int p = 0; p * postSpan < 1000; p++){
            float px = p * postSpan;
            glBegin(GL_QUADS);
                glVertex2f(px, fenceY2);
                glVertex2f(px + 6,fenceY2);
                glVertex2f(px + 6,fenceY2 + postH2);
                glVertex2f(px, fenceY2 + postH2);
            glEnd();

            glColor3f(0.0f, 0.0f, 0.0f);
            glLineWidth(1.0f);
            glBegin(GL_LINE_LOOP);
                glVertex2f(px,fenceY2);
                glVertex2f(px + postW, fenceY2);
                glVertex2f(px + postW, fenceY2 + postH2);
                glVertex2f(px, fenceY2 + postH2);
            glEnd();

            if(isNight) glColor3f(0.28f, 0.14f, 0.04f);
            else glColor3f(0.55f, 0.33f, 0.10f);
        }

// RAILS
        if(isNight) glColor3f(0.32f, 0.16f, 0.05f);
        else glColor3f(0.62f, 0.40f, 0.14f);
        glBegin(GL_QUADS);
            glVertex2f(0.0f, fenceY2 - 8.0f);
            glVertex2f(1000.0f, fenceY2 - 8.0f);
            glVertex2f(1000.0f, fenceY2 - 8.0f - railThick);
            glVertex2f(0.0f, fenceY2 - 8.0f - railThick);
        glEnd();

        glColor3f(0,0,0);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2f(0.0f, fenceY2 - 8.0f);
            glVertex2f(1000.0f, fenceY2 - 8.0f);
            glVertex2f(1000.0f, fenceY2 - 8.0f - railThick);
            glVertex2f(0.0f, fenceY2 - 8.0f - railThick);
        glEnd();

        if(isNight) glColor3f(0.32f, 0.16f, 0.05f);
        else glColor3f(0.62f, 0.40f, 0.14f);
        glBegin(GL_QUADS);
            glVertex2f(0.0f, fenceY2 - 18.0f);
            glVertex2f(1000.0f, fenceY2 - 18.0f);
            glVertex2f(1000.0f, fenceY2 - 18.0f - railThick);
            glVertex2f(0.0f, fenceY2 - 18.0f - railThick);
        glEnd();

        glColor3f(0,0,0);
        glLineWidth(1.0f);
        glBegin(GL_LINE_LOOP);
            glVertex2f(0.0f, fenceY2 - 18.0f);
            glVertex2f(1000.0f, fenceY2 - 18.0f);
            glVertex2f(1000.0f, fenceY2 - 18.0f - railThick);
            glVertex2f(0.0f, fenceY2 - 18.0f - railThick);
        glEnd();
    }

// TREE2
    if(isNight) glColor3f(0.35f,0.18f,0.05f);
    else glColor3f(0.72f,0.52f,0.30f);
    glBegin(GL_POLYGON);
    glVertex2i(852,500);
    glVertex2i(866,500);
    glVertex2i(872,600);
    glVertex2i(858,600);
    glEnd();

    if(isNight) glColor3f(0.0f,0.3f,0.0f);
    else glColor3f(0.0f,0.39f,0.0f);
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(42*cos(A)+822,42*sin(A)+600);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(42*cos(A)+900,42*sin(A)+598);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(48*cos(A)+860,48*sin(A)+615);
    }
    glEnd();

    if(isSnow) glColor3f(0.95f,0.97f,1.0f);
    else if(isNight) glColor3f(0.0f,0.3f,0.0f);
    else glColor3f(0.0f,0.39f,0.0f);
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(35*cos(A)+830,35*sin(A)+645);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(35*cos(A)+890,35*sin(A)+642);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(25*cos(A)+860,25*sin(A)+628);
    }
    glEnd();

// FLOWER(TREE2)
    if(!isWinter){
        glColor3f(0.85f, 0.06f, 0.06f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+835, 5*sin(A)+600);
        } glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+875, 5*sin(A)+595);
        }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+856, 5*sin(A)+618);
        }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+895, 5*sin(A)+575);
        }
        glEnd();
    }

// TREE1
    if(isNight) glColor3f(0.35f,0.18f,0.05f);
    else glColor3f(0.72f,0.52f,0.30f);
    glBegin(GL_POLYGON);
    glVertex2i(413,500);
    glVertex2i(427,500);
    glVertex2i(433,600);
    glVertex2i(419,600);
    glEnd();

    if(isNight) glColor3f(0.0f,0.3f,0.0f);
    else glColor3f(0.0f,0.39f,0.0f);
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(42*cos(A)+350,42*sin(A)+600);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(42*cos(A)+461,42*sin(A)+598);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(48*cos(A)+421,48*sin(A)+615);
    }
    glEnd();

    if(isSnow) glColor3f(0.95f,0.97f,1.0f);
    else if(isNight) glColor3f(0.0f,0.3f,0.0f);
    else glColor3f(0.0f,0.39f,0.0f);
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(35*cos(A)+391,35*sin(A)+660);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(35*cos(A)+451,35*sin(A)+657);
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(25*cos(A)+421,25*sin(A)+643);
    }
    glEnd();

// FLOWER(TREE1)
    if(!isWinter){
        glColor3f(0.85f, 0.06f, 0.06f);
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+396, 5*sin(A)+618);
        }
        glEnd();
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+441, 5*sin(A)+599);
        }
        glEnd();
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+419, 5*sin(A)+620);
        }
        glEnd();

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
        glVertex2f(5*cos(A)+455, 5*sin(A)+578);
        }
        glEnd();
    }

// BUSH
    if(!isVillage){
        auto bush = [&](float bx, float by){
            float bw = 70.0f, bh = 35.0f;
            if(isSnow) glColor3f(0.92f,0.95f,1.0f);
            else if(isNight) glColor3f(0.0f, 0.25f, 0.0f);
            else glColor3f(0.15f, 0.65f, 0.15f);
            glBegin(GL_POLYGON);
                glVertex2f(bx, by);
                glVertex2f(bx, by + bh * 0.5f);
                glVertex2f(bx + bw * 0.1f, by + bh * 0.85f);
                glVertex2f(bx + bw * 0.25f,by + bh);
                glVertex2f(bx + bw * 0.5f, by + bh);
                glVertex2f(bx + bw * 0.75f,by + bh);
                glVertex2f(bx + bw * 0.9f, by + bh * 0.85f);
                glVertex2f(bx + bw, by + bh * 0.5f);
                glVertex2f(bx + bw, by);
            glEnd();
        };

// TOP EDGE
        bush(0.0f,500.0f);
        bush(80.0f,500.0f);
        bush(160.0f,500.0f);
        bush(240.0f,500.0f);
        bush(320.0f,500.0f);
        bush(400.0f,500.0f);
        bush(480.0f,500.0f);
        bush(560.0f,500.0f);
        bush(640.0f,500.0f);
        bush(720.0f,500.0f);
        bush(800.0f,500.0f);
        bush(880.0f,500.0f);
        bush(960.0f,500.0f);


// MIDDLE EDGE
        bush(0.0f,200.0f);
        bush(80.0f,200.0f);
        bush(160.0f,200.0f);
        bush(240.0f,200.0f);
        bush(320.0f,200.0f);
        bush(400.0f,200.0f);
        bush(480.0f,200.0f);
        bush(560.0f,200.0f);
        bush(640.0f,200.0f);
        bush(720.0f,200.0f);
        bush(800.0f,200.0f);
        bush(880.0f,200.0f);
        bush(960.0f,200.0f);


// BOTTOM EDGE
        bush(0.0f,300.0f);
        bush(80.0f,300.0f);
        bush(160.0f,300.0f);
        bush(240.0f,300.0f);
        bush(320.0f,300.0f);
        bush(400.0f,300.0f);
        bush(480.0f,300.0f);
        bush(560.0f,300.0f);
        bush(640.0f,300.0f);
        bush(720.0f,300.0f);
        bush(800.0f,300.0f);
        bush(880.0f,300.0f);
        bush(960.0f,300.0f);
    }

// VILLAGE ROAD BUSH
    if(isVillage){
        auto bush = [&](float bx, float by){
            float bw = 70.0f, bh = 35.0f;
            if(isSnow) glColor3f(0.92f,0.95f,1.0f);
            else if(isNight) glColor3f(0.0f, 0.25f, 0.0f);
            else glColor3f(0.15f, 0.65f, 0.15f);

            glBegin(GL_POLYGON);
                glVertex2f(bx, by);
                glVertex2f(bx, by + bh * 0.5f);
                glVertex2f(bx + bw * 0.1f, by + bh * 0.85f);
                glVertex2f(bx + bw * 0.25f,by + bh);
                glVertex2f(bx + bw * 0.5f, by + bh);
                glVertex2f(bx + bw * 0.75f,by + bh);
                glVertex2f(bx + bw * 0.9f, by + bh * 0.85f);
                glVertex2f(bx + bw, by + bh * 0.5f);
                glVertex2f(bx + bw, by);
            glEnd();

// YELLOW DOTS
            glColor3f(1.0f, 0.85f, 0.0f);
            glBegin(GL_POLYGON);
            for(int i=0;i<360;i++){
                float a=(i*pi)/180.0f;
            glVertex2f(4*cos(a)+bx+bw*0.3f, 4*sin(a)+by+bh*0.6f);
            }
            glEnd();

            glBegin(GL_POLYGON);
            for(int i=0;i<360;i++){
                float a=(i*pi)/180.0f;
            glVertex2f(4*cos(a)+bx+bw*0.7f, 4*sin(a)+by+bh*0.6f);
            }
            glEnd();

// GREEN DOT
            glColor3f(0.0f, 0.30f, 0.0f);
            glBegin(GL_POLYGON);
            for(int i=0;i<360;i++){
                float a=(i*pi)/180.0f;
            glVertex2f(4*cos(a)+bx+bw*0.5f, 4*sin(a)+by+bh*0.8f);
            }
            glEnd();
        };
        bush(0.0f,390.0f);
        bush(80.0f,390.0f);
        bush(160.0f,390.0f);
        bush(240.0f,390.0f);
        bush(320.0f,390.0f);
        bush(400.0f,390.0f);
        bush(480.0f,390.0f);
        bush(560.0f,390.0f);
        bush(640.0f,390.0f);
        bush(720.0f,390.0f);
        bush(800.0f,390.0f);
        bush(880.0f,390.0f);
        bush(960.0f,390.0f);
    }

// CAR2 (blue)
    glPushMatrix();
    glTranslatef(carX-300.0f,400.0f,0.0f);
    if(isNight) glColor3f(0.0f,0.0f,0.2f);
    else glColor3f(0.1f,0.3f,1.0f);

    glBegin(GL_QUADS);
    glVertex2f(40,50);
    glVertex2f(170,50);
    glVertex2f(170,85);
    glVertex2f(40,85);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(70,85);
    glVertex2f(140,85);
    glVertex2f(125,115);
    glVertex2f(85,115);
    glEnd();

    if(isNight) glColor3f(1,1,0.3f);
    else glColor3f(0.2f,0.8f,1);

    glBegin(GL_QUADS);
    glVertex2f(85,90);
    glVertex2f(100,90);
    glVertex2f(100,105);
    glVertex2f(85,105);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(105,90);
    glVertex2f(120,90);
    glVertex2f(120,105);
    glVertex2f(105,105);
    glEnd();

    glColor3f(0,0,0.5f);
    glBegin(GL_LINES);
    glVertex2f(105,50);
    glVertex2f(105,85);
    glEnd();

    glColor3f(1,1,0);
    glBegin(GL_QUADS);
    glVertex2f(165,65);
    glVertex2f(170,65);
    glVertex2f(170,75);
    glVertex2f(165,75);
    glEnd();

    glColor3f(1,0.5f,0);
    glBegin(GL_QUADS);
    glVertex2f(40,65);
    glVertex2f(45,65);
    glVertex2f(45,75);
    glVertex2f(40,75);
    glEnd();

    glColor3f(0,0,0);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(15*cos(A)+wc,15*sin(A)+45);
    }
    glEnd();
    }

    glColor3f(0.5f,0.5f,0.5f);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(8*cos(A)+wc,8*sin(A)+45);
    }
    glEnd();
    }

    glColor3f(0.8f,0.8f,0.8f);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;

    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(3*cos(A)+wc,3*sin(A)+45);
    }
    glEnd();
    }
    glPopMatrix();

// CAR1 (red)
    glPushMatrix();
    glTranslatef(carX,400.0f,0.0f);
    if(isNight) glColor3f(0.2f,0.0f,0.0f);
    else glColor3f(0.85f,0.1f,0.1f);

    glBegin(GL_QUADS);
    glVertex2f(40,50);
    glVertex2f(170,50);
    glVertex2f(170,85);
    glVertex2f(40,85);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(70,85);
    glVertex2f(140,85);
    glVertex2f(125,115);
    glVertex2f(85,115);
    glEnd();

    if(isNight) glColor3f(1,1,0.3f);
    else glColor3f(0.2f,0.8f,1);

    glBegin(GL_QUADS);
    glVertex2f(85,90);
    glVertex2f(100,90);
    glVertex2f(100,105);
    glVertex2f(85,105);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(105,90);
    glVertex2f(120,90);
    glVertex2f(120,105);
    glVertex2f(105,105);
    glEnd();

    glColor3f(0.6f,0,0);
    glBegin(GL_LINES);
    glVertex2f(105,50);
    glVertex2f(105,85);
    glEnd();

    glColor3f(1,1,0);
    glBegin(GL_QUADS);
    glVertex2f(165,65);
    glVertex2f(170,65);
    glVertex2f(170,75);
    glVertex2f(165,75);
    glEnd();

    glColor3f(1,0.5f,0);
    glBegin(GL_QUADS);
    glVertex2f(40,65);
    glVertex2f(45,65);
    glVertex2f(45,75);
    glVertex2f(40,75);
    glEnd();

    glColor3f(0,0,0);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(15*cos(A)+wc,15*sin(A)+45);
    }
    glEnd();
    }

    glColor3f(0.5f,0.5f,0.5f);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(8*cos(A)+wc,8*sin(A)+45);
    }
    glEnd();
    }

    glColor3f(0.8f,0.8f,0.8f);
    for(int w=0;w<2;w++){
        float wc=(w==0)?75:135;
    glBegin(GL_POLYGON);
    for(int i=0;i<360;i++){
        float A=(i*2*pi)/180;
    glVertex2f(3*cos(A)+wc,3*sin(A)+45);
    }
    glEnd();
    }
    glPopMatrix();

// ROAD LAMPS
    if(!isVillage){
        float lampX[] = {100.0f, 280.0f, 460.0f, 640.0f, 820.0f};
        for(int l=0; l<5; l++){
            float x = lampX[l];

// POLE
            if(isNight) glColor3f(0.4f,0.4f,0.4f);
            else glColor3f(0.55f,0.55f,0.55f);
            glBegin(GL_QUADS);
            glVertex2f(x,390);
            glVertex2f(x+4,390);
            glVertex2f(x+4,500);
            glVertex2f(x,500);
            glEnd();

// STAND
            glBegin(GL_QUADS);
            glVertex2f(x,486);
            glVertex2f(x+25,486);
            glVertex2f(x+25,490);
            glVertex2f(x,490);
            glEnd();

// LIGHT BODY
            if(isNight) glColor3f(0.3f,0.3f,0.3f);
            else glColor3f(0.5f,0.5f,0.5f);

            glBegin(GL_QUADS);
            glVertex2f(x+18,483);
            glVertex2f(x+32,483);
            glVertex2f(x+32,490);
            glVertex2f(x+18,490);
            glEnd();

// LIGHT GLOW
            if(isNight)
            glColor3f(1.0f,0.9f,0.2f);
            else glColor3f(1.0f,1.0f,1.0f);
            glBegin(GL_POLYGON);

            for(int i=0;i<360;i++){
                float a=(i*pi)/180.0f;
            glVertex2f(5*cos(a)+x+25, 5*sin(a)+483);
            }
            glEnd();
        }
    }

// BUS1 (green)
    if(!isVillage){
        glPushMatrix();
        glTranslatef(busX, 300.0f, 0.0f);
        if(isNight) glColor3f(0.0f,0.25f,0.0f);
        else glColor3f(0.0f,0.8f,0.0f);

        glBegin(GL_QUADS);
        glVertex2f(30,60);
        glVertex2f(220,60);
        glVertex2f(220,120);
        glVertex2f(30,120);
        glEnd();

        if(isNight) glColor3f(0.0f,0.18f,0.0f);
        else glColor3f(0.0f,0.65f,0.0f);

        glBegin(GL_QUADS);
        glVertex2f(30,120);
        glVertex2f(220,120);
        glVertex2f(220,140);
        glVertex2f(30,140);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.55f,0.92f,1);
        for(int i=0;i<4;i++){
            float x=42+i*40;

        glBegin(GL_QUADS);
        glVertex2f(x,90);
        glVertex2f(x+26,90);
        glVertex2f(x+26,116);
        glVertex2f(x,116);
        glEnd();
        }
        { float wx[]={55,90,160,195};
          glColor3f(0,0,0);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(15*cos(A)+wx[w],15*sin(A)+50);
          }
          glEnd();
          }
          glColor3f(0.5f,0.5f,0.5f);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(8*cos(A)+wx[w],8*sin(A)+50);
          }
          glEnd();
          }
          glColor3f(0.8f,0.8f,0.8f);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(3*cos(A)+wx[w],3*sin(A)+50);
          }
          glEnd();
          }
        }
        glPopMatrix();
    }

// BUS2 (yellow)
    if(!isVillage){
        glPushMatrix();
        glTranslatef(busX2, 300.0f, 0.0f);
        if(isNight) glColor3f(0.4f,0.4f,0.0f);
        else glColor3f(1.0f,0.85f,0.0f);

        glBegin(GL_QUADS);
        glVertex2f(30,60);
        glVertex2f(220,60);
        glVertex2f(220,120);
        glVertex2f(30,120);
        glEnd();

        if(isNight) glColor3f(0.3f,0.3f,0.0f);
        else glColor3f(0.85f,0.65f,0.0f);

        glBegin(GL_QUADS);
        glVertex2f(30,120);
        glVertex2f(220,120);
        glVertex2f(220,140);
        glVertex2f(30,140);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.55f,0.92f,1);
        for(int i=0;i<4;i++){
                float x=42+i*40;
        glBegin(GL_QUADS);
        glVertex2f(x,90);
        glVertex2f(x+26,90);
        glVertex2f(x+26,116);
        glVertex2f(x,116);
        glEnd();
        }
        { float wx[]={55,90,160,195};
          glColor3f(0,0,0);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(15*cos(A)+wx[w],15*sin(A)+50);
          }
          glEnd();
          }
          glColor3f(0.5f,0.5f,0.5f);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(8*cos(A)+wx[w],8*sin(A)+50);
          }
          glEnd();
          }
          glColor3f(0.8f,0.8f,0.8f);
          for(int w=0;w<4;w++){
                glBegin(GL_POLYGON);
          for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
          glVertex2f(3*cos(A)+wx[w],3*sin(A)+50);
          }
          glEnd();
          }
        }
        glPopMatrix();
    }

// VILLAGE CARS
// CAR3 (PINK)
    if(isVillage){
        glPushMatrix();
        glTranslatef(carX2, 300.0f, 0.0f);
        if(isNight) glColor3f(0.0f,0.15f,0.0f);
        else glColor3f(0.1f,0.75f,0.1f);

        glBegin(GL_QUADS);
        glVertex2f(40,50);
        glVertex2f(170,50);
        glVertex2f(170,85);
        glVertex2f(40,85);
        glEnd();

        glBegin(GL_POLYGON);
        glVertex2f(70,85);
        glVertex2f(140,85);
        glVertex2f(125,115);
        glVertex2f(85,115);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);

        glBegin(GL_QUADS);
        glVertex2f(85,90);
        glVertex2f(100,90);
        glVertex2f(100,105);
        glVertex2f(85,105);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2f(105,90);
        glVertex2f(120,90);
        glVertex2f(120,105);
        glVertex2f(105,105);
        glEnd();

        glColor3f(1,1,0);
        glBegin(GL_QUADS);
        glVertex2f(40,65);
        glVertex2f(45,65);
        glVertex2f(45,75);
        glVertex2f(40,75);
        glEnd();

        glColor3f(1,0.5f,0);
        glBegin(GL_QUADS);
        glVertex2f(165,65);
        glVertex2f(170,65);
        glVertex2f(170,75);
        glVertex2f(165,75);
        glEnd();

        glColor3f(0,0,0);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
            glVertex2f(15*cos(A)+wc,15*sin(A)+45);
            }
            glEnd();
            }
        glColor3f(0.5f,0.5f,0.5f);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;
        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
            glVertex2f(8*cos(A)+wc,8*sin(A)+45);
            }
            glEnd();
            }
        glColor3f(0.8f,0.8f,0.8f);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;
        glBegin(GL_POLYGON); for(int i=0;i<360;i++){
            float A=(i*2*pi)/180;
            glVertex2f(3*cos(A)+wc,3*sin(A)+45);
            }
            glEnd();
            }

        glPopMatrix();

// CAR4 (GREEN)
        glPushMatrix();
        glTranslatef(carX3, 300.0f, 0.0f);
        if(isNight) glColor3f(0.2f,0.0f,0.2f);
        else glColor3f(0.6f,0.1f,0.8f);

        glBegin(GL_QUADS);
        glVertex2f(40,50);
        glVertex2f(170,50);
        glVertex2f(170,85);
        glVertex2f(40,85);
        glEnd();

        glBegin(GL_POLYGON);
        glVertex2f(70,85);
        glVertex2f(140,85);
        glVertex2f(125,115);
        glVertex2f(85,115);
        glEnd();

        if(isNight) glColor3f(1,1,0.3f);
        else glColor3f(0.2f,0.8f,1);

        glBegin(GL_QUADS);
        glVertex2f(85,90);
        glVertex2f(100,90);
        glVertex2f(100,105);
        glVertex2f(85,105);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2f(105,90);
        glVertex2f(120,90);
        glVertex2f(120,105);
        glVertex2f(105,105);
        glEnd();

        glColor3f(1,1,0);
        glBegin(GL_QUADS);
        glVertex2f(40,65);
        glVertex2f(45,65);
        glVertex2f(45,75);
        glVertex2f(40,75);
        glEnd();

        glColor3f(1,0.5f,0);
        glBegin(GL_QUADS);
        glVertex2f(165,65);
        glVertex2f(170,65);
        glVertex2f(170,75);
        glVertex2f(165,75);
        glEnd();

        glColor3f(0,0,0);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
        glVertex2f(15*cos(A)+wc,15*sin(A)+45);
        }
        glEnd();
        }

        glColor3f(0.5f,0.5f,0.5f);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
        glVertex2f(8*cos(A)+wc,8*sin(A)+45);
        }
        glEnd();
        }
        glColor3f(0.8f,0.8f,0.8f);
        for(int w=0;w<2;w++){
                float wc=(w==0)?75:135;

        glBegin(GL_POLYGON);
        for(int i=0;i<360;i++){
                float A=(i*2*pi)/180;
        glVertex2f(3*cos(A)+wc,3*sin(A)+45);
        }
        glEnd();
        }
        glPopMatrix();
    }

// TRAIN
if(isNight){
    glPushMatrix();
    glTranslatef(trainX,160.0f,0.0f);

// COACH 1 (RED)
    if(isNight) glColor3f(0.35f,0.05f,0.05f);
    else glColor3f(0.7f,0.1f,0.1f);
    glBegin(GL_QUADS);
    glVertex2i(100,100);
    glVertex2i(225,100);
    glVertex2i(225,195);
    glVertex2i(100,195);
    glEnd();

    if(isNight) glColor3f(0.25f,0.02f,0.02f);
    else glColor3f(0.5f,0.05f,0.05f);
    glBegin(GL_QUADS);
    glVertex2i(100,185);
    glVertex2i(225,185);
    glVertex2i(225,200);
    glVertex2i(100,200);
    glEnd();

    if(isNight) glColor3f(0.45f,0.45f,0.05f);
    else  glColor3f(0.9f,0.9f,0.1f);
    glBegin(GL_QUADS);
    glVertex2i(100,130);
    glVertex2i(225,130);
    glVertex2i(225,138);
    glVertex2i(100,138);
    glEnd();

    if(isNight) glColor3f(1,1,0.3f);
    else glColor3f(1,1,0.3f);
    glBegin(GL_QUADS);
    glVertex2i(115,148);
    glVertex2i(148,148);
    glVertex2i(148,178);
    glVertex2i(115,178);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(163,148);
    glVertex2i(196,148);
    glVertex2i(196,178);
    glVertex2i(163,178);
    glEnd();

    if(isNight) glColor3f(0.25f,0.02f,0.02f);
    else glColor3f(0.5f,0.05f,0.05f);
    glBegin(GL_QUADS);
    glVertex2i(148,100);
    glVertex2i(162,100);
    glVertex2i(162,145);
    glVertex2i(148,145);
    glEnd();

    // COACH 2 (BLUE)
    if(isNight) glColor3f(0.07f,0.27f,0.37f);
    else glColor3f(0.15f,0.55f,0.75f);
    glBegin(GL_QUADS);
    glVertex2i(240,100);
    glVertex2i(355,100);
    glVertex2i(355,195);
    glVertex2i(240,195);
    glEnd();

    if(isNight) glColor3f(0.05f,0.17f,0.25f);
    else glColor3f(0.1f,0.35f,0.5f);
    glBegin(GL_QUADS);
    glVertex2i(240,185);
    glVertex2i(355,185);
    glVertex2i(355,200);
    glVertex2i(240,200);
    glEnd();

    if(isNight) glColor3f(0.45f,0.45f,0.05f);
    else glColor3f(0.9f,0.9f,0.1f);
    glBegin(GL_QUADS);
    glVertex2i(240,130);
    glVertex2i(355,130);
    glVertex2i(355,138);
    glVertex2i(240,138);
    glEnd();

    if(isNight) glColor3f(1,1,0.3f);
    else glColor3f(1,1,0.3f);
    glBegin(GL_QUADS);
    glVertex2i(252,148);
    glVertex2i(285,148);
    glVertex2i(285,178);
    glVertex2i(252,178);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(300,148);
    glVertex2i(333,148);
    glVertex2i(333,178);
    glVertex2i(300,178);
    glEnd();

    if(isNight) glColor3f(0.04f,0.15f,0.22f);
    else  glColor3f(0.08f,0.3f,0.45f);
    glBegin(GL_QUADS);
    glVertex2i(286,100);
    glVertex2i(300,100);
    glVertex2i(300,145);
    glVertex2i(286,145);
    glEnd();

    // COACH 3 (GREEN)
    if(isNight) glColor3f(0.05f,0.30f,0.10f);
    else glColor3f(0.1f,0.6f,0.2f);
    glBegin(GL_QUADS);
    glVertex2i(370,100);
    glVertex2i(485,100);
    glVertex2i(485,195);
    glVertex2i(370,195);
    glEnd();

    if(isNight) glColor3f(0.03f,0.20f,0.06f);
    else glColor3f(0.07f,0.4f,0.13f);
    glBegin(GL_QUADS);
    glVertex2i(370,185);
    glVertex2i(485,185);
    glVertex2i(485,200);
    glVertex2i(370,200);
    glEnd();

    if(isNight) glColor3f(0.45f,0.45f,0.05f);
    else  glColor3f(0.9f,0.9f,0.1f);
    glBegin(GL_QUADS);
    glVertex2i(370,130);
    glVertex2i(485,130);
    glVertex2i(485,138);
    glVertex2i(370,138);
    glEnd();

    if(isNight) glColor3f(1,1,0.3f);
    else glColor3f(1,1,0.3f);
    glBegin(GL_QUADS);
    glVertex2i(382,148);
    glVertex2i(415,148);
    glVertex2i(415,178);
    glVertex2i(382,178);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(430,148);
    glVertex2i(463,148);
    glVertex2i(463,178);
    glVertex2i(430,178);
    glEnd();

    if(isNight) glColor3f(0.03f,0.17f,0.06f);
    else glColor3f(0.06f,0.35f,0.12f);
    glBegin(GL_QUADS);
    glVertex2i(416,100);
    glVertex2i(430,100);
    glVertex2i(430,145);
    glVertex2i(416,145);
    glEnd();

    // COUPLER
    glColor3f(0.8f,0.8f,0.8f);
    glBegin(GL_QUADS);
    glVertex2i(225,140);
    glVertex2i(240,140);
    glVertex2i(240,155);
    glVertex2i(225,155);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2i(355,140);
    glVertex2i(370,140);
    glVertex2i(370,155);
    glVertex2i(355,155);
    glEnd();

    // WHEELS
    float wx[6]={130,190,260,320,390,450};
    for(int i=0;i<6;i++){
        glColor3f(0,0,0);
        glBegin(GL_POLYGON);
        for(int j=0;j<360;j++){
            float a=(j*pi)/180;
        glVertex2f(15*cos(a)+wx[i],15*sin(a)+100);
        }
        glEnd();

        glColor3f(0.5f,0.5f,0.5f);
        glBegin(GL_POLYGON);
        for(int j=0;j<360;j++){
            float a=(j*pi)/180;
        glVertex2f(8*cos(a)+wx[i],8*sin(a)+100);
        }
        glEnd();

        glColor3f(0.8f,0.8f,0.8f);
        glBegin(GL_POLYGON);
        for(int j=0;j<360;j++){
            float a=(j*pi)/180;
        glVertex2f(3*cos(a)+wx[i],3*sin(a)+100);
        }
        glEnd();
    }

    glPopMatrix();
}

// SHIP & BOATS
    if(!isVillage){
        ship(shipX, 100.0f);
    }

    if(isVillage){

// BOAT1
        glPushMatrix();
        glTranslatef(boatX1, 70.0f, 0.0f);
        if(isWinter||isNight)
            glColor3f(0.30f,0.15f,0.04f);
        else glColor3f(0.55f,0.27f,0.07f);

        glBegin(GL_QUADS);
        glVertex2i(380,80);
        glVertex2i(580,80);
        glVertex2i(555,50);
        glVertex2i(405,50);
        glEnd();

        if(isNight) glColor3f(0.5f,0.0f,0.0f);
        else glColor3f(1,0,0);

        glBegin(GL_TRIANGLES);
        glVertex2i(480,80);
        glVertex2i(480,170);
        glVertex2i(555,85);
        glEnd();
        glPopMatrix();

// BOAT2
        glPushMatrix();
        glTranslatef(boatX2, 60.0f, 0.0f);
        if(isWinter||isNight)
            glColor3f(0.30f,0.15f,0.04f);
        else glColor3f(0.55f,0.27f,0.07f);

        glBegin(GL_QUADS);
        glVertex2i(380,80);
        glVertex2i(580,80);
        glVertex2i(555,50);
        glVertex2i(405,50);
        glEnd();

        if(isNight) glColor3f(0.5f,0.0f,0.0f);
        else glColor3f(1,0,0);

        glBegin(GL_TRIANGLES);
        glVertex2i(480,80);
        glVertex2i(480,170);
        glVertex2i(405,85);
        glEnd();
        glPopMatrix();
    }

// RAIN
    if(isRain){
        srand(42);
        glColor3f(0.75f,0.75f,1.0f);
        for(int i=0;i<200;i++){
            float x = (float)(rand()%1000);
            float bY = (float)(rand()%1000);
            float y = bY - fmod(rainY,1000.0f);
            if(y<0) y+=1000;
            glBegin(GL_LINES);
            glVertex2f(x,y);
            glVertex2f(x+5,y-25);
            glEnd();
        }
    }

// SNOWFALL
    if(isSnow){
        srand(123);
        glColor3f(1.0f, 1.0f, 1.0f);
        glPointSize(5.0f);
        glBegin(GL_POINTS);
        for(int i=0;i<220;i++){
            float x = (float)(rand()%1000);
            float bY = (float)(rand()%1000);
            float y = bY - fmod(snowY,1000.0f);
            if(y < 0) y += 1000;
            glVertex2f(x, y);
        }
        glEnd();
    }

    glFlush();
}

// TIMER FUNCTIONS
void busTimer(int v)
{
    if(!isVillage){
        busX -= 5;
        if(busX < -500) busX = 1000;
        busX2 -= 5;
        if(busX2 < -500) busX2 = 1000;
        busWheelAngle += 10;
        if(busWheelAngle > 360) busWheelAngle -= 360;
    }
    glutPostRedisplay();
    glutTimerFunc(27, busTimer, 0);
}

void boatTimer(int v)
{
    boatX1 += 3;
    if(boatX1 > 1200) boatX1 = -1200;
    glutPostRedisplay();
    glutTimerFunc(37, boatTimer, 0);
}

void boat2Timer(int v)
{
    boatX2 -= 3;
    if(boatX2 < -1000) boatX2 = 1000;
    glutPostRedisplay();
    glutTimerFunc(27, boat2Timer, 0);
}

void shipTimer(int v)
{
    shipX -= 2;
    if(shipX < -400) shipX = 1000;
    glutPostRedisplay();
    glutTimerFunc(30, shipTimer, 0);
}

void cloudTimer(int v)
{
    cloud1X += 1.2f;
    if(cloud1X > 1100) cloud1X = -300;
    cloud2X += 1.5f;
    if(cloud2X > 1100) cloud2X = -300;
    cloud3X += 1.0f;
    if(cloud3X > 1100) cloud3X = -300;
    glutPostRedisplay();
    glutTimerFunc(30, cloudTimer, 0);
}

void carTimer(int v)
{
    if(speed > 0)
    {
        carX += speed;
        if(carX > 1300) carX = -300;
        carWheelAngle += 10;
        if(carWheelAngle > 360) carWheelAngle -= 360;
        if(isVillage)
        {
            carX2 -= speed;
            if(carX2 < -300) carX2 = 1300;
            carX3 -= speed;
            if(carX3 < -300) carX3 = 1300;
        }
    }
    glutPostRedisplay();
    glutTimerFunc(24, carTimer, 0);
}

void trainTimer(int v)
{
    if(isNight)
    {
        trainX += 4;
        if(trainX > 1200) trainX = -600;
    }
    glutPostRedisplay();
    glutTimerFunc(20, trainTimer, 0);
}

void rainTimer(int v)
{
    if(isRain)
    {
        rainY += 18;
        if(rainY > 1000) rainY = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, rainTimer, 0);
}

void planeTimer(int v)
{
    if(isNight)
    {
        planex += 6;
        planey += 6 * tan(20.0f * pi / 180.0f);
        float progress = (planex + 300.0f) / 1500.0f;
        if(progress < 0.0f) progress = 0.0f;
        if(progress > 1.0f) progress = 1.0f;
        planeScale = 0.3f + progress * 1.2f;
        if(planex > 1200)
        {
            planex = -300.0f;
            planey = 500.0f;
            planeScale = 0.3f;
        }
    }
    glutPostRedisplay();
    glutTimerFunc(25, planeTimer, 0);
}

void snowTimer(int v)
{
    if(isSnow)
    {
        snowY += 8;
        if(snowY > 1000) snowY = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(30, snowTimer, 0);
}

void windmillTimer(int v)
{
    if(isWindmill && isVillage)
    {
        windmillAngle -= 3.0f;
        if(windmillAngle < -360) windmillAngle += 360;
    }
    glutPostRedisplay();
    glutTimerFunc(25, windmillTimer, 0);
}

// KEYBOARD
void keyboard(unsigned char key, int, int)
{
    switch(key)
    {
        case 27:
            exit(0);
            break;

        case 'n':
        case 'N':
            isNight = true;
            break;

        case 'd':
        case 'D':
            isNight = false;
            break;

        case 's':
        case 'S':
            speed += 5;
            if(speed > 44) speed = 44;
            break;

        case 'b':
        case 'B':
            speed = 0;
            break;

        case 'r':
        case 'R':
            isRain = true;
            rainY  = 0;
            isSnow = false;
            break;

        case 'c':
        case 'C':
            isRain = false;
            break;

        case 'w':
        case 'W':
            isWinter = true;
            isRain   = false;
            break;

        case 'o':
        case 'O':
            if(isWinter)
            {
                isSnow = false;
                snowY  = 0;
            }
            break;

        case 'f':
        case 'F':
            if(isWinter)
            {
                isSnow = true;
                snowY  = 0;
            }
            break;

        case 'q':
        case 'Q':
            isWindmill = false;
            break;

        case 'x':
        case 'X':
            if(isVillage)
            {
                isWindmill = true;
            }
            else
            {
                isWinter = true;
                isRain   = false;
            }
            break;

// STOP WINTER
        case 'v':
        case 'V':
            isWinter = false;
            isSnow   = false;
            isNight  = false;
            break;
    }

    glutPostRedisplay();
}

// MOUSE
void mouse(int button, int state, int x, int y)
{
    if(state == GLUT_DOWN)
    {
        if(button == GLUT_LEFT_BUTTON)
        {
            isVillage = true;
        }
        else if(button == GLUT_RIGHT_BUTTON)
        {
            isWinter  = false;
            isSnow    = false;
            isVillage = false;
        }
    }

    glutPostRedisplay();
}

// INITIALIZATION & MAIN
void init(){ gluOrtho2D(0,1000,0,1000); }

int main(int argc, char** argv){


    cout << " ----- CONTROLS ----- " << endl;
    cout << " "<< endl;

    cout << "  ESC  = EXIT " << endl;
    cout << "  N    = NIGHT " << endl;
    cout << "  D    = DAY  " << endl;
    cout << "  S    = CAR SPEED  " << endl;
    cout << "  B    = STOP CAR" << endl;
    cout << "  R    = RAIN" << endl;
    cout << "  C    = STOP RAIN" << endl;
    cout << "  W    = WINTER  " << endl;
    cout << "  F    = SNOW" << endl;
    cout << "  O    = STOP SNOW" << endl;
    cout << "  X    = WINDMILL" << endl;
    cout << "  Q    = STOP WINDMILL " << endl;
    cout << "  V    = STOP WINTER +  DAY" << endl;

    cout << endl;

    cout << "  MOUSE LEFT CLICK  = VILLAGE   " << endl;
    cout << "  MOUSE RIGHT CLICK = EXIT VILLAGE + DEFAULT CITY " << endl;


    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(1000,1000);
    glutCreateWindow("PROJECT");
    init();
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutMouseFunc(mouse);
    glutTimerFunc(0,carTimer,0);
    glutTimerFunc(0,busTimer,0);
    glutTimerFunc(0,rainTimer,0);
    glutTimerFunc(0,boatTimer,0);
    glutTimerFunc(0,boat2Timer,0);
    glutTimerFunc(0,trainTimer,0);
    glutTimerFunc(0,cloudTimer,0);
    glutTimerFunc(0,planeTimer,0);
    glutTimerFunc(0,snowTimer,0);
    glutTimerFunc(0,shipTimer,0);
    glutTimerFunc(0,windmillTimer,0);
    glutMainLoop();
    return 0;
}
