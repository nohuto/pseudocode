/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAutoPlayTile@@WBHA@EAAPEAXI@Z
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  }
  return this;
}
