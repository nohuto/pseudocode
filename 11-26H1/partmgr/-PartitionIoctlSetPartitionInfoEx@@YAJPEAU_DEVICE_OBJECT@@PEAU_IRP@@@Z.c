/*
 * XREFs of ?PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E3F0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionInfoEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  int DriveLayout; // ebx
  __int64 v3; // rdi
  struct _SET_PARTITION_INFORMATION_EX *v4; // rsi

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) >= 0x78u )
  {
    v3 = *((_QWORD *)a1 + 8);
    v4 = (struct _SET_PARTITION_INFORMATION_EX *)*((_QWORD *)a2 + 3);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v3 + 24) + 56LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v3 + 24), 0LL);
    if ( DriveLayout >= 0 )
      DriveLayout = PmSetPartitionInformationEx((struct _PARTITION_EXTENSION *)v3, v4);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v3 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
