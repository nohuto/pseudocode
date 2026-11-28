/*
 * XREFs of PmIoctlSetClusterInfo @ 0x1C0018C54
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     WPP_SF_XX @ 0x1C0006FAC (WPP_SF_XX.c)
 */

__int64 __fastcall PmIoctlSetClusterInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // edi
  __int64 v4; // rsi
  _QWORD NotificationStructure[5]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x20u )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v4 == 32 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        WPP_SF_XX(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
      *(_QWORD *)(v2 + 248) = *(_QWORD *)(v4 + 16) & *(_QWORD *)(v4 + 8) | *(_QWORD *)(v2 + 248) & ~*(_QWORD *)(v4 + 16);
      KeReleaseMutex((PRKMUTEX)(v2 + 40), 0);
      if ( *(_BYTE *)(v4 + 24) )
      {
        LODWORD(NotificationStructure[4]) = -1;
        LODWORD(NotificationStructure[0]) = 2359297;
        *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
        NotificationStructure[3] = 0LL;
        IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v2 + 32), NotificationStructure, 0LL, 0LL);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return v3;
}
