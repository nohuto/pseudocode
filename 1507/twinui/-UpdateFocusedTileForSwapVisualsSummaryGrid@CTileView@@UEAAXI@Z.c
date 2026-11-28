/*
 * XREFs of ?UpdateFocusedTileForSwapVisualsSummaryGrid@CTileView@@UEAAXI@Z @ 0x1802D2C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::UpdateFocusedTileForSwapVisualsSummaryGrid(CTileView *this, int a2)
{
  *((_DWORD *)this + 71) = a2;
  CTileView::_UpdateFocusForSemanticSwitch((CTileView *)((char *)this - 96));
}
