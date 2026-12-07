/*
 * XREFs of Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledFallback
 */

__int64 Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PanelBufferControlWaitForPresent__private_featureState & 0x10) != 0 )
  {
    return Feature_PanelBufferControlWaitForPresent__private_featureState & 1;
  }
  else
  {
    return Feature_PanelBufferControlWaitForPresent__private_IsEnabledFallback(
             (unsigned int)Feature_PanelBufferControlWaitForPresent__private_featureState,
             3);
  }
}
