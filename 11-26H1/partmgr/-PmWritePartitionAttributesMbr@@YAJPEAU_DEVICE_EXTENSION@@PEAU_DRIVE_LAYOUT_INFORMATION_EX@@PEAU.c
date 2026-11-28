/*
 * XREFs of ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001DBA4
 * Callers:
 *     ?PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z @ 0x14000AE40 (-PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z.c)
 * Callees:
 *     ?IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z @ 0x14000FA88 (-IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z @ 0x14001DD44 (-PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmWritePartitionAttributesMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _PARTITION_ATTRIBUTES_TABLE *a3)
{
  int BytesPerSector; // ebx
  __int64 v7; // rbx
  __int64 Pool2; // rax
  void *v9; // rdi
  __int64 v10; // xmm1_8
  LARGE_INTEGER v12; // [rsp+58h] [rbp+10h] BYREF
  ULONG Length; // [rsp+68h] [rbp+20h] BYREF

  Length = 0;
  v12.QuadPart = 0LL;
  BytesPerSector = PmGetBytesPerSector(a1, &Length);
  if ( BytesPerSector >= 0 )
  {
    v7 = Length;
    v12.QuadPart = 2 * Length;
    if ( SC_DISK_LAYOUT::IsRegionFree((SC_DISK_LAYOUT *)a2, v12.QuadPart, Length) )
    {
      if ( (unsigned int)v7 >= 0x18 && (Pool2 = ExAllocatePool2(74LL, v7, 1413573968LL), (v9 = (void *)Pool2) != 0LL) )
      {
        v10 = *((_QWORD *)a3 + 2);
        *(_OWORD *)Pool2 = *(_OWORD *)a3;
        *(_QWORD *)(Pool2 + 16) = v10;
        memset((void *)(Pool2 + 24), 0, (unsigned int)(v7 - 24));
        BytesPerSector = PmSendIO(*((PDEVICE_OBJECT *)a1 + 1), 4u, v9, v7, &v12);
        ExFreePoolWithTag(v9, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)BytesPerSector;
}
