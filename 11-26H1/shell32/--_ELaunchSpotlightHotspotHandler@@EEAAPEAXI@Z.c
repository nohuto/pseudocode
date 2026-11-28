/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x1803969A8
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z @ 0x180396910 (--_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x1800AC058 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(void **this, char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
