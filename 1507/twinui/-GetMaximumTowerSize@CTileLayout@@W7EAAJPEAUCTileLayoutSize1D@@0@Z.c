/*
 * XREFs of ?GetMaximumTowerSize@CTileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180161A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetMaximumTowerSize(
        __int64 a1,
        struct CTileLayoutSize1D *a2,
        struct CTileLayoutSize1D *a3)
{
  return CTileLayout::GetMaximumTowerSize((CTileLayout *)(a1 - 8), a2, a3);
}
