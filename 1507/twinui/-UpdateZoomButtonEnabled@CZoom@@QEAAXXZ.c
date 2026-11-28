/*
 * XREFs of ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34
 * Callers:
 *     ?SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z @ 0x18011AC40 (-SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48 (-InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z.c)
 *     ?AddTile@CTileView@@UEAAJAEBVCTileLayoutData@@@Z @ 0x1802CD790 (-AddTile@CTileView@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC (-SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z.c)
 *     ??$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z @ 0x18011DFFC (--$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CZoom::UpdateZoomButtonEnabled(CZoom *this)
{
  DirectUI::TouchScrollViewer *v2; // rcx
  __int64 v3; // rax
  bool v4; // bp
  bool v5; // r14
  int v6; // edx
  int v7; // eax
  struct DirectUI::Element *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 31)
    && (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11)) )
  {
    v2 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
    v8 = 0LL;
    DirectUI::TouchScrollViewer::GetHScrollbar(v2, &v8);
    v3 = element_cast<DirectUI::ScrollBar>(v8);
    v4 = v3 && DirectUI::BaseScrollBar::IsScrollable((DirectUI::BaseScrollBar *)(v3 + 192));
    v5 = (*((_BYTE *)this + 212) & 0x10) != 0;
    if ( *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11)) + 216)
      && (v7 = *((_DWORD *)this + 53), (v7 & 1) != 0)
      && (v7 & 8) != 0
      && *((float *)this + 6) >= 0.99900001
      && (!v5 || v4) )
    {
      v6 = *((_DWORD *)this + 64) & 0xFFFFFFFB;
    }
    else
    {
      v6 = *((_DWORD *)this + 64) | 4;
    }
    CZoom::SetSemanticZoomButtonState((__int64)this, v6, 0);
  }
}
