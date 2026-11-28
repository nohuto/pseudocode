/*
 * XREFs of ??_ECLiveTileDataProvider@@MEAAPEAXI@Z @ 0x180326A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718 (--1CLiveTileDataProvider@@MEAA@XZ.c)
 */

CLiveTileDataProvider *__fastcall CLiveTileDataProvider::`vector deleting destructor'(
        CLiveTileDataProvider *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CLiveTileDataProvider::~CLiveTileDataProvider(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
