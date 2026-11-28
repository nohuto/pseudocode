/*
 * XREFs of ??_GTabletModePositioner@@UEAAPEAXI@Z @ 0x1800FA300
 * Callers:
 *     ??_ETabletModePositioner@@WBA@EAAPEAXI@Z @ 0x18015E980 (--_ETabletModePositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModePositioner@@UEAA@XZ @ 0x1800FA1A8 (--1TabletModePositioner@@UEAA@XZ.c)
 */

TabletModePositioner *__fastcall TabletModePositioner::`scalar deleting destructor'(
        TabletModePositioner *this,
        char a2)
{
  TabletModePositioner::~TabletModePositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
