/*
 * XREFs of ??$CreateAndInit@VCStartPage@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18029C940
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCStartPage@@VElement@DirectUI@@V?$StandardCreator@VCStartPage@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029C9E0 (-CreateInstance@-$ClassInfo@VCStartPage@@VElement@DirectUI@@V-$StandardCreator@VCStartPage@@@3@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CStartPage,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0xC8);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *((_BYTE *)v8 + 192) = 0;
    *(_QWORD *)v8 = &CStartPage::`vftable';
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
