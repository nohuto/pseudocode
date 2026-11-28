/*
 * XREFs of ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?SetSnapPoints@CTileView@@UEAAJPEAN_K@Z @ 0x18011A8A0 (-SetSnapPoints@CTileView@@UEAAJPEAN_K@Z.c)
 *     ?ResetManipulation@CTileView@@UEAAJXZ @ 0x18011ABC0 (-ResetManipulation@CTileView@@UEAAJXZ.c)
 *     ?SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z @ 0x18011AC40 (-SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z @ 0x18011BF1C (-_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 *     ?FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDD10 (-FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?PushScroll@CTileView@@UEAAXH@Z @ 0x1802D1030 (-PushScroll@CTileView@@UEAAXH@Z.c)
 *     ?ScrollToBeginning@CTileView@@UEAAJXZ @ 0x1802D1BD0 (-ScrollToBeginning@CTileView@@UEAAJXZ.c)
 *     ?SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z @ 0x1802D1F70 (-SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z.c)
 *     ?UpdateTouchScrollViewerView@CTileView@@UEAAJXZ @ 0x1802D31A0 (-UpdateTouchScrollViewerView@CTileView@@UEAAJXZ.c)
 *     ?_BeginAutoScroll@CTileView@@AEAAJ_N@Z @ 0x1802D3A94 (-_BeginAutoScroll@CTileView@@AEAAJ_N@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 */

struct DirectUI::TouchScrollViewer *__fastcall CTileView::_GetCurrentScrollViewer(CTileView *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  if ( !*((_QWORD *)v1 + 38) )
  {
    v3 = StrToID(L"ScrollViewer");
    Descendent = DirectUI::Element::FindDescendent(v1, v3);
    v5 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
    CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)v1 + 296, v5);
  }
  return (struct DirectUI::TouchScrollViewer *)*((_QWORD *)v1 + 38);
}
