/*
 * XREFs of Feature_3670523193__private_IsEnabledDeviceUsageNoInline @ 0x14004D248
 * Callers:
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     Feature_3670523193__private_IsEnabledFallback @ 0x14004D284 (Feature_3670523193__private_IsEnabledFallback.c)
 */

__int64 Feature_3670523193__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3670523193__private_featureState & 0x10) != 0 )
    return Feature_3670523193__private_featureState & 1;
  else
    return Feature_3670523193__private_IsEnabledFallback((unsigned int)Feature_3670523193__private_featureState, 3LL);
}
