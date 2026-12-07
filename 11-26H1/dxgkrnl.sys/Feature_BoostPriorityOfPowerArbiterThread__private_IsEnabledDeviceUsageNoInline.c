/*
 * XREFs of Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledFallback
 */

__int64 Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BoostPriorityOfPowerArbiterThread__private_featureState & 0x10) != 0 )
  {
    return Feature_BoostPriorityOfPowerArbiterThread__private_featureState & 1;
  }
  else
  {
    return Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledFallback(
             (unsigned int)Feature_BoostPriorityOfPowerArbiterThread__private_featureState,
             3);
  }
}
