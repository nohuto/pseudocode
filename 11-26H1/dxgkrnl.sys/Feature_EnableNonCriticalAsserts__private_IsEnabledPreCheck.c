/*
 * XREFs of Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck()
{
  char v1; // [rsp+30h] [rbp+8h]

  if ( (Feature_EnableNonCriticalAsserts__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_EnableNonCriticalAsserts__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor,
      Feature_EnableNonCriticalAsserts__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor);
  }
  return 1LL;
}
