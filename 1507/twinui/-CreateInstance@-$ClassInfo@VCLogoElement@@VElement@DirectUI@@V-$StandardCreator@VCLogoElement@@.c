/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCLogoElement@@VElement@DirectUI@@V?$StandardCreator@VCLogoElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035E560
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CLogoElement@@QEAA@XZ @ 0x18035E408 (--0CLogoElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CLogoElement,DirectUI::Element,DirectUI::StandardCreator<CLogoElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CLogoElement *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CLogoElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x128);
  v8 = v7;
  if ( v7 )
  {
    CLogoElement::CLogoElement(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
