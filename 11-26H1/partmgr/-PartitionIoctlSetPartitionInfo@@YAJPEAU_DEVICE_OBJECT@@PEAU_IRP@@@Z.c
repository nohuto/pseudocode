/*
 * XREFs of ?PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E324
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  int DriveLayout; // ebx
  __int64 v5; // rdi
  struct _SET_PARTITION_INFORMATION_EX v7; // [rsp+30h] [rbp-88h] BYREF

  memset(&v7, 0, sizeof(v7));
  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) )
  {
    v5 = *((_QWORD *)a1 + 8);
    v7.Mbr.PartitionType = **((_BYTE **)a2 + 3);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v5 + 24), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v5 + 168) )
        DriveLayout = -1073741808;
      else
        DriveLayout = PmSetPartitionInformationEx((struct _PARTITION_EXTENSION *)v5, &v7);
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
