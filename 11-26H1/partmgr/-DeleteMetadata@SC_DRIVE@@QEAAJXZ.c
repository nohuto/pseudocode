/*
 * XREFs of ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010198
 * Callers:
 *     ?PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024074 (-PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x14000F8DC (-FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall SC_DRIVE::DeleteMetadata(SC_DRIVE *this)
{
  int PartitionTable; // eax
  SC_DISK_LAYOUT *v3; // rsi
  int v4; // ebx
  unsigned int Partition; // eax
  __int64 v6; // rdi
  char *v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // rdi
  char *v10; // rbx
  struct _GUID v12; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  P = 0LL;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  v3 = (SC_DISK_LAYOUT *)P;
  v4 = PartitionTable;
  if ( PartitionTable >= 0 )
  {
    v12 = PARTITION_SPACES_GUID;
    Partition = SC_DISK_LAYOUT::FindPartition((SC_DISK_LAYOUT *)P, &v12, 231);
    if ( Partition == -1 )
    {
      v4 = -1073741772;
    }
    else
    {
      v6 = 18LL * Partition;
      v7 = (char *)v3 + 144 * Partition;
      memset(v7 + 48, 0, 0x90uLL);
      *((_DWORD *)v7 + 12) = *(_DWORD *)v3;
      *((_BYTE *)v3 + 8 * v6 + 76) = 1;
      v12 = (struct _GUID)PARTITION_SPACES_DATA_GUID;
      v8 = SC_DISK_LAYOUT::FindPartition(v3, &v12, 215);
      if ( v8 != -1 )
      {
        v9 = 18LL * v8;
        v10 = (char *)v3 + 144 * v8;
        memset(v10 + 48, 0, 0x90uLL);
        *((_DWORD *)v10 + 12) = *(_DWORD *)v3;
        *((_BYTE *)v3 + 8 * v9 + 76) = 1;
      }
      v4 = SC_DISK::WritePartitionTable(this, v3);
      if ( v4 >= 0 )
      {
        *((_DWORD *)this + 110) = 0;
        *((_QWORD *)this + 56) = 0LL;
        *((_QWORD *)this + 57) = 0LL;
      }
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)v4;
}
