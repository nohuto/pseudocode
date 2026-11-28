/*
 * XREFs of ??_ECImmersiveLauncherSearchTaskBase@@UEAAPEAXI@Z @ 0x18027F460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveLauncherSearchTaskBase@@UEAA@XZ @ 0x18027F35C (--1CImmersiveLauncherSearchTaskBase@@UEAA@XZ.c)
 */

CImmersiveLauncherSearchTaskBase *__fastcall CImmersiveLauncherSearchTaskBase::`vector deleting destructor'(
        CImmersiveLauncherSearchTaskBase *this,
        char a2)
{
  CImmersiveLauncherSearchTaskBase::~CImmersiveLauncherSearchTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
