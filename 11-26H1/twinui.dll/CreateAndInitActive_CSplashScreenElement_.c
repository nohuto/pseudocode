/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v7; // edi
  LPVOID v8; // rax
  __int64 v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = wil::details::heap_allocator::allocate(0xF0uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    DirectUI::Element::Element(v8);
    *(_QWORD *)v9 = &CSplashScreenElement::`vftable';
    *(_QWORD *)(v9 + 200) = 0LL;
    *(_QWORD *)(v9 + 208) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
    *(_DWORD *)(v9 + 232) = 100;
    *(_QWORD *)(v9 + 216) = 0LL;
    *(_QWORD *)(v9 + 224) = 0LL;
    v7 = DirectUI::Element::Initialize(v9, 2LL, a2, a3);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7LL), v7 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0LL);
    }
    else
    {
      *a4 = v9;
    }
  }
  return (unsigned int)v7;
}
