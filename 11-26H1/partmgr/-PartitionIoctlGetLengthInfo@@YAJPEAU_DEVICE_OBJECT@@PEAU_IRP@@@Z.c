/*
 * XREFs of ?PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400278CC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PartitionIoctlGetLengthInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  int DriveLayout; // edi
  __int64 v5; // rbx
  unsigned __int64 *v6; // r14

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = (unsigned __int64 *)*((_QWORD *)a2 + 3);
    *v6 = 0LL;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(KSPIN_LOCK **)(v5 + 24));
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v5 + 24), 0LL);
    if ( DriveLayout >= 0 )
    {
      *v6 = PartitionLength((struct _PARTITION_EXTENSION *)v5, 1);
      *((_QWORD *)a2 + 7) = 8LL;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
