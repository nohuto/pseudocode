/*
 * XREFs of ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x18032EF14
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180339580 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x18033D3A8 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCChartView@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18032E8E8 (--$IsSubclassOf@VCChartView@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CChartView>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CChartView>(a1) )
    return a1;
  return v1;
}
