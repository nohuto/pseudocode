/*
 * XREFs of Feature_RSIdleRevoke__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 * Callees:
 *     Feature_RSIdleRevoke__private_IsEnabledFallback
 */

__int64 Feature_RSIdleRevoke__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RSIdleRevoke__private_featureState & 0x10) != 0 )
  {
    return Feature_RSIdleRevoke__private_featureState & 1;
  }
  else
  {
    return Feature_RSIdleRevoke__private_IsEnabledFallback((unsigned int)Feature_RSIdleRevoke__private_featureState, 3);
  }
}
