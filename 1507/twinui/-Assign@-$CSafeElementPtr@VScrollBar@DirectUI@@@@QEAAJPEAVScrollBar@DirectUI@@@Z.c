/*
 * XREFs of ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8
 * Callers:
 *     ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0 (-IsRTL@CTileView@@UEAA_NXZ.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetDUIElements@CZoom@@QEAAJPEAVTouchScrollViewer@DirectUI@@PEAVScrollBar@3@PEAVElement@3@2@Z @ 0x18011DB80 (-SetDUIElements@CZoom@@QEAAJPEAVTouchScrollViewer@DirectUI@@PEAVScrollBar@3@PEAVElement@3@2@Z.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 *     ?AddControls@CTileView@@UEAAJPEAX@Z @ 0x1802CD620 (-AddControls@CTileView@@UEAAJPEAX@Z.c)
 *     ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8 (-InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 */

int __fastcall CSafeElementPtr<DirectUI::ScrollBar>::Assign(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  CSafeElementPtr<CSubView>::Unassign(a1);
  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
