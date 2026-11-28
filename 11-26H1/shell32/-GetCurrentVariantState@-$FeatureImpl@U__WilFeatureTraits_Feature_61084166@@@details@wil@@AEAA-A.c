/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804767C8
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180476484 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@AEAA-AT.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1801D1920 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E1C68 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3E10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // edi
  char IsEnabled; // al
  int v6; // edx
  unsigned int v7; // edx
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  v9 = 0;
  v10 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3A41206, a2, (__int64)&v10, &v9, a3);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = (v9 != 0 ? 0x400 : 0) | ((FeatureVariant & 0x80u) != 0 ? 0x800 : 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::GetImpl'::`2'::impl);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60747555>::GetImpl'::`2'::impl);
  v6 = *(_DWORD *)a2;
  if ( IsEnabled )
  {
    if ( (FeatureVariant & 0xFFFFFE7F) != 0 )
    {
      *(_DWORD *)a2 = v6 ^ (v6 ^ (FeatureVariant << 12)) & 0x3F000;
      *(_DWORD *)(a2 + 4) = (FeatureVariant & 0x100) != 0 ? v10 : 0;
      return a2;
    }
    v7 = v6 & 0xFFFC0FFF | 0x1000;
  }
  else
  {
    v7 = v6 & 0xFFFC0FFF;
  }
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = v7;
  return a2;
}
