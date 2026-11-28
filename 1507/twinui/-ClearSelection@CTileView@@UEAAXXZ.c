/*
 * XREFs of ?ClearSelection@CTileView@@UEAAXXZ @ 0x1802CD980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::ClearSelection(HWND *this)
{
  CTileView::_DeselectItems(this - 1);
}
