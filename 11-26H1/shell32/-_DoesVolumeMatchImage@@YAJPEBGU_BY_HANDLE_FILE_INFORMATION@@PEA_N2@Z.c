/*
 * XREFs of ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1804788C4
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1804768C4 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801EF4A0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180476B1C (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x1804789F0 (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _DoesVolumeMatchImage(
        const unsigned __int16 *a1,
        struct _BY_HANDLE_FILE_INFORMATION *a2,
        bool *a3,
        bool *a4)
{
  int VirtualDriveHandleAndLockedState; // ebx
  char *v7; // rsi
  HANDLE hObject; // [rsp+20h] [rbp-39h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v10; // [rsp+28h] [rbp-31h] BYREF
  struct DISK_INFORMATION v11; // [rsp+60h] [rbp+7h] BYREF

  *a3 = 0;
  *a4 = 0;
  hObject = 0LL;
  VirtualDriveHandleAndLockedState = _GetVirtualDriveHandleAndLockedState(a1, &hObject, a4);
  v7 = (char *)hObject;
  if ( VirtualDriveHandleAndLockedState >= 0 )
  {
    *(_QWORD *)&v11.DiskType = 0LL;
    VirtualDriveHandleAndLockedState = GetDiskInformation(hObject, &v11);
    if ( VirtualDriveHandleAndLockedState >= 0 )
    {
      if ( v11.Length[0] )
      {
        memset(&v10, 0, sizeof(v10));
        VirtualDriveHandleAndLockedState = GetImageFileInfo(*(const unsigned __int16 **)&v11.DiskType, &v10);
        if ( VirtualDriveHandleAndLockedState >= 0
          && v10.dwVolumeSerialNumber == a2->dwVolumeSerialNumber
          && v10.nFileIndexHigh == a2->nFileIndexHigh
          && v10.nFileIndexLow == a2->nFileIndexLow )
        {
          *a3 = 1;
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)&v11.DiskType);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)VirtualDriveHandleAndLockedState;
}
