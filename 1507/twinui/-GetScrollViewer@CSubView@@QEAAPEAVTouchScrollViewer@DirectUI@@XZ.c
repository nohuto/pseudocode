/*
 * XREFs of ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C
 * Callers:
 *     ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4 (-CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z @ 0x18011CE4C (-_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 *     ?OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z @ 0x1802D0AC0 (-OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ @ 0x1802D3984 (-_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x180302660 (-Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 */

struct DirectUI::TouchScrollViewer *__fastcall CSubView::GetScrollViewer(CSubView *this)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  if ( !*((_QWORD *)this + 38) )
  {
    v3 = StrToID(L"ScrollViewer");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v5 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
    CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)this + 296, v5);
  }
  return (struct DirectUI::TouchScrollViewer *)*((_QWORD *)this + 38);
}
