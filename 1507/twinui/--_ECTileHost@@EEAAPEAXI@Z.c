/*
 * XREFs of ??_ECTileHost@@EEAAPEAXI@Z @ 0x1802A1E60
 * Callers:
 *     ??_ECTileHost@@GHA@EAAPEAXI@Z @ 0x1801531F0 (--_ECTileHost@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CTileHost@@EEAA@XZ @ 0x1802A1C64 (--1CTileHost@@EEAA@XZ.c)
 */

CTileHost *__fastcall CTileHost::`vector deleting destructor'(CTileHost *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CTileHost::~CTileHost(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
