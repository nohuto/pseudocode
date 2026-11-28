/*
 * XREFs of ?GetPatternProvider@?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1802DCB60
 * Callers:
 *     ?GetPatternProvider@CGridRootProvider@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180302560 (-GetPatternProvider@CGridRootProvider@@UEAAJHPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreatePatternProvider@?$BaseElementProxy@VCGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1802DC610 (-CreatePatternProvider@-$BaseElementProxy@VCGridRootProxy@@VElementProxy@DirectUI@@@@SAJHPEAVEle.c)
 */

__int64 __fastcall BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::GetPatternProvider(
        __int64 a1,
        unsigned int a2,
        IUnknown **a3)
{
  __int64 v6; // rbp
  int PatternProvider; // edi
  IUnknown *v8; // rdx
  char v10; // [rsp+60h] [rbp+18h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = (int)DirectUI::Schema::PatternFromPatternId(a2);
  PatternProvider = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      *a3 = 0LL;
      v10 = 0;
      PatternProvider = DirectUI::ElementProvider::DoInvoke((DirectUI::ElementProvider *)(a1 - 16), 10, a2, &v10);
      if ( PatternProvider >= 0 )
      {
        if ( v10 )
        {
          DirectUI::AutoLock::AutoLock((DirectUI::AutoLock *)&v11, (struct _RTL_CRITICAL_SECTION *)(a1 + 208));
          v8 = *(IUnknown **)(a1 + 8 * v6 + 40);
          if ( v8 )
          {
            IUnknown_Set(a3, v8);
          }
          else
          {
            PatternProvider = BaseElementProxy<CGridRootProxy,DirectUI::ElementProxy>::CreatePatternProvider(
                                a2,
                                a1 - 16,
                                a3);
            if ( PatternProvider >= 0 )
              *(_QWORD *)(a1 + 8 * v6 + 40) = *a3;
          }
          DirectUI::AutoLock::~AutoLock((DirectUI::AutoLock *)&v11);
        }
      }
    }
  }
  return (unsigned int)PatternProvider;
}
