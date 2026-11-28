/*
 * XREFs of ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x14000FB98
 * Callers:
 *     ?PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x14001DDC4 (-PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140004BD8 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005D18 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14000FB40 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 */

__int64 __fastcall SC_DISK::SetPartition(SC_DISK *this, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  __int64 v4; // r14
  unsigned int v5; // r8d
  int v7; // ebx
  int PartitionTable; // eax
  struct SC_DISK_LAYOUT *v9; // rdi
  SC_PART_ENTRY *v10; // rcx
  __int64 v11; // rdx
  int v12; // r9d
  __int64 v13; // r10
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *((_DWORD *)this + 64);
  P = 0LL;
  if ( v5 >= 2 )
    return (unsigned int)-1073741637;
  if ( v5 != a3->PartitionStyle )
    return (unsigned int)-1073741811;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  v9 = (struct SC_DISK_LAYOUT *)P;
  v7 = PartitionTable;
  if ( PartitionTable >= 0 )
  {
    if ( *(_DWORD *)P != *((_DWORD *)this + 64)
      || (unsigned int)v4 >= *((_DWORD *)P + 1)
      || SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)((char *)P + 144 * v4 + 48))
      || SC_PART_ENTRY::IsContainer(v10) )
    {
      v7 = -1073741811;
    }
    else
    {
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          *(_OWORD *)((char *)v9 + v13 + 80) = *(_OWORD *)&a3->Mbr.PartitionType;
          *(GUID *)((char *)v9 + v13 + 96) = a3->Gpt.PartitionId;
          *(_QWORD *)((char *)v9 + v13 + 112) = a3->Gpt.Attributes;
          RtlStringCbCopyW((unsigned __int16 *)((char *)v9 + v13 + 120), v11, (unsigned __int16 *)a3->Gpt.Name);
        }
      }
      else
      {
        *((_BYTE *)v9 + v13 + 80) = a3->Mbr.PartitionType;
        *((_BYTE *)v9 + v13 + 76) = 1;
        v7 = SC_DISK::ResetPartitionCache(this);
        if ( v7 < 0 )
          goto LABEL_16;
      }
      v7 = SC_DISK::WritePartitionTable(this, v9);
    }
  }
LABEL_16:
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)v7;
}
