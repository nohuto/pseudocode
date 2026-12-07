/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 * Callers:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 */

HANDLE __fastcall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  WCHAR FileName[48]; // [rsp+40h] [rbp-98h] BYREF
  __int16 v9; // [rsp+A0h] [rbp-38h]

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW(FileName, 0x32uLL, *(unsigned __int16 **)(*(_QWORD *)(v5 + 576) + 8LL));
    v9 = 0;
  }
  else
  {
    v6 = (unsigned __int16 *)(v5 + 52);
    if ( GetVolumeNameForVolumeMountPointWithTimeout((STRSAFE_PCNZWCH)(v5 + 52), FileName) )
    {
      v9 = 0;
    }
    else
    {
      StringCchCopyW(FileName, 0x32uLL, L"\\\\.\\A:");
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v6);
    }
  }
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
