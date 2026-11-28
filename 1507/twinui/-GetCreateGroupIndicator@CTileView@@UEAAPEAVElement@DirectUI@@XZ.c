/*
 * XREFs of ?GetCreateGroupIndicator@CTileView@@UEAAPEAVElement@DirectUI@@XZ @ 0x1802CE0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ @ 0x1802D43D8 (-_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ.c)
 */

struct DirectUI::Element *__fastcall CTileView::GetCreateGroupIndicator(CTileView *this)
{
  CTileView::_EnsureCreateGroupIndicator((CTileView *)((char *)this - 112));
  return (struct DirectUI::Element *)*((_QWORD *)this + 55);
}
