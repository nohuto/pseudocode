/*
 * XREFs of Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline @ 0x14004FD10
 * Callers:
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback @ 0x14004FD4C (Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState & 0x10) != 0 )
    return Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState & 1;
  else
    return Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState,
             3LL);
}
