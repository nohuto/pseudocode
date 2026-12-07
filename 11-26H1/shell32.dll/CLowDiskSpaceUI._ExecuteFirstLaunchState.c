/*
 * XREFs of ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 * Callees:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteFirstLaunchState(CLowDiskSpaceUI *this)
{
  int StorageDeviceLowDiskState2; // ebx
  __int64 v3; // rdx
  HKEY v5; // rcx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  StorageDeviceLowDiskState2 = GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, (__int64)&v6, 0LL, 0LL);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v3 = 1266LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StorageDeviceLowDiskState2);
    return (unsigned int)StorageDeviceLowDiskState2;
  }
  if ( !v6 )
  {
    return 2147947423LL;
  }
  StorageDeviceLowDiskState2 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 6);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v3 = 1270LL;
    goto LABEL_3;
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  StorageDeviceLowDiskState2 = SHRegSetFILETIME(
                                 v5,
                                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                                 L"LastInstallTimeLowStorageNotify",
                                 (BYTE *)&SystemTimeAsFileTime);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v3 = 1275LL;
    goto LABEL_3;
  }
  StorageDeviceLowDiskState2 = SHRegSetDWORD(
                                 HKEY_CURRENT_USER,
                                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                 L"FirstLaunchToastFired",
                                 1);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v3 = 1276LL;
    goto LABEL_3;
  }
  return 0LL;
}
