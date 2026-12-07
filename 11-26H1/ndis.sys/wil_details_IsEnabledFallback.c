/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_3014440251__private_IsEnabledFallback
 *     Feature_359445817__private_IsEnabledFallback
 *     Feature_BindEngineWatchdog__private_IsEnabledFallback
 *     Feature_CFHCancelTimerFix__private_IsEnabledFallback
 *     Feature_NdisDetectCircularNblChain__private_IsEnabledFallback
 *     Feature_NdisTelemetrySummer26__private_IsEnabledFallback
 *     Feature_NdisTriageData__private_IsEnabledFallback
 *     Feature_NDPQualityFall26__private_IsEnabledFallback
 *     Feature_NDPQualitySpring26__private_IsEnabledFallback
 *     Feature_NDPQualitySummer26__private_IsEnabledFallback
 *     Feature_NDPSfiSpring2026__private_IsEnabledFallback
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // al
  char v7; // bp
  char v8; // r15
  char v9; // di

  v5 = a1;
  v6 = a1;
  v7 = a1;
  v8 = a1;
  if ( (a1 & 2) != 0 )
  {
    v9 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v9 = v6;
    v5 = v6;
    v7 = v6;
    v8 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v9, a2);
    if ( a2 == 3 || (v7 = v8, v6 = v5, a2 == 4) )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v9, a2, (__int64)a3);
      v6 = v7;
    }
  }
  return v6 & 1;
}
