/*
 * XREFs of Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?OnInitialized@MonitorGammaState@DxgMonitor@@QEAAXXZ
 *     ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 *     DpiPdoDispatchIoctl
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback
 */

__int64 Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ScalarMultiplierForBrightness__private_featureState & 0x10) != 0 )
  {
    return Feature_ScalarMultiplierForBrightness__private_featureState & 1;
  }
  else
  {
    return Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback(
             (unsigned int)Feature_ScalarMultiplierForBrightness__private_featureState,
             3);
  }
}
