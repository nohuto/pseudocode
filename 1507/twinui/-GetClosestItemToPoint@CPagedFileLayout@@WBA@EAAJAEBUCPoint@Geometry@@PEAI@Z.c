/*
 * XREFs of ?GetClosestItemToPoint@CPagedFileLayout@@WBA@EAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180161DB0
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
  return CPagedFileLayout::GetClosestItemToPoint((CPagedFileLayout *)(a1 - 16), a2, a3);
}
