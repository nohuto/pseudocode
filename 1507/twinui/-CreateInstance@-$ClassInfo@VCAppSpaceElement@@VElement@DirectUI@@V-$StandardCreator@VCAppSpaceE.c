/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAppSpaceElement@@QEAA@XZ @ 0x18034E580 (--0CAppSpaceElement@@QEAA@XZ.c)
 *     ?Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034EE20 (-Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppSpaceElement,DirectUI::Element,DirectUI::StandardCreator<CAppSpaceElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CAppSpaceElement **a4)
{
  CAppSpaceElement *v7; // rax
  CAppSpaceElement *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CAppSpaceElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1E8);
  v8 = v7;
  if ( v7 )
  {
    CAppSpaceElement::CAppSpaceElement(v7);
    v10 = CAppSpaceElement::Initialize(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
