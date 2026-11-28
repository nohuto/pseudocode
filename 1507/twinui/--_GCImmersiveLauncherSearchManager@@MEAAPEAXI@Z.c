/*
 * XREFs of ??_GCImmersiveLauncherSearchManager@@MEAAPEAXI@Z @ 0x18027D320
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveLauncherSearchManager@@MEAA@XZ @ 0x18027D294 (--1CImmersiveLauncherSearchManager@@MEAA@XZ.c)
 */

CImmersiveLauncherSearchManager *__fastcall CImmersiveLauncherSearchManager::`scalar deleting destructor'(
        CImmersiveLauncherSearchManager *this,
        char a2)
{
  CImmersiveLauncherSearchManager::~CImmersiveLauncherSearchManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
