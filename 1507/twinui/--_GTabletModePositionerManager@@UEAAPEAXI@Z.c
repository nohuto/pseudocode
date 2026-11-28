/*
 * XREFs of ??_GTabletModePositionerManager@@UEAAPEAXI@Z @ 0x1804BBEB4
 * Callers:
 *     ??_ETabletModePositionerManager@@WBA@EAAPEAXI@Z @ 0x18015E910 (--_ETabletModePositionerManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModePositionerManager@@UEAA@XZ @ 0x1804BBCA4 (--1TabletModePositionerManager@@UEAA@XZ.c)
 */

TabletModePositionerManager *__fastcall TabletModePositionerManager::`scalar deleting destructor'(
        TabletModePositionerManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  TabletModePositionerManager::~TabletModePositionerManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
