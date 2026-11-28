/*
 * XREFs of Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline @ 0x14005052C
 * Callers:
 *     NtfsInitializeIoPerf @ 0x1402E0090 (NtfsInitializeIoPerf.c)
 * Callees:
 *     Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback @ 0x140050568 (Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_Skip_QpcBypass_Check__private_featureState & 0x10) != 0 )
    return Feature_NTFS_Skip_QpcBypass_Check__private_featureState & 1;
  else
    return Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_Skip_QpcBypass_Check__private_featureState,
             3LL);
}
