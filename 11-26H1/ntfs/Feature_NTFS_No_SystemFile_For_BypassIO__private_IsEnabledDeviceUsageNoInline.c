/*
 * XREFs of Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledDeviceUsageNoInline @ 0x1400439F8
 * Callers:
 *     NtfsBypassIoEnableAndQuery @ 0x14024BC80 (NtfsBypassIoEnableAndQuery.c)
 * Callees:
 *     Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledFallback @ 0x140043A34 (Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_No_SystemFile_For_BypassIO__private_featureState & 0x10) != 0 )
    return Feature_NTFS_No_SystemFile_For_BypassIO__private_featureState & 1;
  else
    return Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_No_SystemFile_For_BypassIO__private_featureState,
             3LL);
}
