/*
 * XREFs of Feature_DisplayMux_Dynamic_Enabled__private_IsEnabledPreCheck
 * Callers:
 *     ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 Feature_DisplayMux_Dynamic_Enabled__private_IsEnabledPreCheck()
{
  char v1; // [rsp+30h] [rbp+8h]

  if ( (Feature_DisplayMux_Dynamic_Enabled__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_DisplayMux_Dynamic_Enabled__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DisplayMux_Dynamic_Enabled__private_descriptor,
      Feature_DisplayMux_Dynamic_Enabled__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_DisplayMux_Dynamic_Enabled__private_descriptor);
  }
  return 1LL;
}
