/*
 * XREFs of ?GetMaximumTowerSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x1801619F0
 * Callers:
 *     ?GetMaximumTowerSize@CTileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180161A10 (-GetMaximumTowerSize@CTileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetMaximumTowerSize(
        CTileLayout *this,
        struct CTileLayoutSize1D *a2,
        struct CTileLayoutSize1D *a3)
{
  *(_QWORD *)a2 = *(_QWORD *)((char *)this + 196);
  *(_QWORD *)a3 = *(_QWORD *)((char *)this + 100);
  return 0LL;
}
