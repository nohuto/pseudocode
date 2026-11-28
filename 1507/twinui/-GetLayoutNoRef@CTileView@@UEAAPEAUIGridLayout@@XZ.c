/*
 * XREFs of ?GetLayoutNoRef@CTileView@@UEAAPEAUIGridLayout@@XZ @ 0x180153D80
 * Callers:
 *     ?GetLayoutNoRef@CTileView@@W7EAAPEAUIGridLayout@@XZ @ 0x1801539B0 (-GetLayoutNoRef@CTileView@@W7EAAPEAUIGridLayout@@XZ.c)
 * Callees:
 *     <none>
 */

struct IGridLayout *__fastcall CTileView::GetLayoutNoRef(CTileView *this)
{
  return (struct IGridLayout *)*((_QWORD *)this + 20);
}
