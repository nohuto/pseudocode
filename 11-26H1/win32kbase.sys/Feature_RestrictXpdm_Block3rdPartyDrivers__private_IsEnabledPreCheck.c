/*
 * XREFs of Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck
 * Callers:
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     DrvUpdateGraphicsDeviceList
 *     ldevLoadDriver
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck()
{
  unsigned __int8 v1; // [rsp+30h] [rbp+8h]

  if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
      Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
  }
  return 1LL;
}
