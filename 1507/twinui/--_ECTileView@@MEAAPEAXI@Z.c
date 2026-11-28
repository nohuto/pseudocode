/*
 * XREFs of ??_ECTileView@@MEAAPEAXI@Z @ 0x1802CD580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 */

CTileView *__fastcall CTileView::`vector deleting destructor'(CTileView *this, char a2)
{
  CTileView::~CTileView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
