/*
 * XREFs of Feature_850902330__private_IsEnabledDeviceUsageNoInline @ 0x14004D350
 * Callers:
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 * Callees:
 *     Feature_850902330__private_IsEnabledFallback @ 0x14004D38C (Feature_850902330__private_IsEnabledFallback.c)
 */

__int64 Feature_850902330__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_850902330__private_featureState & 0x10) != 0 )
    return Feature_850902330__private_featureState & 1;
  else
    return Feature_850902330__private_IsEnabledFallback((unsigned int)Feature_850902330__private_featureState, 3LL);
}
