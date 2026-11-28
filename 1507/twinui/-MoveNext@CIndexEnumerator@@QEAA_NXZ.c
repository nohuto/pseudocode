/*
 * XREFs of ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0
 * Callers:
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ??$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_1bba568d947fd4a2591a254269d27784_@@@Z @ 0x1801BF704 (--$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@-$CTileLayoutContainer@VCTileL.c)
 *     ??$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_95897f55df7a198a244ec15d33c38993_@@@Z @ 0x180592E88 (--$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@-$CTileLayoutContainer@VCTileL.c)
 *     ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084 (-EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x18059B3A8 (-GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIREC.c)
 *     ?GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@AEBVCTileLayoutMetrics@@AEBUCTileLayoutConstraints@@W4GRID_LAYOUT_DIRECTION@@PEAI@Z @ 0x18059B490 (-GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_.c)
 *     ?GetColumnEdgeItem@CTileLayoutGroup@@QEAAIHW4GRID_LAYOUT_POSITION@@@Z @ 0x18059B8F4 (-GetColumnEdgeItem@CTileLayoutGroup@@QEAAIHW4GRID_LAYOUT_POSITION@@@Z.c)
 *     ?_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z @ 0x18059CACC (-_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CIndexEnumerator::MoveNext(CIndexEnumerator *this)
{
  int v2; // ecx
  bool result; // al
  int v4; // ecx
  bool v5; // zf

  v2 = *((_DWORD *)this + 3);
  if ( v2 == *((_DWORD *)this + 1) )
    return 0;
  v4 = *((_DWORD *)this + 2) + v2;
  v5 = v4 == *((_DWORD *)this + 1);
  *((_BYTE *)this + 16) = 1;
  result = !v5;
  *((_DWORD *)this + 3) = v4;
  return result;
}
