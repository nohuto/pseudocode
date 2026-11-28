/*
 * XREFs of Feature_123181368__private_IsEnabledDeviceUsageNoInline @ 0x14004D1F0
 * Callers:
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 * Callees:
 *     Feature_123181368__private_IsEnabledFallback @ 0x14004D22C (Feature_123181368__private_IsEnabledFallback.c)
 */

__int64 Feature_123181368__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_123181368__private_featureState & 0x10) != 0 )
    return Feature_123181368__private_featureState & 1;
  else
    return Feature_123181368__private_IsEnabledFallback((unsigned int)Feature_123181368__private_featureState, 3LL);
}
