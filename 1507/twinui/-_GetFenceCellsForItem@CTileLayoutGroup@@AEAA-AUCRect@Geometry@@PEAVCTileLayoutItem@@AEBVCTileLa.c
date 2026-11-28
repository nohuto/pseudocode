/*
 * XREFs of ?_GetFenceCellsForItem@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C788
 * Callers:
 *     ?GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@AEBVCTileLayoutMetrics@@AEBUCTileLayoutConstraints@@W4GRID_LAYOUT_DIRECTION@@PEAI@Z @ 0x18059B490 (-GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_.c)
 *     ?GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059B98C (-GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 *     ?IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BE48 (-IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 * Callees:
 *     ?_CalculateFenceCellsFromRect@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@AEAU23@AEBVCTileLayoutMetrics@@@Z @ 0x18059C73C (-_CalculateFenceCellsFromRect@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@AEAU23@AEBVCTileLayoutMet.c)
 */

__int64 __fastcall CTileLayoutGroup::_GetFenceCellsForItem(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r11
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = *(_OWORD *)(a3 + 56);
  CTileLayoutGroup::_CalculateFenceCellsFromRect(a1, a2, v6, a4);
  return v4;
}
