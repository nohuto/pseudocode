/*
 * XREFs of Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 * Callers:
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback(__int64 a1, int a2)
{
  char v3; // bl

  v3 = a1;
  if ( (a1 & 2) == 0 )
  {
    v3 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           &Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_featureState,
           a1,
           (__int64)&Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_descriptor);
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_descriptor,
    v3,
    a2,
    1LL);
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v3,
      a2,
      (__int64)&Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_descriptor);
  }
}
