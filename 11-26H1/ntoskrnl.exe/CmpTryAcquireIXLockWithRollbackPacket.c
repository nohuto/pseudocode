/*
 * XREFs of CmpTryAcquireIXLockWithRollbackPacket
 * Callers:
 *     CmpTryAcquireKcbIXLocks
 * Callees:
 *     CmpSnapshotTxOwnerArrayToRollbackPacket
 */

__int64 __fastcall CmpTryAcquireIXLockWithRollbackPacket(int *a1, char a2, unsigned int *a3)
{
  int v3; // eax
  bool v4; // al
  __int64 result; // rax

  v3 = *a1;
  if ( a2 )
  {
    v4 = v3 == 0;
  }
  else
  {
    v4 = v3 >= 0;
  }
  if ( v4 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    return 3222863873LL;
  }
  result = CmpSnapshotTxOwnerArrayToRollbackPacket((__int64)a1, a3);
  if ( (int)result >= 0 )
  {
    return 3221226029LL;
  }
  return result;
}
