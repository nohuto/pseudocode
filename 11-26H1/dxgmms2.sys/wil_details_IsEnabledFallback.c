/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1188795706__private_IsEnabledFallback
 *     Feature_1647037753__private_IsEnabledFallback
 *     Feature_3358814523__private_IsEnabledFallback
 *     Feature_3873329464__private_IsEnabledFallback
 *     Feature_631TieAllocationPriorityBugFix__private_IsEnabledFallback
 *     Feature_EnginePpmSettings__private_IsEnabledFallback
 *     Feature_ExclusiveEngineAccess__private_IsEnabledFallback
 *     Feature_GKUSM__private_IsEnabledFallback
 *     Feature_GraphicsKernel2602BugFixes__private_IsEnabledFallback
 *     Feature_GraphicsKernel2606BugFixes__private_IsEnabledFallback
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledFallback
 *     Feature_IntelligentCarveout__private_IsEnabledFallback
 *     Feature_MSRC99365_58294879__private_IsEnabledFallback
 *     Feature_PeriodicTrimImprovements__private_IsEnabledFallback
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledFallback
 *     Feature_ResidencyLimitImprovements__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernel_StabilityImprovements__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernelDwmHangFix__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback
 *     Feature_Servicing_PteDeadLock__private_IsEnabledFallback
 *     Feature_Servicing_VARangeRaceCondition__private_IsEnabledFallback
 *     Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledFallback
 *     Feature_VadAddressValidation__private_IsEnabledFallback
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
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
