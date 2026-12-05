#pragma once

class MATMaterial
{  
    public:
        FVector3D Color;

    MATMaterial(int r, int g, int b) : Color(r, g, b) {}

    MATMaterial() : Color(FVector3D::Unit()) {}
};
