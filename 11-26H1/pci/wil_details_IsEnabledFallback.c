/*
 * XREFs of wil_details_IsEnabledFallback @ 0x140024AA0
 * Callers:
 *     Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback @ 0x1400274B0 (Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledFallback @ 0x14002A5A8 (Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledFallback @ 0x14002AF24 (Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciDisableSbr__private_IsEnabledFallback @ 0x140030B50 (Feature_Servicing_PciDisableSbr__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledFallback @ 0x140032ED8 (Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledFallback @ 0x140035BB8 (Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140027A8C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x140027B14 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140027C34 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, _QWORD *a3)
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
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, a3);
  }
  return v5 & 1;
}
