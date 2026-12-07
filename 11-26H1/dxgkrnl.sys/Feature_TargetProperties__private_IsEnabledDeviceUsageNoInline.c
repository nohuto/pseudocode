/*
 * XREFs of Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CheckFeatureOSSupport
 *     DpiGetAdapterInfo
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_TargetProperties__private_IsEnabledFallback
 */

__int64 Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TargetProperties__private_featureState & 0x10) != 0 )
  {
    return Feature_TargetProperties__private_featureState & 1;
  }
  else
  {
    return Feature_TargetProperties__private_IsEnabledFallback(
             (unsigned int)Feature_TargetProperties__private_featureState,
             3);
  }
}
