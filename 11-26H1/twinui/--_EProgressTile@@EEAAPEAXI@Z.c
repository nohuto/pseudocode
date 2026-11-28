/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x18030AA30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x18030A9A4 (--1ProgressTile@@EEAA@XZ.c)
 */

ProgressTile *__fastcall ProgressTile::`vector deleting destructor'(ProgressTile *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  return this;
}
