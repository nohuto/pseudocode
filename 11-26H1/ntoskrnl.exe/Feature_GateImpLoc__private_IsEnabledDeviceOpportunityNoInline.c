/*
 * XREFs of Feature_GateImpLoc__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_GateImpLoc_IsEnabledWithReporting
 * Callees:
 *     Feature_GateImpLoc__private_IsEnabledFallback
 */

__int64 Feature_GateImpLoc__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_GateImpLoc__private_featureState & 0x20) != 0 )
  {
    return Feature_GateImpLoc__private_featureState & 1;
  }
  else
  {
    return Feature_GateImpLoc__private_IsEnabledFallback((unsigned int)Feature_GateImpLoc__private_featureState, 4);
  }
}
