/*
 * XREFs of ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14001D6B4
 * Callers:
 *     ?PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x14000A9E4 (-PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@.c)
 * Callees:
 *     ?IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z @ 0x14000FA88 (-IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z.c)
 *     memcmp @ 0x140011DE0 (memcmp.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z @ 0x14001DD44 (-PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmReadPartitionAttributesMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        GUID **a3,
        unsigned int *a4)
{
  int BytesPerSector; // edi
  size_t v9; // rsi
  char IsRegionFree; // r12
  GUID *Pool2; // rbx
  size_t Size; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER v14; // [rsp+80h] [rbp+18h] BYREF

  LODWORD(Size) = 0;
  v14.QuadPart = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  BytesPerSector = PmGetBytesPerSector(a1, (unsigned int *)&Size);
  if ( BytesPerSector >= 0 )
  {
    v9 = (unsigned int)Size;
    v14.QuadPart = (unsigned int)(2 * Size);
    IsRegionFree = SC_DISK_LAYOUT::IsRegionFree((SC_DISK_LAYOUT *)a2, v14.QuadPart, Size);
    Pool2 = (GUID *)ExAllocatePool2(74LL, (unsigned int)v9, 1413573968LL);
    if ( Pool2 )
    {
      if ( !IsRegionFree )
        goto LABEL_7;
      BytesPerSector = PmSendIO(*((PDEVICE_OBJECT *)a1 + 1), 3u, Pool2, v9, &v14);
      if ( BytesPerSector < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)BytesPerSector;
      }
      if ( memcmp(Pool2, &PARTITION_BASIC_DATA_GUID, 0x10uLL) )
      {
LABEL_7:
        memset(Pool2, 0, v9);
        *Pool2 = PARTITION_BASIC_DATA_GUID;
      }
      *a3 = Pool2;
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)BytesPerSector;
}
