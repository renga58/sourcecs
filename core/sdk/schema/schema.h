#pragma once
#include <filesystem>
#include <fstream>
#include "../../sdk/datatypes/color.h"

namespace Config {
    // Aimbot
    inline bool AimEnabled = true;
    inline float AimFov = 5.0f;
    inline float AimSmooth = 7.0f;
    inline int AimBone = 6; // 6 = Head
    inline int AimKey = 0x01; // Mouse 1

    // Visuals
    inline bool EspEnabled = true;
    inline bool EspBox = true;
    inline bool EspHealth = true;
    inline Color_t EnemyColor{ 255, 0, 0, 255 };

    // Misc
    inline int CameraFov = 90;
    inline bool FovEnabled = true;

    // Kaydet/Yükle Fonksiyonu
    inline void Save() {
        std::string path = std::string(std::getenv("TEMP")) + "\\cs2_config.txt";
        std::ofstream file(path);
        if (file.is_open()) {
            file << "AimFov:" << AimFov << "\n";
            file << "CamFov:" << CameraFov << "\n";
            file.close();
        }
    }
}