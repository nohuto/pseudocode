/*
 * XREFs of ?PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027A94
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionInfoEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  int DriveLayout; // edi
  _OWORD *v5; // rsi
  __int64 v6; // rbx

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 8) >= 0x90u )
  {
    v5 = (_OWORD *)*((_QWORD *)a2 + 3);
    v6 = *((_QWORD *)a1 + 8);
    memset(v5, 0, 0x90uLL);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 56LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(KSPIN_LOCK **)(v6 + 24));
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v6 + 24), 0LL);
    if ( DriveLayout >= 0 )
    {
      *v5 = *(_OWORD *)(v6 + 168);
      v5[1] = *(_OWORD *)(v6 + 184);
      v5[2] = *(_OWORD *)(v6 + 200);
      v5[3] = *(_OWORD *)(v6 + 216);
      v5[4] = *(_OWORD *)(v6 + 232);
      v5[5] = *(_OWORD *)(v6 + 248);
      v5[6] = *(_OWORD *)(v6 + 264);
      v5[7] = *(_OWORD *)(v6 + 280);
      v5[8] = *(_OWORD *)(v6 + 296);
      *((_QWORD *)v5 + 2) = PartitionLength((struct _PARTITION_EXTENSION *)v6, 1);
      *((_QWORD *)a2 + 7) = 144LL;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
