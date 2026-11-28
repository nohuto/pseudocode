/*
 * XREFs of ??_GCImmersiveLauncherSearchMediator@@MEAAPEAXI@Z @ 0x18027C950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveLauncherSearchMediator@@MEAA@XZ @ 0x18027C868 (--1CImmersiveLauncherSearchMediator@@MEAA@XZ.c)
 */

CImmersiveLauncherSearchMediator *__fastcall CImmersiveLauncherSearchMediator::`scalar deleting destructor'(
        CImmersiveLauncherSearchMediator *this,
        char a2)
{
  CImmersiveLauncherSearchMediator::~CImmersiveLauncherSearchMediator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
