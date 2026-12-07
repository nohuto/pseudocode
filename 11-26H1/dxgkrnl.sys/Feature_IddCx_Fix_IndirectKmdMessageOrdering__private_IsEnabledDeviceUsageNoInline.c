/*
 * XREFs of Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiIndirectCbSendMessage
 * Callees:
 *     Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback
 */

__int64 Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState & 0x10) != 0 )
  {
    return Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState & 1;
  }
  else
  {
    return Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback(
             (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState,
             3);
  }
}
