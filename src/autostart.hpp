#pragma once

#include <string>

struct Loadout;

class AutoStarter {
public:
	static bool LaunchPrograms(const std::string &loadoutName = "", bool refreshBrowsers = false);
	static bool LaunchPrograms(const Loadout &loadout, bool refreshBrowsers = false);
	// Starts the loadout's "Before OBS" apps and holds OBS up while they get ready.
	static void LaunchEarlyPrograms(const std::string &loadoutName);
	static bool QuitPrograms(bool automatic = false);
};
