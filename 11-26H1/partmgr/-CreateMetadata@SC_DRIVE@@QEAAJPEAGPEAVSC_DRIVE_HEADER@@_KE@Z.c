/*
 * XREFs of ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020
 * Callers:
 *     ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C (-PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000F590 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x14000F8DC (-FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400103D8 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x14001056C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010634 (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall SC_DRIVE::CreateMetadata(SC_DRIVE *this, unsigned __int16 *a2, struct SC_DRIVE_HEADER *a3)
{
  int PartitionTable; // ebx
  __int64 v7; // r8
  struct SC_DISK_LAYOUT *v8; // rdi
  unsigned int Partition; // eax
  unsigned __int64 v11; // [rsp+20h] [rbp-48h]
  unsigned __int8 v12; // [rsp+28h] [rbp-40h]
  struct _GUID v13; // [rsp+40h] [rbp-28h] BYREF
  PVOID P; // [rsp+B8h] [rbp+50h] BYREF

  P = 0LL;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTable < 0 )
    goto LABEL_10;
  if ( *((_DWORD *)this + 64) == 2 )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    PartitionTable = SC_DRIVE::InitializePartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
    if ( PartitionTable < 0 )
    {
LABEL_10:
      v8 = (struct SC_DISK_LAYOUT *)P;
      goto LABEL_11;
    }
  }
  else
  {
    v8 = (struct SC_DISK_LAYOUT *)P;
    v13 = PARTITION_SPACES_GUID;
    if ( (unsigned int)SC_DISK_LAYOUT::FindPartition((SC_DISK_LAYOUT *)P, &v13, 231) != -1 )
    {
      PartitionTable = -1073741771;
      goto LABEL_11;
    }
  }
  v13 = PARTITION_SPACES_GUID;
  PartitionTable = SC_DISK::AddPartition(this, &v13, v7, a2, v11, v12, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTable < 0 )
    goto LABEL_10;
  v8 = (struct SC_DISK_LAYOUT *)P;
  v13 = PARTITION_SPACES_GUID;
  Partition = SC_DISK_LAYOUT::FindPartition((SC_DISK_LAYOUT *)P, &v13, 231);
  *((_DWORD *)this + 110) = *((_DWORD *)v8 + 36 * Partition + 18);
  *((_QWORD *)this + 56) = *((_QWORD *)v8 + 18 * Partition + 7);
  *((_QWORD *)this + 57) = *((_QWORD *)v8 + 18 * Partition + 8);
  PartitionTable = SC_DRIVE::ZeroMetadata(this);
  if ( PartitionTable >= 0 )
  {
    PartitionTable = SC_DRIVE::WriteHeader(this, a3);
    if ( PartitionTable >= 0 )
      PartitionTable = SC_DISK::WritePartitionTable(this, v8);
  }
LABEL_11:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)PartitionTable;
}
