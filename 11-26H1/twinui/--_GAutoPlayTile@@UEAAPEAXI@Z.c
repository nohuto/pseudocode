/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x1800C59C0
 * Callers:
 *     ??_EAutoPlayTile@@WBHA@EAAPEAXI@Z @ 0x1801627D0 (--_EAutoPlayTile@@WBHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x1800FD098 (--1AutoPlayTile@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  return this;
}
