/*
 * XREFs of ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140004BD8
 * Callers:
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x140004B8C (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x14000FB98 (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400103D8 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?IsVbr@SC_DISK@@QEAAEXZ @ 0x14000A48C (-IsVbr@SC_DISK@@QEAAEXZ.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DISK::ResetPartitionCache(SC_DISK *this)
{
  int v2; // edi
  __int64 v3; // rcx

  v2 = (*(__int64 (__fastcall **)(SC_DISK *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 56LL))(
         this,
         0LL,
         (unsigned int)(1 << *((_DWORD *)this + 60)),
         *((_QWORD *)this + 33));
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 33);
    if ( *(_WORD *)(v3 + 510) == 0xAA55 )
    {
      if ( *(_BYTE *)(v3 + 450) != 0xEE || *(_BYTE *)(v3 + 466) || *(_BYTE *)(v3 + 482) || *(_BYTE *)(v3 + 498) )
        *((_DWORD *)this + 64) = SC_DISK::IsVbr(this) != 0 ? 2 : 0;
      else
        *((_DWORD *)this + 64) = 1;
    }
    else
    {
      *((_DWORD *)this + 64) = 2;
    }
  }
  return (unsigned int)v2;
}
