/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800D9170
 * Callers:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x1800D67A4 (-_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180233AD0 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x1805A3390 (-CloseSession@CMtPtLocal@@UEAAXXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x1805A46C0 (-IsDirty@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805A4A88 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800D81FC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
