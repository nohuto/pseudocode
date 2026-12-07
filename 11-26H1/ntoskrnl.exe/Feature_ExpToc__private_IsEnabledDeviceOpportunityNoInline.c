/*
 * XREFs of Feature_ExpToc__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_ExpToc_IsEnabledWithReporting
 * Callees:
 *     Feature_ExpToc__private_IsEnabledFallback
 */

__int64 Feature_ExpToc__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_ExpToc__private_featureState & 0x20) != 0 )
  {
    return Feature_ExpToc__private_featureState & 1;
  }
  else
  {
    return Feature_ExpToc__private_IsEnabledFallback((unsigned int)Feature_ExpToc__private_featureState, 4);
  }
}
