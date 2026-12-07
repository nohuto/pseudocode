/*
 * XREFs of Feature_ScalableAutoBoost__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KeAbInitialize
 * Callees:
 *     Feature_ScalableAutoBoost__private_IsEnabledFallback
 */

__int64 Feature_ScalableAutoBoost__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ScalableAutoBoost__private_featureState & 0x10) != 0 )
  {
    return Feature_ScalableAutoBoost__private_featureState & 1;
  }
  else
  {
    return Feature_ScalableAutoBoost__private_IsEnabledFallback(
             (unsigned int)Feature_ScalableAutoBoost__private_featureState,
             3);
  }
}
