/*
 * XREFs of ?DismissEdgy@CTileView@@UEAAXW4GRID_DISMISS_EDGY_REASON@@@Z @ 0x1802CDB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 */

void __fastcall CTileView::DismissEdgy(__int64 a1)
{
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 360) + 212LL) )
    CTileView::_DeselectItems((HWND *)(a1 - 8));
}
