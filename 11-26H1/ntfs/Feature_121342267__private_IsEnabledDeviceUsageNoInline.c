/*
 * XREFs of Feature_121342267__private_IsEnabledDeviceUsageNoInline @ 0x1400421F0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     Feature_121342267__private_IsEnabledFallback @ 0x14004222C (Feature_121342267__private_IsEnabledFallback.c)
 */

__int64 Feature_121342267__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_121342267__private_featureState & 0x10) != 0 )
    return Feature_121342267__private_featureState & 1;
  else
    return Feature_121342267__private_IsEnabledFallback((unsigned int)Feature_121342267__private_featureState, 3LL);
}
