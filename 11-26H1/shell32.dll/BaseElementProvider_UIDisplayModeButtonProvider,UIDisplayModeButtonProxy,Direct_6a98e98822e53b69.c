/*
 * XREFs of ?GetPatternProvider@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::GetPatternProvider(
        __int64 a1,
        unsigned int a2,
        IUnknown **a3)
{
  __int64 v6; // rbp
  int PatternProvider; // edi
  IUnknown *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF

  v6 = (int)DirectUI::Schema::PatternFromPatternId(a2);
  PatternProvider = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      *a3 = 0LL;
      LOBYTE(v10) = 0;
      PatternProvider = DirectUI::ElementProvider::DoInvoke(a1 - 16, 10LL, a2, (__int64)&v10, v10);
      if ( PatternProvider >= 0 )
      {
        if ( (_BYTE)v10 )
        {
          DirectUI::AutoLock::AutoLock((__int64)v11, a1 + 208);
          v8 = *(IUnknown **)(a1 + 8 * v6 + 40);
          if ( v8 )
          {
            IUnknown_Set(a3, v8);
          }
          else
          {
            PatternProvider = BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::CreatePatternProvider(
                                a2,
                                a1 - 16,
                                a3);
            if ( PatternProvider >= 0 )
            {
              *(_QWORD *)(a1 + 8 * v6 + 40) = *a3;
            }
          }
          DirectUI::AutoLock::~AutoLock((__int64)v11);
        }
      }
    }
  }
  return (unsigned int)PatternProvider;
}
