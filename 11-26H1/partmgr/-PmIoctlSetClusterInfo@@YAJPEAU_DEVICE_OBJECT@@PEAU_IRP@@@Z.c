/*
 * XREFs of ?PmIoctlSetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020678
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall PmIoctlSetClusterInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rbp
  _OWORD NotificationStructure[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]

  v8 = 0LL;
  v2 = *((_QWORD *)a2 + 23);
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  if ( *(_DWORD *)(v2 + 16) >= 0x20u )
  {
    v4 = *((_QWORD *)a2 + 3);
    if ( *(_DWORD *)v4 == 32 )
    {
      v5 = *((_QWORD *)a1 + 8);
      v3 = 0;
      KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
      *(_QWORD *)(v5 + 568) = *(_QWORD *)(v4 + 16) & *(_QWORD *)(v4 + 8) | ~*(_QWORD *)(v4 + 16) & *(_QWORD *)(v5 + 568);
      KeReleaseMutex((PRKMUTEX)(v5 + 56), 0);
      if ( *(_BYTE *)(v4 + 24) )
      {
        LODWORD(NotificationStructure[0]) = 2359297;
        *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
        *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
        LODWORD(v8) = -1;
        IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v5 + 24), NotificationStructure, 0LL, 0LL);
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
