/*
 * XREFs of Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline @ 0x140039F98
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 * Callees:
 *     Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledFallback @ 0x14003EE38 (Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_featureState & 0x10) != 0 )
    return Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_featureState & 1;
  else
    return Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_featureState,
             3LL);
}
