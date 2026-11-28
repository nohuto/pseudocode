/*
 * XREFs of ??_EDevicesCharmProjectionManager@@UEAAPEAXI@Z @ 0x1804765B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ @ 0x180476294 (--1DevicesCharmProjectionManager@@UEAA@XZ.c)
 */

DevicesCharmProjectionManager *__fastcall DevicesCharmProjectionManager::`vector deleting destructor'(
        DevicesCharmProjectionManager *this,
        char a2)
{
  DevicesCharmProjectionManager::~DevicesCharmProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
