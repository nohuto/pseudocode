/*
 * XREFs of ??_ETabletModeViewManager@@UEAAPEAXI@Z @ 0x1801363A8
 * Callers:
 *     ??_ETabletModeViewManager@@WBA@EAAPEAXI@Z @ 0x18015EC30 (--_ETabletModeViewManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeViewManager@@UEAA@XZ @ 0x1801363E0 (--1TabletModeViewManager@@UEAA@XZ.c)
 */

TabletModeViewManager *__fastcall TabletModeViewManager::`vector deleting destructor'(
        TabletModeViewManager *this,
        char a2)
{
  TabletModeViewManager::~TabletModeViewManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
