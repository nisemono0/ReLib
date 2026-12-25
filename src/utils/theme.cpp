#include "utils/theme.hpp"


QPalette Theme::dark() {
    // Edited default fusion dark
    // https://github.com/qt/qtbase/blob/b2d28ec38cfd104dbd6db4364af65e18d98fa387/src/gui/kernel/qplatformtheme.cpp#L389
    const QColor window_text = QColor(240, 240, 240);
    const QColor background = QColor(35, 35, 35);
    const QColor light = background.lighter(150);
    const QColor mid = background.darker(130);
    const QColor mid_light = mid.lighter(110);
    const QColor base = background.darker(140);
    const QColor disabled_base(background);
    const QColor dark = background.darker(150);
    const QColor dark_disabled = QColor(209, 209, 209).darker(110);
    const QColor text = window_text;
    const QColor link = QColor(48, 140, 198);
    const QColor highlight = QColor(55, 65, 81);
    const QColor hightlighted_text = window_text;
    const QColor disabled_text = QColor(130, 130, 130);
    const QColor button = background;
    const QColor shadow = dark.darker(135);
    const QColor disabled_shadow = shadow.lighter(150);
    const QColor disabled_highlight(145, 145, 145);
    const QColor placeholder = QColor(240, 240, 240, 128);

    QPalette fusion_palette(window_text, background, light, dark, mid, text, base);
    fusion_palette.setBrush(QPalette::Midlight, mid_light);
    fusion_palette.setBrush(QPalette::Button, button);
    fusion_palette.setBrush(QPalette::Shadow, shadow);
    fusion_palette.setBrush(QPalette::HighlightedText, hightlighted_text);

    fusion_palette.setBrush(QPalette::Active, QPalette::ToolTipBase, background);
    fusion_palette.setBrush(QPalette::Inactive, QPalette::ToolTipBase, background);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::ToolTipBase, background);

    fusion_palette.setBrush(QPalette::Active, QPalette::ToolTipText, text);
    fusion_palette.setBrush(QPalette::Inactive, QPalette::ToolTipText, text);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::ToolTipText, text);

    fusion_palette.setBrush(QPalette::Disabled, QPalette::Text, disabled_text);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::WindowText, disabled_text);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::ButtonText, disabled_text);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::Base, disabled_base);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::Dark, dark_disabled);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::Shadow, disabled_shadow);

    fusion_palette.setBrush(QPalette::Active, QPalette::Highlight, highlight);
    fusion_palette.setBrush(QPalette::Inactive, QPalette::Highlight, highlight);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::Highlight, disabled_highlight);

    fusion_palette.setBrush(QPalette::Active, QPalette::Accent, highlight);
    fusion_palette.setBrush(QPalette::Inactive, QPalette::Accent, highlight);
    fusion_palette.setBrush(QPalette::Disabled, QPalette::Accent, disabled_highlight);

    fusion_palette.setBrush(QPalette::PlaceholderText, placeholder);

    fusion_palette.setBrush(QPalette::Link, link);

    return fusion_palette;
}
