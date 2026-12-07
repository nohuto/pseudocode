/*
 * XREFs of Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     Feature_PanelBufferControlTestSigningEnable__private_IsEnabledFallback
 */

__int64 Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PanelBufferControlTestSigningEnable__private_featureState & 0x10) != 0 )
  {
    return Feature_PanelBufferControlTestSigningEnable__private_featureState & 1;
  }
  else
  {
    return Feature_PanelBufferControlTestSigningEnable__private_IsEnabledFallback(
             (unsigned int)Feature_PanelBufferControlTestSigningEnable__private_featureState,
             3);
  }
}
