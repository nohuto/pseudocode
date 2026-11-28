/*
 * XREFs of ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C
 * Callers:
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x14000A9E4 (-PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@.c)
 *     ?PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z @ 0x14000AE40 (-PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInvalidateSnapshotDataCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E7E8 (-PmInvalidateSnapshotDataCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140023C78 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 */

__int64 __fastcall PmSetSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        PUCHAR Buffer,
        unsigned int a4)
{
  int PartitionAttributesMbr; // edi
  ULONG v9; // r8d
  ULONG v10; // eax
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r9d
  KIRQL v23; // r14
  struct _DEVICE_EXTENSION *i; // r8
  unsigned __int64 v26[11]; // [rsp+20h] [rbp-58h] BYREF

  v26[0] = 0LL;
  if ( !PmVerifySnapshotData(Buffer, a4, 0) )
    return (unsigned int)-1073741811;
  v9 = *((_DWORD *)Buffer + 3);
  *((_DWORD *)Buffer + 4) = 0;
  v10 = RtlComputeCrc32(0, Buffer, v9);
  v11 = *((_DWORD *)Buffer + 5) == 2;
  *((_DWORD *)Buffer + 4) = v10;
  if ( !v11 )
    goto LABEL_42;
  if ( !a2->PartitionStyle )
  {
    PartitionAttributesMbr = PmGetPartitionAttributesMbr(a1, a2, v26);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    PartitionAttributesMbr = PmSetPartitionAttributesMbr(a1, a2, v26[0] | 0xF000000000000000uLL, v22);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    goto LABEL_38;
  }
  if ( a2->PartitionStyle != 1 )
  {
LABEL_38:
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    for ( i = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
          i != (struct _DEVICE_EXTENSION *)((char *)a1 + 896);
          i = *(struct _DEVICE_EXTENSION **)i )
    {
      *((_DWORD *)i - 26) |= 0x10u;
    }
    PmQueueNotificationWorkItem(a1, "PmSetSnapshotData", (__int64)i);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v23);
LABEL_42:
    PartitionAttributesMbr = PmWriteSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA *)Buffer, a4);
    if ( PartitionAttributesMbr >= 0 )
      PmInvalidateSnapshotDataCache((KSPIN_LOCK *)a1);
    return (unsigned int)PartitionAttributesMbr;
  }
  v12 = 0LL;
  if ( a2->PartitionCount )
  {
    v13 = *(_QWORD *)PARTITION_BSP_GUID.Data4;
    v14 = *(_QWORD *)PARTITION_DPP_GUID.Data4;
    v15 = *(_QWORD *)&PARTITION_DPP_GUID.Data1;
    v16 = *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    v17 = *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    v18 = *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
    v19 = *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
    do
    {
      v20 = v12;
      v21 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType;
      if ( v21 == *(_QWORD *)&PARTITION_BSP_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == v13
        || v21 == v15 && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == v14
        || v21 == v17 && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == v16
        || v21 == *(_QWORD *)&PARTITION_MAIN_OS_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == v18
        || v21 == *(_QWORD *)&PARTITION_MSFT_RECOVERY_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == *(_QWORD *)PARTITION_MSFT_RECOVERY_GUID.Data4
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == *(_QWORD *)&PARTITION_OS_DATA_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == *(_QWORD *)PARTITION_OS_DATA_GUID.Data4
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == *(_QWORD *)&PARTITION_PRE_INSTALLED_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == *(_QWORD *)PARTITION_PRE_INSTALLED_GUID.Data4
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == PARTITION_SERVICING_FILES_GUID
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == 0x6A00C0A9EA8D4CAELL
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == PARTITION_SERVICING_METADATA_GUID
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == 0xCE29D2AF3D704EBBuLL
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == PARTITION_SERVICING_RESERVE_GUID
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == 0x146D13FEB6FF19A3LL
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == PARTITION_SERVICING_STAGING_ROOT_GUID
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == 0xDFB904BDBBECF3AAuLL
        || *(_QWORD *)&a2->PartitionEntry[v20].Mbr.PartitionType == *(_QWORD *)&PARTITION_WINDOWS_SYSTEM_GUID.Data1
        && *(_QWORD *)a2->PartitionEntry[v20].Gpt.PartitionType.Data4 == v19 )
      {
        a2->PartitionEntry[v20].Gpt.Attributes |= 0xF000000000000000uLL;
        v13 = *(_QWORD *)PARTITION_BSP_GUID.Data4;
        v14 = *(_QWORD *)PARTITION_DPP_GUID.Data4;
        v15 = *(_QWORD *)&PARTITION_DPP_GUID.Data1;
        v16 = *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
        v17 = *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
        v18 = *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
        v19 = *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < a2->PartitionCount );
  }
  PartitionAttributesMbr = PmWritePartitionTable(*((struct _DEVICE_OBJECT **)a1 + 1), a2);
  if ( PartitionAttributesMbr >= 0 )
  {
    PmInvalidatePartitionTableCache((KSPIN_LOCK *)a1);
    goto LABEL_38;
  }
  return (unsigned int)PartitionAttributesMbr;
}
