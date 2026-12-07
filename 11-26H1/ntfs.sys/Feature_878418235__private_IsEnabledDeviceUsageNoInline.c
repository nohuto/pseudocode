/*
 * XREFs of Feature_878418235__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsFsQuotaQueryInfo
 *     NtfsInitializeQuotaIndex
 *     NtfsQueryFsControlInfo
 *     NtfsQueryViewIndex
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     Feature_878418235__private_IsEnabledFallback
 */

__int64 Feature_878418235__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_878418235__private_featureState & 0x10) != 0 )
  {
    return Feature_878418235__private_featureState & 1;
  }
  else
  {
    return Feature_878418235__private_IsEnabledFallback((unsigned int)Feature_878418235__private_featureState, 3);
  }
}
