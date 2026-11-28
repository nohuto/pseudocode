/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1804E11F4
 * Callers:
 *     ??_ETabletModeController@@WCA@EAAPEAXI@Z @ 0x18015F480 (--_ETabletModeController@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ @ 0x1804E0E58 (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
