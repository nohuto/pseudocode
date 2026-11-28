/*
 * XREFs of ?_CalculateTileZoomLevel@CZoom@@AEBA?AW4TILE_ZOOM_LEVEL@@XZ @ 0x1802E18D4
 * Callers:
 *     ?OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z @ 0x18011DF00 (-OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z.c)
 *     ?SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802E000C (-SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130 (-SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZoom::_CalculateTileZoomLevel(__int64 a1)
{
  if ( *(float *)(a1 + 24) >= 0.99900001 )
    return *(unsigned int *)(a1 + 48);
  else
    return *(unsigned int *)(a1 + 44);
}
