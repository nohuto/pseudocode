/*
 * XREFs of ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1804B3BB0
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1804B3CF0 (-CreatePatternProvider@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@S.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Init@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAAXPEAVElementProvider@2@@Z @ 0x1804B44D0 (-Init@-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$0.c)
 */

__int64 __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Create(
        __int64 a1,
        _QWORD *a2)
{
  DirectUI::RefcountBase *v4; // rax
  DirectUI::RefcountBase *v5; // rsi
  unsigned int v6; // ebx

  *a2 = 0LL;
  v4 = (DirectUI::RefcountBase *)wil::details::heap_allocator::allocate(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::RefcountBase::RefcountBase(v4);
    DirectUI::IProvider::IProvider((DirectUI::RefcountBase *)((char *)v5 + 16));
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'};
    v6 = 0;
    *((_QWORD *)v5 + 2) = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable'{for `DirectUI::IProvider'};
    *((_QWORD *)v5 + 4) = &UIDisplayModeButtonExpandCollapseProvider::`vftable';
    DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Init(v5, a1);
    *a2 = (char *)v5 + 32;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
