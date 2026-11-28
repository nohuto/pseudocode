/*
 * XREFs of ?PmIoctlQueryDiskSignature@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400202F8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmIoctlQueryDiskSignature(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  int DriveLayout; // ebx
  __int64 v4; // rsi
  _DWORD *v5; // r14

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 4u )
  {
    v4 = *((_QWORD *)a1 + 8);
    v5 = (_DWORD *)*((_QWORD *)a2 + 3);
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v4, 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v4 + 912) )
      {
        DriveLayout = -1073741808;
      }
      else
      {
        *v5 = *(_DWORD *)(v4 + 920);
        *((_QWORD *)a2 + 7) = 4LL;
      }
    }
    KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
