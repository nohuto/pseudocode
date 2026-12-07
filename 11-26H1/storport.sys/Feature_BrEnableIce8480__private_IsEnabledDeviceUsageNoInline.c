/*
 * XREFs of Feature_BrEnableIce8480__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorPortNotification
 * Callees:
 *     Feature_BrEnableIce8480__private_IsEnabledFallback
 */

__int64 Feature_BrEnableIce8480__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BrEnableIce8480__private_featureState & 0x10) != 0 )
  {
    return Feature_BrEnableIce8480__private_featureState & 1;
  }
  else
  {
    return Feature_BrEnableIce8480__private_IsEnabledFallback(
             (unsigned int)Feature_BrEnableIce8480__private_featureState,
             3);
  }
}
