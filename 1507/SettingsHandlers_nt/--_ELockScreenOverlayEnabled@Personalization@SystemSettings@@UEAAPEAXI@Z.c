/*
 * XREFs of ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x180157B1C (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenOverlayEnabled *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled::~LockScreenOverlayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
