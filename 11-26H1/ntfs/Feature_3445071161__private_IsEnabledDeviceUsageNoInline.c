/*
 * XREFs of Feature_3445071161__private_IsEnabledDeviceUsageNoInline @ 0x140042350
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 * Callees:
 *     Feature_3445071161__private_IsEnabledFallback @ 0x14004238C (Feature_3445071161__private_IsEnabledFallback.c)
 */

__int64 Feature_3445071161__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3445071161__private_featureState & 0x10) != 0 )
    return Feature_3445071161__private_featureState & 1;
  else
    return Feature_3445071161__private_IsEnabledFallback((unsigned int)Feature_3445071161__private_featureState, 3LL);
}
