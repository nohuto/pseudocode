/*
 * XREFs of ?SetDesiredSize@CGridTower@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180154010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTower::SetDesiredSize(CGridTower *this, const struct Geometry::CRect *a2)
{
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)a2;
}
