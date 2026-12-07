/*
 * XREFs of Feature_3813129528__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsSaveQuotaFlags
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     Feature_3813129528__private_IsEnabledFallback
 */

__int64 Feature_3813129528__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3813129528__private_featureState & 0x10) != 0 )
  {
    return Feature_3813129528__private_featureState & 1;
  }
  else
  {
    return Feature_3813129528__private_IsEnabledFallback((unsigned int)Feature_3813129528__private_featureState, 3);
  }
}
