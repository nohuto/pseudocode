/*
 * XREFs of Feature_878418235__private_IsEnabledDeviceUsageNoInline @ 0x14004D3A8
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1400E67C0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsQueryFsControlInfo @ 0x140121834 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     Feature_878418235__private_IsEnabledFallback @ 0x14004D3E4 (Feature_878418235__private_IsEnabledFallback.c)
 */

__int64 Feature_878418235__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_878418235__private_featureState & 0x10) != 0 )
    return Feature_878418235__private_featureState & 1;
  else
    return Feature_878418235__private_IsEnabledFallback((unsigned int)Feature_878418235__private_featureState, 3LL);
}
