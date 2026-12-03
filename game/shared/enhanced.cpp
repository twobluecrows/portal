#include "cbase.h"
#include "enhanced.h"

ConVar p2ee_bhopping(
	"p2ee_bhopping", "0",
	FCVAR_REPLICATED | FCVAR_CHEAT,
	"Enable Bhopping (P2EE)"
);

ConVar p2ee_pickup_below(
	"p2ee_pickup_below", "0",
	FCVAR_REPLICATED | FCVAR_CHEAT,
	"Enable picking up props below you (P2EE)"
);

ConVar p2ee_pickup_delay(
	"p2ee_pickup_delay", "1.0",
	FCVAR_REPLICATED | FCVAR_CHEAT,
	"Time (in seconds) of the cooldown after dropping a prop to pick it back up (P2EE)"
);

ConVar p2ee_cube_drop_delay(
	"p2ee_cube_drop_delay", "0.5",
	FCVAR_REPLICATED | FCVAR_CHEAT,
	"Time (in seconds) of the cooldown after picking up a cube to drop it (P2EE)"
	);
