/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x18034AF8C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034BC80 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v7; // edi
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xF0uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::Element(v8);
    *(_QWORD *)v9 = &CSplashScreenElement::`vftable';
    *((_QWORD *)v9 + 25) = 0LL;
    *((_QWORD *)v9 + 26) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
    *((_DWORD *)v9 + 58) = 100;
    *((_QWORD *)v9 + 27) = 0LL;
    *((_QWORD *)v9 + 28) = 0LL;
    v7 = DirectUI::Element::Initialize(v9, 2u, a2, a3);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  return (unsigned int)v7;
}
