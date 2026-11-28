/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034EE20 (-Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0CDesktopAppSpaceElement@@QEAA@XZ @ 0x18035B720 (--0CDesktopAppSpaceElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDesktopAppSpaceElement,CAppSpaceElement,DirectUI::StandardCreator<CDesktopAppSpaceElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CAppSpaceElement **a4)
{
  CDesktopAppSpaceElement *v7; // rax
  CAppSpaceElement *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CDesktopAppSpaceElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x220);
  v8 = v7;
  if ( v7 )
  {
    CDesktopAppSpaceElement::CDesktopAppSpaceElement(v7);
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
