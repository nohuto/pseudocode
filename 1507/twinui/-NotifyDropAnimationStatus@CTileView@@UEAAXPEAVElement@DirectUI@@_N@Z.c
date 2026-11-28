/*
 * XREFs of ?NotifyDropAnimationStatus@CTileView@@UEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802CF600
 * Callers:
 *     ?NotifyDropAnimationStatus@CTileView@@WFI@EAAXPEAVElement@DirectUI@@_N@Z @ 0x180153A40 (-NotifyDropAnimationStatus@CTileView@@WFI@EAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTileView::NotifyDropAnimationStatus(CTileView *this, struct DirectUI::Element *a2, char a3)
{
  *((_QWORD *)this + 67) = (unsigned __int64)a2 & -(__int64)(a3 != 0);
  if ( !a3 )
    CTileView::_UpdateTileActions((CTileView *)((char *)this - 32), a2, 0);
}
