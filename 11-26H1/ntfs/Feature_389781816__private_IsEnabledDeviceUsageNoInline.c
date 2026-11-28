/*
 * XREFs of Feature_389781816__private_IsEnabledDeviceUsageNoInline @ 0x14004D2F8
 * Callers:
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     Feature_389781816__private_IsEnabledFallback @ 0x14004D334 (Feature_389781816__private_IsEnabledFallback.c)
 */

__int64 Feature_389781816__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_389781816__private_featureState & 0x10) != 0 )
    return Feature_389781816__private_featureState & 1;
  else
    return Feature_389781816__private_IsEnabledFallback((unsigned int)Feature_389781816__private_featureState, 3LL);
}
