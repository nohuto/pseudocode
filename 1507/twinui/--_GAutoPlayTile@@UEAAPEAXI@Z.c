/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x1801ECD50
 * Callers:
 *     ??_EAutoPlayTile@@WBGI@EAAPEAXI@Z @ 0x18014D0A0 (--_EAutoPlayTile@@WBGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x1801ECBDC (--1AutoPlayTile@@UEAA@XZ.c)
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
