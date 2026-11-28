/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18033C350
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180252688 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA-.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1801D1920 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_47942714@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C2DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_47942714@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // edi
  char IsEnabled; // al
  int v6; // ecx
  int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  v9 = 0;
  v10 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x2B2A7A6, a2, (__int64)&v10, &v9, a3);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = (v9 != 0 ? 0x400 : 0) | ((FeatureVariant & 0x80u) != 0 ? 0x800 : 0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_47942714>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_47942714>::GetImpl'::`2'::impl);
  v6 = *(_DWORD *)a2;
  if ( IsEnabled && (FeatureVariant & 0xFFFFFE7F) != 0 )
  {
    *(_DWORD *)a2 = v6 ^ (v6 ^ (FeatureVariant << 12)) & 0x3F000;
    v7 = 6;
    if ( (FeatureVariant & 0x100) != 0 )
      v7 = v10;
    *(_DWORD *)(a2 + 4) = v7;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 6;
    *(_DWORD *)a2 = v6 & 0xFFFC0FFF;
  }
  return a2;
}
