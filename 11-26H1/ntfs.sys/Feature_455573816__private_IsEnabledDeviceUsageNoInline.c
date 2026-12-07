/*
 * XREFs of Feature_455573816__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsCheckAttributeRecord
 *     NtfsDeleteReparsePoint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsSetReparsePointInternal
 *     NtfsUpdateRepairConfigurationFlags
 * Callees:
 *     Feature_455573816__private_IsEnabledFallback
 */

__int64 Feature_455573816__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_455573816__private_featureState & 0x10) != 0 )
  {
    return Feature_455573816__private_featureState & 1;
  }
  else
  {
    return Feature_455573816__private_IsEnabledFallback((unsigned int)Feature_455573816__private_featureState, 3);
  }
}
