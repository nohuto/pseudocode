/*
 * XREFs of ??_ECTrayBatteryFlyoutExperienceManager@@UEAAPEAXI@Z @ 0x180208DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ @ 0x180208D74 (--1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ.c)
 */

CTrayBatteryFlyoutExperienceManager *__fastcall CTrayBatteryFlyoutExperienceManager::`vector deleting destructor'(
        CTrayBatteryFlyoutExperienceManager *this,
        char a2)
{
  CTrayBatteryFlyoutExperienceManager::~CTrayBatteryFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
