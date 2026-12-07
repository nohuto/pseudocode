/*
 * XREFs of Feature_LocGateNum__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_LocGateNum_IsEnabledWithReporting
 * Callees:
 *     Feature_LocGateNum__private_IsEnabledFallback
 */

__int64 Feature_LocGateNum__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_LocGateNum__private_featureState & 0x20) != 0 )
  {
    return Feature_LocGateNum__private_featureState & 1;
  }
  else
  {
    return Feature_LocGateNum__private_IsEnabledFallback((unsigned int)Feature_LocGateNum__private_featureState, 4);
  }
}
