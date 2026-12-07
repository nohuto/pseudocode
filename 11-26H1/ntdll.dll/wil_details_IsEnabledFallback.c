/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_2609059128__private_IsEnabledFallback
 *     Feature_2702939450__private_IsEnabledFallback
 *     Feature_372663611__private_IsEnabledFallback
 *     Feature_Arm64VcRedistRedirect__private_IsEnabledFallback
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback
 *     Feature_DriverSetup_ReofferFingerprinting_v2__private_IsEnabledFallback
 *     Feature_FixTruncationNonTerminatedStrings__private_IsEnabledFallback
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledFallback
 *     Feature_LearningModeTraceService__private_IsEnabledFallback
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback
 *     Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledFallback
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledFallback
 *     Feature_Servicing_LdrpResSearchResourceInsideDirectory_BoundCheck_Fix__private_IsEnabledFallback
 *     Feature_Servicing_LoaderSnapsBuffer__private_IsEnabledFallback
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
