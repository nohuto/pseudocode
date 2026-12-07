/*
 * XREFs of ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 * Callers:
 *     IoSetPartitionInformation
 *     IoSetPartitionInformationEx
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_DISK::SetPartition(SC_DISK *this, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  __int64 v4; // r14
  unsigned int v5; // ecx
  int v7; // ebx
  int v8; // eax
  struct SC_DISK_LAYOUT *v9; // rdi
  __int64 v10; // rdx
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r11
  char *v14; // rcx
  char v15; // al
  struct SC_DISK_LAYOUT *v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *((_DWORD *)this + 64);
  v17 = 0LL;
  if ( v5 >= 2 )
  {
    return (unsigned int)-1073741637;
  }
  if ( v5 != *(_DWORD *)a3 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = SC_DISK::ReadPartitionTable(this, &v17);
  v9 = v17;
  v7 = v8;
  if ( v8 >= 0 )
  {
    if ( *(_DWORD *)v17 != *((_DWORD *)this + 64)
      || (unsigned int)v4 >= *((_DWORD *)v17 + 1)
      || SC_PART_ENTRY::IsUnused((struct SC_DISK_LAYOUT *)((char *)v17 + 144 * v4 + 48))
      || (v14 = (char *)v9 + v12, !*(_DWORD *)(v13 + 48)) && ((v15 = v14[80], v15 == 5) || v15 == 15) )
    {
      v7 = -1073741811;
    }
    else
    {
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          *((_OWORD *)v14 + 5) = *(_OWORD *)((char *)a3 + 8);
          *(_OWORD *)((char *)v9 + v12 + 96) = *(_OWORD *)((char *)a3 + 24);
          *(_QWORD *)((char *)v9 + v12 + 112) = *((_QWORD *)a3 + 5);
          RtlStringCbCopyW((unsigned __int16 *)((char *)v9 + v12 + 120), v10, (unsigned __int16 *)a3 + 24);
        }
      }
      else
      {
        v14[80] = *((_BYTE *)a3 + 8);
        *((_BYTE *)v9 + v12 + 76) = 1;
        v7 = SC_DISK::ResetPartitionCache(this);
        if ( v7 < 0 )
        {
          goto LABEL_18;
        }
      }
      v7 = SC_DISK::WritePartitionTable(this, v9);
    }
  }
LABEL_18:
  if ( v9 )
  {
    PspUserApcKernelRoutine(v9);
  }
  return (unsigned int)v7;
}
