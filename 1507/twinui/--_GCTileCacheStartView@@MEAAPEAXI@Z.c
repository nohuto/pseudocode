/*
 * XREFs of ??_GCTileCacheStartView@@MEAAPEAXI@Z @ 0x180318C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheStartView@@MEAA@XZ @ 0x18031892C (--1CTileCacheStartView@@MEAA@XZ.c)
 */

CTileCacheStartView *__fastcall CTileCacheStartView::`scalar deleting destructor'(CTileCacheStartView *this, char a2)
{
  CTileCacheStartView::~CTileCacheStartView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
