/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB75C
 * Callers:
 *     ?Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1F20 (-Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2040 (-Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B20E0 (-Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB900 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1800DB900.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        wchar_t *String1,
        LPCOLESTR lpsz,
        __int64 a3,
        int a4)
{
  unsigned int v7; // ebx
  void *v9; // [rsp+60h] [rbp-51h] BYREF
  __int64 v10; // [rsp+70h] [rbp-41h]
  unsigned __int64 v11; // [rsp+78h] [rbp-39h]
  __int64 v12[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v13; // [rsp+90h] [rbp-21h]
  unsigned __int64 v14; // [rsp+98h] [rbp-19h]
  void *v15; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-1h]
  unsigned __int64 v17; // [rsp+B8h] [rbp+7h]
  __int64 v18[3]; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned __int64 v19; // [rsp+D8h] [rbp+27h]

  v19 = 7LL;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign((void **)v18, (char *)&psz, 0LL);
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  std::wstring::assign((void **)v12, (char *)&psz, 0LL);
  v11 = 7LL;
  v10 = 0LL;
  LOWORD(v9) = 0;
  std::wstring::assign(&v9, (char *)&psz, 0LL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15) = 0;
  std::wstring::assign(&v15, (char *)&psz, 0LL);
  if ( a4 == 11 )
    v7 = 0x7FFFFFFF;
  else
    v7 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
           String1,
           lpsz,
           (__int64)v12,
           0,
           (__int64)v18,
           1,
           a4);
  if ( v17 >= 8 )
    operator delete(v15);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15) = 0;
  if ( v11 >= 8 )
    operator delete(v9);
  v11 = 7LL;
  v10 = 0LL;
  LOWORD(v9) = 0;
  if ( v14 >= 8 )
    operator delete((void *)v12[0]);
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  if ( v19 >= 8 )
    operator delete((void *)v18[0]);
  return v7;
}
