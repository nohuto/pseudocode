/*
 * XREFs of ?IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z @ 0x14000FA88
 * Callers:
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14001D6B4 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPE.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001DBA4 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memset @ 0x140012200 (memset.c)
 */

char __fastcall SC_DISK_LAYOUT::IsRegionFree(SC_DISK_LAYOUT *this, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v5; // r12
  char v7; // bl
  __int64 i; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  _QWORD v14[18]; // [rsp+20h] [rbp-B8h] BYREF

  v3 = *((_DWORD *)this + 1);
  v5 = a3;
  v7 = 1;
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    v9 = 144 * i;
    if ( !SC_PART_ENTRY::IsUnused((SC_DISK_LAYOUT *)((char *)this + 144 * i + 48)) )
    {
      memset(v14, 0, sizeof(v14));
      v10 = *(_QWORD *)((char *)this + v9 + 56);
      v11 = v5;
      v14[1] = a2;
      v14[2] = v5;
      if ( v10 > a2 )
      {
        v12 = v10;
        v10 = a2;
      }
      else
      {
        v11 = *(_QWORD *)((char *)this + v9 + 64);
        v12 = a2;
      }
      if ( v11 > v12 - v10 )
        return 0;
    }
  }
  return v7;
}
