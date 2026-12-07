/*
 * XREFs of Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_ExternalBrightness__private_IsEnabledFallback
 */

__int64 Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExternalBrightness__private_featureState & 0x10) != 0 )
  {
    return Feature_ExternalBrightness__private_featureState & 1;
  }
  else
  {
    return Feature_ExternalBrightness__private_IsEnabledFallback(
             (unsigned int)Feature_ExternalBrightness__private_featureState,
             3);
  }
}
