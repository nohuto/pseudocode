/*
 * XREFs of Feature_DisableCloseButtonHaptics__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxTrackMouseMove
 * Callees:
 *     Feature_DisableCloseButtonHaptics__private_IsEnabledFallback
 */

__int64 Feature_DisableCloseButtonHaptics__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableCloseButtonHaptics__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableCloseButtonHaptics__private_featureState & 1;
  }
  else
  {
    return Feature_DisableCloseButtonHaptics__private_IsEnabledFallback(
             (unsigned int)Feature_DisableCloseButtonHaptics__private_featureState,
             3);
  }
}
