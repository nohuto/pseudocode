/*
 * XREFs of Feature_902275386__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddToAttributeList
 *     NtfsCleanAttributeList
 *     NtfsDeleteFromAttributeList
 *     NtfsLookupInFileRecord
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsSetBitmapBits
 * Callees:
 *     Feature_902275386__private_IsEnabledFallback
 */

__int64 Feature_902275386__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_902275386__private_featureState & 0x10) != 0 )
  {
    return Feature_902275386__private_featureState & 1;
  }
  else
  {
    return Feature_902275386__private_IsEnabledFallback((unsigned int)Feature_902275386__private_featureState, 3);
  }
}
