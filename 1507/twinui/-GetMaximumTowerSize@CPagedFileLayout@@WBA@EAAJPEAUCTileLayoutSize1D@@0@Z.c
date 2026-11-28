/*
 * XREFs of ?GetMaximumTowerSize@CPagedFileLayout@@WBA@EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162020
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
  return CPagedFileLayout::GetMaximumTowerSize((CPagedFileLayout *)(a1 - 16), a2, a3);
}
