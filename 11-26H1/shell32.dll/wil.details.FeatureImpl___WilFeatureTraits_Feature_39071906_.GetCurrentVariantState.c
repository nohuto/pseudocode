/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::GetCurrentVariantState(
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
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x25430A2, a2, (__int64)&v10, &v9, a3);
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
