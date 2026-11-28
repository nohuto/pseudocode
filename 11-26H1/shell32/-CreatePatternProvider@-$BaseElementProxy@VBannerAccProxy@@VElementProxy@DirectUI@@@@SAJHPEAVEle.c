/*
 * XREFs of ?CreatePatternProvider@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1805933F8
 * Callers:
 *     ?GetPatternProvider@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180593560 (-GetPatternProvider@-$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::CreatePatternProvider(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // eax

  *a3 = 0LL;
  v5 = DirectUI::Schema::PatternFromPatternId(a1, a2, a3, 0LL);
  return (unsigned int)DirectUI::Schema::CreatePatternProvider(v5, a2, a3);
}
