/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x180360114
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z @ 0x18035FFF0 (--_ETabletModeController@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035FC20 (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x328);
  return this;
}
