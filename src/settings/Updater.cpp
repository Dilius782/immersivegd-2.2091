#include "Settings.hpp"

$on_mod(Loaded) {
    ModSettings::get().pull();

    listenForAllSettingChanges([](std::string_view, std::shared_ptr<SettingV3> idk){
        ModSettings::get().pull();
    });
}
