/*
 * XREFs of ?PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E04C
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  int DriveLayout; // edi
  __int64 v5; // rbx
  __int64 v6; // rsi

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 8) >= 0x20u )
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = *((_QWORD *)a2 + 3);
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v6 + 16) = 0LL;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(KSPIN_LOCK **)(v5 + 24));
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v5 + 24), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v5 + 168) )
      {
        DriveLayout = -1073741808;
      }
      else
      {
        *(_QWORD *)v6 = *(_QWORD *)(v5 + 176);
        *(_QWORD *)(v6 + 8) = PartitionLength((struct _PARTITION_EXTENSION *)v5, 1);
        *(_DWORD *)(v6 + 16) = *(_DWORD *)(v5 + 204);
        *(_DWORD *)(v6 + 20) = *(_DWORD *)(v5 + 192);
        *(_BYTE *)(v6 + 24) = *(_BYTE *)(v5 + 200);
        *(_BYTE *)(v6 + 25) = *(_BYTE *)(v5 + 201);
        *(_BYTE *)(v6 + 26) = *(_BYTE *)(v5 + 202);
        *(_BYTE *)(v6 + 27) = *(_BYTE *)(v5 + 196);
        *((_QWORD *)a2 + 7) = 32LL;
      }
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
