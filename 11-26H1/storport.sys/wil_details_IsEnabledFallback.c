/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_3072306489__private_IsEnabledFallback
 *     Feature_3699871033__private_IsEnabledFallback
 *     Feature_717459768__private_IsEnabledFallback
 *     Feature_BrEnableIce8480__private_IsEnabledFallback
 *     Feature_BrFixSteelixUfsIceRegression__private_IsEnabledFallback
 *     Feature_BrStorUfsCryptoMsi__private_IsEnabledFallback
 *     Feature_DlrmFixInitRace__private_IsEnabledFallback
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledFallback
 *     Feature_FixDpcRedirectionIoLoss__private_IsEnabledFallback
 *     Feature_FixKcsanRacyAccessIssues__private_IsEnabledFallback
 *     Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledFallback
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledFallback
 *     Feature_FixStuckBypassQueue__private_IsEnabledFallback
 *     Feature_NativeNVMeCrashdumpByDefault__private_IsEnabledFallback
 *     Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledFallback
 *     Feature_Servicing_HotPlugActiveGroupCount__private_IsEnabledFallback
 *     Feature_Servicing_MSRC107167__private_IsEnabledFallback
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledFallback
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback
 *     Feature_SteelixSglModeFix__private_IsEnabledFallback
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledFallback
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledFallback
 *     Feature_SurfaceUfsHealthInfo__private_IsEnabledFallback
 *     Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledFallback
 *     Feature_TBTNVMe_RTD3__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
