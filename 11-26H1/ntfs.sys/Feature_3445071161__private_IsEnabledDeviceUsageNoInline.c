/*
 * XREFs of Feature_3445071161__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddToAttributeList
 *     NtfsConvertToNonresident
 * Callees:
 *     Feature_3445071161__private_IsEnabledFallback
 */

__int64 Feature_3445071161__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3445071161__private_featureState & 0x10) != 0 )
  {
    return Feature_3445071161__private_featureState & 1;
  }
  else
  {
    return Feature_3445071161__private_IsEnabledFallback((unsigned int)Feature_3445071161__private_featureState, 3);
  }
}
