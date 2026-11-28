/*
 * XREFs of ??_ECTileCacheDefaultStartView@@MEAAPEAXI@Z @ 0x180318B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheDefaultStartView@@MEAA@XZ @ 0x1803187A4 (--1CTileCacheDefaultStartView@@MEAA@XZ.c)
 */

CTileCacheDefaultStartView *__fastcall CTileCacheDefaultStartView::`vector deleting destructor'(
        CTileCacheDefaultStartView *this,
        char a2)
{
  CTileCacheDefaultStartView::~CTileCacheDefaultStartView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
