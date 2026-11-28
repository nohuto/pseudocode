/*
 * XREFs of ??$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z @ 0x18011DFFC
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 * Callees:
 *     ??$IsSubclassOf@VScrollBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18011E030 (--$IsSubclassOf@VScrollBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::ScrollBar>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::ScrollBar>() )
    return a1;
  return v1;
}
