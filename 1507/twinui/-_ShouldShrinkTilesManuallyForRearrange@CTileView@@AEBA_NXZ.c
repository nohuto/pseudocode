/*
 * XREFs of ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_329debe7479a382d3f5e0a3485fa224a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC2F0 (--$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D3EA8 (-_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 */

char __fastcall CTileView::_ShouldShrinkTilesManuallyForRearrange(CTileView *this)
{
  char v1; // si

  v1 = 0;
  if ( *((char *)this + 208) < 0
    && (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
  {
    return CTileView::_IsTileRearrangeCurrentlyRearranging(this);
  }
  return v1;
}
