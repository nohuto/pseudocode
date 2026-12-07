/*
 * XREFs of ?VerifyPartitionTable@SC_DISK@@QEAAJE@Z
 * Callers:
 *     IoVerifyPartitionTable
 * Callees:
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 */

__int64 __fastcall SC_DISK::VerifyPartitionTable(SC_DISK *this, char a2)
{
  int v2; // r8d
  SC_DISK *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 64);
  if ( !v2 )
  {
    return 0LL;
  }
  if ( v2 != 1 )
  {
    return 3221225659LL;
  }
  v4 = this;
  return SC_GPT::VerifyPartitionTable(&v4, a2);
}
