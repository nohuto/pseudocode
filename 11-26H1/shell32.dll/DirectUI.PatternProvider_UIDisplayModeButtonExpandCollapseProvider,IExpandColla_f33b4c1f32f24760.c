/*
 * XREFs of ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Init@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAAXPEAVElementProvider@2@@Z
 */

__int64 __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Create(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  unsigned int v6; // ebx

  *a2 = 0LL;
  v4 = wil::details::heap_allocator::allocate(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::RefcountBase::RefcountBase((__int64)v4);
    DirectUI::IProvider::IProvider((__int64)(v5 + 2));
    v5[3] = 0LL;
    *v5 = &UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'};
    v6 = 0;
    v5[2] = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable'{for `DirectUI::IProvider'};
    v5[4] = &UIDisplayModeButtonExpandCollapseProvider::`vftable';
    DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Init(
      (__int64)v5,
      a1);
    *a2 = v5 + 4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
