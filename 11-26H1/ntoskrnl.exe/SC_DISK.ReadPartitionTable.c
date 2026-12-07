/*
 * XREFs of ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     IoReadDiskSignature
 *     IoReadPartitionTable
 *     IoReadPartitionTableEx
 * Callees:
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 */

__int64 __fastcall SC_DISK::ReadPartitionTable(SC_DISK *this, struct SC_DISK_LAYOUT **a2)
{
  int v3; // r8d
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // r8
  SC_DISK *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 64);
  if ( !v3 )
  {
    goto LABEL_8;
  }
  v5 = (unsigned int)(v3 - 1);
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 != 1 )
    {
      return 3221225659LL;
    }
    v8 = this;
    return SC_RAW::ReadPartitionTable((SC_RAW *)&v8, a2, v5);
  }
  v8 = this;
  result = SC_GPT::ReadPartitionTable(&v8, a2);
  if ( (int)result < 0 )
  {
    result = SC_DISK::ResetPartitionCache(this);
    if ( (int)result >= 0 )
    {
LABEL_8:
      SC_MBR::Initialize((SC_MBR *)&v8, this);
      return SC_MBR::ReadPartitionTable(&v8, a2, v7);
    }
  }
  return result;
}
