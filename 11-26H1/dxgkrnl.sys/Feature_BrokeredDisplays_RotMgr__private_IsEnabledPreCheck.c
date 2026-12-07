/*
 * XREFs of Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck()
{
  char v1; // [rsp+30h] [rbp+8h]

  if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
      Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
  }
  return 1LL;
}
