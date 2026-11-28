/*
 * XREFs of ?_CalculateFenceCellsFromRect@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@AEAU23@AEBVCTileLayoutMetrics@@@Z @ 0x18059C73C
 * Callers:
 *     ?_GetFenceCellsForItem@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C788 (-_GetFenceCellsForItem@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLa.c)
 *     ?_GetFenceCellsForPoint@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@UCPoint@3@AEBVCTileLayoutMetrics@@@Z @ 0x18059C7B4 (-_GetFenceCellsForPoint@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@UCPoint@3@AEBVCTileLayoutMetric.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayoutGroup::_CalculateFenceCellsFromRect(__int64 a1, __int64 a2, int *a3, _DWORD *a4)
{
  int v4; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax

  v4 = *a3;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  v6 = v4 % a4[13];
  v7 = a4[11];
  if ( v6 == 1 )
    *(_DWORD *)a2 -= v7;
  else
    *(_DWORD *)(a2 + 8) += v7;
  v8 = a4[12];
  if ( a3[1] % a4[14] == 1 )
    *(_DWORD *)(a2 + 4) -= v8;
  else
    *(_DWORD *)(a2 + 12) += v8;
  return a2;
}
