/*
 * XREFs of ?HitTest@CMultitaskingViewElementBase@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180393B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMultitaskingViewElementBase::HitTest(CMultitaskingViewElementBase *this, const struct tagPOINT *a2)
{
  return Geometry::CRect::Contains((CMultitaskingViewElementBase *)((char *)this + 48), a2);
}
