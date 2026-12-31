
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(HidePercentPlayLayer, PlayLayer) {
    void updateProgressbar() {
        PlayLayer::updateProgressbar();

        if (m_isPlatformer || !m_percentageLabel)
            return;

        float percent = std::clamp(getCurrentPercent(), 0.f, 100.f);

        if (m_decimalPercentage) {
            m_percentageLabel->setString(
                fmt::format("{:.2f}", percent).c_str()
            );
        } else {
            m_percentageLabel->setString(
                std::to_string(static_cast<int>(percent)).c_str()
            );
        }
    }
};
