/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1800154D8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18000FB50 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ??0CSplashScreenElement@@QEAA@XZ @ 0x180014890 (--0CSplashScreenElement@@QEAA@XZ.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v7; // edi
  CSplashScreenElement *v8; // rax
  DirectUI::Element *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CSplashScreenElement *)DirectUI::AccHAllocAndZero((DirectUI *)0xE8, (unsigned __int64)a2);
  v9 = v8;
  if ( v8 )
  {
    CSplashScreenElement::CSplashScreenElement(v8);
    v7 = DirectUI::Element::Initialize(v9, 2u, a2, a3);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  return (unsigned int)v7;
}
