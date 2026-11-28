/*
 * XREFs of ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC
 * Callers:
 *     ?PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400235FC (-PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8 (-PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x140023390 (-PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1400234F8 (-PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 */

__int64 __fastcall PmUpdateIds(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int SnapshotData; // eax
  unsigned __int8 v5; // dl
  UCHAR *v6; // rdi
  int v7; // esi
  unsigned __int8 v8; // bp
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  P = 0LL;
  SnapshotData = PmGetSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA **)&P, &v10);
  v6 = (UCHAR *)P;
  v7 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    v8 = 0;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_DWORD *)P + 5) = 2;
      v8 = 1;
    }
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
        PmUpdateIdsGpt(a2, v8);
    }
    else
    {
      PmUpdateIdsMbr(a2, v5);
    }
    v7 = PmWritePartitionTable(*((struct _DEVICE_OBJECT **)a1 + 1), a2);
    if ( v7 >= 0 && v8 )
      v7 = PmSetSnapshotData(a1, a2, v6, v10);
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v7;
}
