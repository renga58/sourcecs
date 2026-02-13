#pragma once
#include <filesystem>
#include <fstream>
#include <string>

// Paylaştığın SDK'daki renk türünü kullanıyoruz
#include "../../sdk/datatypes/color.h"

namespace Config {
    // 🎯 Aimbot Ayarları
    inline bool AimEnabled = true;
    inline float AimFov = 5.0f;
    inline float AimSmooth = 7.0f;
    inline int AimBone = 6;     // HEAD = 6 (entity.h içindeki enumdan alındı)
    inline int AimKey = 0x01;   // Sol Tık (VK_LBUTTON)
    inline bool TeamCheck = true;

    // 👁️ Visuals (ESP)
    inline bool EspEnabled = true;
    inline bool EspBox = true;
    inline bool EspHealth = true;
    inline bool EspName = true;
    inline Color_t EnemyColor{ 255, 0, 0, 255 }; // Kırmızı

    // 🔭 FOV & Radar
    inline int CameraFov = 90;  // m_iDesiredFOV için
    inline bool FovEnabled = false;
    inline bool RadarEnabled = true;

    // 💾 Dosya Sistemi (%TEMP%/cs2_config.txt)
    inline void Save() {
        std::string path = std::string(std::getenv("TEMP")) + "\\cs2_config.txt";
        std::ofstream file(path);
        if (file.is_open()) {
            file << "AimFov:" << AimFov << "\n";
            file << "AimSmooth:" << AimSmooth << "\n";
            file << "CamFov:" << CameraFov << "\n";
            file.close();
        }
    }

    inline void Load() {
        // İleride buraya okuma mantığını da ekleyeceğiz
    }
}