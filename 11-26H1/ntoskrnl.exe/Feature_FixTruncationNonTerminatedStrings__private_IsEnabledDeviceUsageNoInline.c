/*
 * XREFs of Feature_FixTruncationNonTerminatedStrings__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RtlpQueryRegistryDirect
 * Callees:
 *     Feature_FixTruncationNonTerminatedStrings__private_IsEnabledFallback
 */

__int64 Feature_FixTruncationNonTerminatedStrings__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixTruncationNonTerminatedStrings__private_featureState & 0x10) != 0 )
  {
    return Feature_FixTruncationNonTerminatedStrings__private_featureState & 1;
  }
  else
  {
    return Feature_FixTruncationNonTerminatedStrings__private_IsEnabledFallback(
             (unsigned int)Feature_FixTruncationNonTerminatedStrings__private_featureState,
             3LL);
  }
}
