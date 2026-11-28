/*
 * XREFs of wil_details_IsEnabledFallback @ 0x14000BCA8
 * Callers:
 *     Feature_222712123__private_IsEnabledFallback @ 0x14000B438 (Feature_222712123__private_IsEnabledFallback.c)
 *     Feature_3446300984__private_IsEnabledFallback @ 0x14000B490 (Feature_3446300984__private_IsEnabledFallback.c)
 *     Feature_932341048__private_IsEnabledFallback @ 0x14000CA4C (Feature_932341048__private_IsEnabledFallback.c)
 *     Feature_2429261115__private_IsEnabledFallback @ 0x14000EBC0 (Feature_2429261115__private_IsEnabledFallback.c)
 *     Feature_3010697528__private_IsEnabledFallback @ 0x14000EC18 (Feature_3010697528__private_IsEnabledFallback.c)
 *     Feature_3065405755__private_IsEnabledFallback @ 0x14000FE78 (Feature_3065405755__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14000B8BC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x14000BA28 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x14000BB34 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
