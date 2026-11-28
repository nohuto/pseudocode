/*
 * XREFs of ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18
 * Callers:
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?SetSnapPoints@CTileView@@UEAAJPEAN_K@Z @ 0x18011A8A0 (-SetSnapPoints@CTileView@@UEAAJPEAN_K@Z.c)
 *     ?OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z @ 0x18011DF00 (-OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 *     ?_UpdateForZoomStateChange@CTileView@@AEAAXXZ @ 0x1802DA984 (-_UpdateForZoomStateChange@CTileView@@AEAAXXZ.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 *     ??$s_EnumAdaptor@V_lambda_89fd1ae7150c8179df4f45b759eba07a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89fd1ae7150c8179df4f45b759eba07a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DF6B8 (--$s_EnumAdaptor@V_lambda_89fd1ae7150c8179df4f45b759eba07a_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     <none>
 */

char __fastcall CZoom::IsZoomInProgress(DirectUI::TouchScrollViewer **this)
{
  bool IsManualVisualSwapInProgress; // al
  char v3; // dl

  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(this[13]);
  v3 = 0;
  if ( IsManualVisualSwapInProgress || *((_BYTE *)this + 216) )
    return 1;
  return v3;
}
