/*
 * XREFs of ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38 (-RefreshScaling@CGridCustomScaling@@QEAAX_N@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930 (-HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHint.c)
 *     ?NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z @ 0x1802DEBF4 (-NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z.c)
 *     ?SetEditMode@CGridCustomScaling@@QEAAX_N@Z @ 0x1802DEE2C (-SetEditMode@CGridCustomScaling@@QEAAX_N@Z.c)
 *     ?_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@@Z @ 0x1802DF1C0 (-_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCu.c)
 *     ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C (-_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridCustomScaling::GetScalingState(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)a1 )
  {
    if ( *(_DWORD *)(a1 + 8) )
      return 1LL;
    result = 2LL;
    if ( *(_DWORD *)(a1 + 4) == -1 )
      return 1LL;
  }
  return result;
}
