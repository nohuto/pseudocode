/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // edx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF
  enum FEATURE_CHANGE_TIME v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 0;
  v8 = FEATURE_CHANGE_TIME_READ;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x36C6E83, (__int64)a2, (__int64)&v8, &v7, a3);
  v5 = (v7 != 0 ? 0x400 : 0) | ((FeatureVariant & 0x80u) != 0 ? 0x800 : 0);
  if ( (FeatureVariant & 0xFFFFFE7F) != 0 && (v5 |= (FeatureVariant & 0x3F) << 12, (FeatureVariant & 0x100) != 0) )
  {
    a2[1] = v8;
  }
  else
  {
    a2[1] = 0;
  }
  *a2 = v5;
  return a2;
}
