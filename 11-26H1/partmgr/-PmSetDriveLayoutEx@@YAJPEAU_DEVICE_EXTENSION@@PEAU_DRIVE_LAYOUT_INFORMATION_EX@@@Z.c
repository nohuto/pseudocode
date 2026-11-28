/*
 * XREFs of ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844
 * Callers:
 *     ?PmIoctlSetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002078C (-PmIoctlSetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020974 (-PmIoctlSetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1400224C4 (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 result; // rax
  PARTITION_STYLE PartitionStyle; // ecx
  __int64 v6; // xmm0_8
  struct _CREATE_DISK v7; // [rsp+20h] [rbp-28h] BYREF

  result = PmCheckCriticalPartitions(a1, (struct SC_DISK_LAYOUT *)a2);
  if ( (int)result >= 0 )
  {
    if ( a2->PartitionCount )
    {
      result = PmWritePartitionTable(*((struct _DEVICE_OBJECT **)a1 + 1), a2);
      if ( (int)result >= 0 )
      {
        PmInvalidatePartitionTableCache((KSPIN_LOCK *)a1);
        return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
      }
    }
    else
    {
      PartitionStyle = a2->PartitionStyle;
      memset(&v7, 0, sizeof(v7));
      v7.PartitionStyle = PartitionStyle;
      if ( PartitionStyle )
      {
        if ( PartitionStyle == PARTITION_STYLE_GPT )
        {
          v6 = *(_QWORD *)&a2->Gpt.DiskId.Data2;
          v7.Mbr.Signature = a2->Mbr.Signature;
          *(_QWORD *)&v7.Gpt.DiskId.Data4[4] = *(unsigned int *)&a2->Gpt.DiskId.Data4[4];
          *(_QWORD *)&v7.Gpt.DiskId.Data2 = v6;
        }
      }
      else
      {
        v7.Mbr.Signature = a2->Mbr.Signature;
      }
      return PmCreateDisk(a1, &v7);
    }
  }
  return result;
}
