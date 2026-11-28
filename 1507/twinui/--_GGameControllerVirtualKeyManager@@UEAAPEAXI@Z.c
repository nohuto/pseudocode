/*
 * XREFs of ??_GGameControllerVirtualKeyManager@@UEAAPEAXI@Z @ 0x180134554
 * Callers:
 *     ??_EGameControllerVirtualKeyManager@@WCA@EAAPEAXI@Z @ 0x180151E10 (--_EGameControllerVirtualKeyManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1GameControllerVirtualKeyManager@@UEAA@XZ @ 0x1801344A8 (--1GameControllerVirtualKeyManager@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall GameControllerVirtualKeyManager::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  GameControllerVirtualKeyManager::~GameControllerVirtualKeyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
