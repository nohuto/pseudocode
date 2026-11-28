/*
 * XREFs of ?_GetFenceCellsForPoint@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@UCPoint@3@AEBVCTileLayoutMetrics@@@Z @ 0x18059C7B4
 * Callers:
 *     ?GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@AEBVCTileLayoutMetrics@@AEBUCTileLayoutConstraints@@W4GRID_LAYOUT_DIRECTION@@PEAI@Z @ 0x18059B490 (-GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_.c)
 * Callees:
 *     ?_CalculateFenceCellsFromRect@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@AEAU23@AEBVCTileLayoutMetrics@@@Z @ 0x18059C73C (-_CalculateFenceCellsFromRect@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@AEAU23@AEBVCTileLayoutMet.c)
 */

__int64 __fastcall CTileLayoutGroup::_GetFenceCellsForPoint(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // r10d
  int v6; // r8d
  int v7; // ecx
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v5 = a4[11];
  v6 = HIDWORD(a3) - a4[26];
  v7 = a4[2] + a4[4];
  v9[0] = v10 / (a4[1] + a4[3]);
  v9[1] = v6 / v7;
  v9[3] = a4[12] + v6 / v7;
  v9[2] = v9[0] + v5;
  CTileLayoutGroup::_CalculateFenceCellsFromRect((unsigned int)(v9[0] + v5), a2, v9, a4);
  return a2;
}
