/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_47942714@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // edi
  __int64 v5; // rdx
  char IsEnabled; // al
  int v7; // ecx
  int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h] BYREF

  v10 = 0;
  v11 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x2B2A7A6, a2, (__int64)&v11, &v10, a3);
  *(_QWORD *)a2 = 0LL;
  v5 = v10 != 0 ? 0x400 : 0;
  *(_DWORD *)a2 = v5 | ((FeatureVariant & 0x80u) != 0 ? 0x800 : 0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_47942714>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_47942714>::GetImpl'::`2'::impl,
                v5);
  v7 = *(_DWORD *)a2;
  if ( IsEnabled && (FeatureVariant & 0xFFFFFE7F) != 0 )
  {
    *(_DWORD *)a2 = v7 ^ (v7 ^ (FeatureVariant << 12)) & 0x3F000;
    v8 = 6;
    if ( (FeatureVariant & 0x100) != 0 )
    {
      v8 = v11;
    }
    *(_DWORD *)(a2 + 4) = v8;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 6;
    *(_DWORD *)a2 = v7 & 0xFFFC0FFF;
  }
  return a2;
}
