/*
 * XREFs of Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 *     CheckFeatureOSSupport
 *     DpiGetAdapterInfo
 *     NtDxgkGetProperties
 * Callees:
 *     Feature_IntelligentCarveout__private_IsEnabledFallback
 */

__int64 Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IntelligentCarveout__private_featureState & 0x10) != 0 )
  {
    return Feature_IntelligentCarveout__private_featureState & 1;
  }
  else
  {
    return Feature_IntelligentCarveout__private_IsEnabledFallback(
             (unsigned int)Feature_IntelligentCarveout__private_featureState,
             3);
  }
}
