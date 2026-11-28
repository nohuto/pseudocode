/*
 * XREFs of ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0
 * Callers:
 *     ?PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E160 (-PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E324 (-PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E3F0 (-PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000CCD8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x14001DDC4 (-PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(
        struct _PARTITION_EXTENSION *a1,
        struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)a1 + 3);
  if ( (*((_DWORD *)a1 + 10) & 4) != 0 )
    return 3221225486LL;
  if ( *(_BYTE *)(v2 + 604) && *((_BYTE *)a1 + 197) )
  {
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      LODWORD(v4) = *((_DWORD *)a1 + 48);
      McTemplateK0qq_EtwWriteTransfer((__int64)a1, &ServiceSetPartitionError, 0LL, *(_DWORD *)(v2 + 168), v4);
    }
    return 3221225506LL;
  }
  else
  {
    result = PmSetPartition(*(struct _DEVICE_OBJECT **)(v2 + 8), *((_DWORD *)a1 + 40), a2);
    if ( (int)result >= 0 )
    {
      PmInvalidatePartitionTableCache((KSPIN_LOCK *)v2);
      return PmGetDriveLayoutEx((KSPIN_LOCK *)v2, 0LL);
    }
  }
  return result;
}
