/*
 * XREFs of ?GetClosestItemToPoint@CPagedFileLayout@@W7EAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180161DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetClosestItemToPoint(
        __int64 a1,
        const struct Geometry::CPoint *a2,
        unsigned int *a3)
{
  return CPagedFileLayout::GetClosestItemToPoint((CPagedFileLayout *)(a1 - 8), a2, a3);
}
