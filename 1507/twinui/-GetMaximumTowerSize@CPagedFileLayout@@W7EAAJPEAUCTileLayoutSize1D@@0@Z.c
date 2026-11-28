/*
 * XREFs of ?GetMaximumTowerSize@CPagedFileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetMaximumTowerSize(
        __int64 a1,
        struct CTileLayoutSize1D *a2,
        struct CTileLayoutSize1D *a3)
{
  return CPagedFileLayout::GetMaximumTowerSize((CPagedFileLayout *)(a1 - 8), a2, a3);
}
