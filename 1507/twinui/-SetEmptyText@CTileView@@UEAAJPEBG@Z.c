/*
 * XREFs of ?SetEmptyText@CTileView@@UEAAJPEBG@Z @ 0x1802D1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58 (-_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 */

int __fastcall CTileView::SetEmptyText(CTileView *this, const unsigned __int16 *a2)
{
  DirectUI::Element *CurrentEmptyViewElement; // rax

  CurrentEmptyViewElement = CTileView::_GetCurrentEmptyViewElement((CTileView *)((char *)this - 8));
  return DirectUI::Element::SetContentString(CurrentEmptyViewElement, a2);
}
