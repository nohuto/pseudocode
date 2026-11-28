/*
 * XREFs of ?CellArrayBoundsUpdated@CItemLayoutResolver@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1805C6B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemLayoutResolver::CellArrayBoundsUpdated(
        CItemLayoutResolver *this,
        const struct Geometry::CRect *a2)
{
  CItemLayoutResolver::_NotifyLayoutBoundsChange((CItemLayoutResolver *)((char *)this - 8), a2);
}
