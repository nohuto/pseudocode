/*
 * XREFs of ??$CreateAndInit@VUIUNCBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043D054
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VUIUNCBar@@VElement@DirectUI@@V?$StandardCreator@VUIUNCBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043D290 (-CreateInstance@-$ClassInfo@VUIUNCBar@@VElement@DirectUI@@V-$StandardCreator@VUIUNCBar@@@3@@Dire.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DirectUI::CreateAndInit<UIUNCBar,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0xD0);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &UIUNCBar::`vftable';
    *((_QWORD *)v8 + 25) = 0LL;
    *((_QWORD *)v8 + 24) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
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
