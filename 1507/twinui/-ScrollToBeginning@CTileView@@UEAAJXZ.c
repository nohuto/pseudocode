/*
 * XREFs of ?ScrollToBeginning@CTileView@@UEAAJXZ @ 0x1802D1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x1801BCAAC (-ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 */

__int64 __fastcall CTileView::ScrollToBeginning(CTileView *this)
{
  int *v1; // rdi
  DirectUI::BaseScrollViewer *CurrentScrollViewer; // rax
  int v3; // ebx

  v1 = (int *)((char *)this - 8);
  if ( CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8)) )
  {
    CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)v1);
    v3 = DirectUI::BaseScrollViewer::SetXOffset(CurrentScrollViewer, 0);
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v3 >= 0 )
    CSubView::ScheduleDuiLayout(*(DirectUI::Element **)&v1[4 * v1[254] + 80], 2);
  return (unsigned int)v3;
}
