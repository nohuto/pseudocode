/*
 * XREFs of Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     Feature_3813129528__private_IsEnabledFallback @ 0x14004D2DC (Feature_3813129528__private_IsEnabledFallback.c)
 */

__int64 Feature_3813129528__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3813129528__private_featureState & 0x10) != 0 )
    return Feature_3813129528__private_featureState & 1;
  else
    return Feature_3813129528__private_IsEnabledFallback((unsigned int)Feature_3813129528__private_featureState, 3LL);
}
