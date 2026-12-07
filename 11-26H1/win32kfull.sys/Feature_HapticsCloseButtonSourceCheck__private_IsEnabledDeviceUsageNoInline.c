/*
 * XREFs of Feature_HapticsCloseButtonSourceCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxTrackMouseMove
 * Callees:
 *     Feature_HapticsCloseButtonSourceCheck__private_IsEnabledFallback
 */

__int64 Feature_HapticsCloseButtonSourceCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HapticsCloseButtonSourceCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_HapticsCloseButtonSourceCheck__private_featureState & 1;
  }
  else
  {
    return Feature_HapticsCloseButtonSourceCheck__private_IsEnabledFallback(
             (unsigned int)Feature_HapticsCloseButtonSourceCheck__private_featureState,
             3);
  }
}
