/*
 * XREFs of ??_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::`scalar deleting destructor'(
        CharmsBarStyleFlyoutExperienceManager *this,
        char a2)
{
  CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1F8);
  }
  return this;
}
