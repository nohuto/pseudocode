/*
 * XREFs of ?AddTransientRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

void __fastcall CSwapChainBuffer::AddTransientRegion(
        const struct FastRegion::Internal::CRgnData **this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  int v4; // eax
  FastRegion::CRegion *v5[10]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  CRegion::CRegion((CRegion *)v5, (const struct MilRectU *)(this + 2));
  v4 = FastRegion::CRegion::Intersect(v5, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      433LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
      (const char *)(unsigned int)v4,
      (int)v5[0]);
  }
  CRegion::Union(this + 15, v5);
  FastRegion::CRegion::FreeMemory(v5);
}
