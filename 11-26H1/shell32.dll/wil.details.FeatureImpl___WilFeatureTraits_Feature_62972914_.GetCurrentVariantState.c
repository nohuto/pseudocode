/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // edi
  bool v5; // cl
  int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+34h] [rbp-14h] BYREF

  v8 = 0;
  v9 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3C0E3F2, a2, (__int64)&v9, &v8, a3);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = (v8 != 0 ? 0x400 : 0) | ((FeatureVariant & 0x80u) != 0 ? 0x800 : 0);
  v5 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_Future>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Standalone_Future>::GetImpl'::`2'::impl)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60747555>::GetImpl'::`2'::impl);
  v6 = *(_DWORD *)a2;
  if ( v5 && (FeatureVariant & 0xFFFFFE7F) != 0 )
  {
    *(_DWORD *)a2 = v6 ^ (v6 ^ (FeatureVariant << 12)) & 0x3F000;
    *(_DWORD *)(a2 + 4) = (FeatureVariant & 0x100) != 0 ? v9 : 0;
  }
  else
  {
    *(_QWORD *)a2 = v6 & 0xFFFC0FFF;
  }
  return a2;
}
