/*
 * XREFs of ?HideContent@CTileView@@UEAAXXZ @ 0x1802CEFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTileView::HideContent(CTileView *this)
{
  int *v1; // rbx
  struct DirectUI::Element *CurrentContent; // rcx

  v1 = (int *)((char *)this - 8);
  if ( *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 408LL) )
  {
    CurrentContent = *(struct DirectUI::Element **)(*(_QWORD *)&v1[4 * v1[254] + 80] + 408LL);
  }
  else
  {
    if ( !CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
      return;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v1);
  }
  DUI_SetAnimatingElementVisible(CurrentContent, 0);
}
