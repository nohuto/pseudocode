/*
 * XREFs of Feature_ImpTestAcc__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_ImpTestAcc_IsEnabledWithReporting
 * Callees:
 *     Feature_ImpTestAcc__private_IsEnabledFallback
 */

__int64 Feature_ImpTestAcc__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_ImpTestAcc__private_featureState & 0x20) != 0 )
  {
    return Feature_ImpTestAcc__private_featureState & 1;
  }
  else
  {
    return Feature_ImpTestAcc__private_IsEnabledFallback((unsigned int)Feature_ImpTestAcc__private_featureState, 4);
  }
}
