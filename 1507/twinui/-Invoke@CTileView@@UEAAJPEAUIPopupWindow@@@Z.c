/*
 * XREFs of ?Invoke@CTileView@@UEAAJPEAUIPopupWindow@@@Z @ 0x1802CF210
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 */

__int64 __fastcall CTileView::Invoke(HWND *this, struct IPopupWindow *a2)
{
  CTileView::_DeselectItems(this - 8);
  return 0LL;
}
