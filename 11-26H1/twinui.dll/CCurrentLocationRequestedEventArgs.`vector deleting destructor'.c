/*
 * XREFs of ??_ECCurrentLocationRequestedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCurrentLocationRequestedEventArgs *__fastcall CCurrentLocationRequestedEventArgs::`vector deleting destructor'(
        CCurrentLocationRequestedEventArgs *this,
        char a2)
{
  CTrayClockFlyoutExperienceManager::~CTrayClockFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
