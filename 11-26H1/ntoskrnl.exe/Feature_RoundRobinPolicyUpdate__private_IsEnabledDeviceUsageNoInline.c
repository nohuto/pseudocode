/*
 * XREFs of Feature_RoundRobinPolicyUpdate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmParkComputeUnparkMask
 * Callees:
 *     Feature_RoundRobinPolicyUpdate__private_IsEnabledFallback
 */

__int64 Feature_RoundRobinPolicyUpdate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RoundRobinPolicyUpdate__private_featureState & 0x10) != 0 )
  {
    return Feature_RoundRobinPolicyUpdate__private_featureState & 1;
  }
  else
  {
    return Feature_RoundRobinPolicyUpdate__private_IsEnabledFallback(
             (unsigned int)Feature_RoundRobinPolicyUpdate__private_featureState,
             3);
  }
}
