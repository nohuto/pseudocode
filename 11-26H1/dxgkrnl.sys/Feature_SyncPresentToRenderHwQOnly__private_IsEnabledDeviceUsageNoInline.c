/*
 * XREFs of Feature_SyncPresentToRenderHwQOnly__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CheckFeatureOSSupport
 * Callees:
 *     Feature_SyncPresentToRenderHwQOnly__private_IsEnabledFallback
 */

__int64 Feature_SyncPresentToRenderHwQOnly__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SyncPresentToRenderHwQOnly__private_featureState & 0x10) != 0 )
  {
    return Feature_SyncPresentToRenderHwQOnly__private_featureState & 1;
  }
  else
  {
    return Feature_SyncPresentToRenderHwQOnly__private_IsEnabledFallback(
             (unsigned int)Feature_SyncPresentToRenderHwQOnly__private_featureState,
             3);
  }
}
