/*
 * XREFs of DriveType @ 0x18012A720
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18012A688 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802118F8 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x180235920 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180241138 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024BF14 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     RealDriveType @ 0x18024F830 (RealDriveType.c)
 *     CDrives_AddPages @ 0x180297E90 (CDrives_AddPages.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x180417F20 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18046427C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804CDC38 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x1804CF6CC (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 *     IsNetDrive @ 0x1804E18E0 (IsNetDrive.c)
 *     PathIsRemovable @ 0x180501DD4 (PathIsRemovable.c)
 *     ?RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z @ 0x18050FE50 (-RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __stdcall DriveType(int iDrive)
{
  const WCHAR *v1; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = PathBuildRootW(&pszRoot, iDrive);
  return GetDriveTypeW(v1);
}
