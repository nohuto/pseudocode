/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z
 * Callees:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(void **this, char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
