/*
 * XREFs of ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 * Callers:
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SC_DISK::WriteSectors(SC_DISK *this, int a2, __int64 a3, void *a4)
{
  if ( !a4 )
  {
    a4 = (void *)*((_QWORD *)this + 33);
  }
  return guard_dispatch_icall_no_overrides(
           (__int64)this,
           a3 << *((_DWORD *)this + 60),
           (unsigned int)(a2 << *((_DWORD *)this + 60)),
           a4);
}
