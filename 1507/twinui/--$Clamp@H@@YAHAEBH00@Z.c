/*
 * XREFs of ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4
 * Callers:
 *     ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74 (-GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ.c)
 *     ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0 (-GetScrollPositionPixels@CTileView@@UEAAHXZ.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ??0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z @ 0x18011FEC0 (--0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z.c)
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 *     ?GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594FC0 (-GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DI.c)
 *     ?_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x180599B58 (-_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Clamp<int>(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = *a1;
  if ( (int)result < (int)*a2 )
    return *a2;
  if ( (int)result > (int)*a3 )
    return *a3;
  return result;
}
