/*
 * XREFs of ?FindNearestGroupFromPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@PEA_K@Z @ 0x180161760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::FindNearestGroupFromPoint(
        __int64 a1,
        const struct Geometry::CPoint *a2,
        unsigned __int64 *a3)
{
  return CTileLayout::FindNearestGroupFromPoint((CTileLayout *)(a1 - 8), a2, a3);
}
