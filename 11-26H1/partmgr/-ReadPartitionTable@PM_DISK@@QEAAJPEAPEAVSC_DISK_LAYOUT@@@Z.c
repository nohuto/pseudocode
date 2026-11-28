/*
 * XREFs of ?ReadPartitionTable@PM_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14001DF24
 * Callers:
 *     ?PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006910 (-PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 */

__int64 __fastcall PM_DISK::ReadPartitionTable(PM_DISK *this, struct SC_DISK_LAYOUT **a2)
{
  int v4; // esi
  struct SC_DISK_LAYOUT *v5; // rbx
  struct SC_DISK_LAYOUT *v7; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = SC_DISK::ReadPartitionTable(this, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( (*((_DWORD *)this + 50) & 2) != 0 )
      SC_DISK::WritePartitionTable(this, v7);
    *a2 = v5;
  }
  return (unsigned int)v4;
}
