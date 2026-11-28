/*
 * XREFs of ?HitTest@CVirtualDesktopContainerElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803A7050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803942B4 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

char __fastcall CVirtualDesktopContainerElement::HitTest(
        CVirtualDesktopContainerElement *this,
        const struct Geometry::CPoint *a2)
{
  char v2; // bl
  char v3; // di
  CMultitaskingViewElementBase *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v5) = 0;
  v3 = 0;
  if ( *((_QWORD *)this + 99) > 1uLL
    || (v3 = 1, *CMultitaskingViewElementBase::_HitTestChildren(this, &v5, (__int64 *)a2)) )
  {
    v2 = 1;
  }
  if ( (v3 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5, (volatile int *)a2);
  return v2;
}
