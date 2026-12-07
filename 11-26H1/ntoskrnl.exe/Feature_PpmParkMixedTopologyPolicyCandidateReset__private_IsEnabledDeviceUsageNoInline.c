/*
 * XREFs of Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmParkComputeUnparkMask
 * Callees:
 *     Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledFallback
 */

__int64 Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PpmParkMixedTopologyPolicyCandidateReset__private_featureState & 0x10) != 0 )
  {
    return Feature_PpmParkMixedTopologyPolicyCandidateReset__private_featureState & 1;
  }
  else
  {
    return Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledFallback(
             (unsigned int)Feature_PpmParkMixedTopologyPolicyCandidateReset__private_featureState,
             3);
  }
}
