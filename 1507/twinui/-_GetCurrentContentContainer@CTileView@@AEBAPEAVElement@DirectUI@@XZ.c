/*
 * XREFs of ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?SetReflowStyle@CTileView@@UEAAXW4GRID_REFLOW_STYLE@@@Z @ 0x18011A7E0 (-SetReflowStyle@CTileView@@UEAAXW4GRID_REFLOW_STYLE@@@Z.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128 (-_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CTileView::_GetCurrentContentContainer(CSubView **this)
{
  return CSubView::GetContentContainer(this[2 * *((int *)this + 254) + 40]);
}
