/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB63C
 * Callers:
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B6660 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB900 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1800DB900.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        wchar_t *String1,
        __int64 a2,
        const OLECHAR *a3,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned int v9; // ebx
  void *v11; // [rsp+58h] [rbp-31h] BYREF
  __int64 v12; // [rsp+68h] [rbp-21h]
  unsigned __int64 v13; // [rsp+70h] [rbp-19h]
  __int64 v14[3]; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp+7h]

  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign((void **)v14, (char *)&psz, 0LL);
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11) = 0;
  std::wstring::assign(&v11, (char *)&psz, 0LL);
  if ( a6 == 11 )
    v9 = 0x7FFFFFFF;
  else
    v9 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(String1, a3, a4, 0, (__int64)v14, a5, a6);
  if ( v13 >= 8 )
    operator delete(v11);
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11) = 0;
  if ( v15 >= 8 )
    operator delete((void *)v14[0]);
  return v9;
}
