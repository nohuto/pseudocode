/*
 * XREFs of ?PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020C34
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmIoctlUpdateDriveSize(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi

  v2 = *((_QWORD *)a1 + 8);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v4 = *((_DWORD *)a2 + 12);
  if ( v4 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    PmInvalidatePartitionTableCache((KSPIN_LOCK *)v2);
    PmGetDriveLayoutEx((KSPIN_LOCK *)v2, 0LL);
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  }
  return (unsigned int)v4;
}
