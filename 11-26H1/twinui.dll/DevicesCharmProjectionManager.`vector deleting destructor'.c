/*
 * XREFs of ??_EDevicesCharmProjectionManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DevicesCharmProjectionManager *__fastcall DevicesCharmProjectionManager::`vector deleting destructor'(
        DevicesCharmProjectionManager *this,
        char a2)
{
  DevicesCharmProjectionManager::~DevicesCharmProjectionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
