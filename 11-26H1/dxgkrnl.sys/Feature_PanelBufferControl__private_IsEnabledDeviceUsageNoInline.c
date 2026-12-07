/*
 * XREFs of Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ConfigureFeatureDefaults
 *     DpiFdoStartAdapter
 *     DpiPanelBufferingGetCaps
 *     DpiPanelBufferingSetAutomaticPolicy
 *     DpiPanelBufferingSetOverrideState
 *     DxgkDDisplayEnum2
 *     DxgkDDisplayEnumInternalLegacy
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     Feature_PanelBufferControl__private_IsEnabledFallback
 */

__int64 Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PanelBufferControl__private_featureState & 0x10) != 0 )
  {
    return Feature_PanelBufferControl__private_featureState & 1;
  }
  else
  {
    return Feature_PanelBufferControl__private_IsEnabledFallback(
             (unsigned int)Feature_PanelBufferControl__private_featureState,
             3);
  }
}
