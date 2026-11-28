/*
 * XREFs of ??_ECImmersiveLauncherApps@@UEAAPEAXI@Z @ 0x18028D3F0
 * Callers:
 *     ??_ECImmersiveLauncherApps@@WDI@EAAPEAXI@Z @ 0x180152C80 (--_ECImmersiveLauncherApps@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 */

CImmersiveLauncherApps *__fastcall CImmersiveLauncherApps::`vector deleting destructor'(
        CImmersiveLauncherApps *this,
        char a2)
{
  CImmersiveLauncherApps::~CImmersiveLauncherApps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
