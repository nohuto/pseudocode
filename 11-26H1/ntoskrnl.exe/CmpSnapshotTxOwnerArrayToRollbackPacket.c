/*
 * XREFs of CmpSnapshotTxOwnerArrayToRollbackPacket
 * Callers:
 *     CmpTryAcquireIXLockWithRollbackPacket
 * Callees:
 *     CmpAddUoWToRollbackPacket
 *     CmpReserveRollbackPacketSpace
 */

__int64 __fastcall CmpSnapshotTxOwnerArrayToRollbackPacket(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 i; // rbp

  if ( !*(_DWORD *)a1 )
  {
    __fastfail(5u);
  }
  v4 = *(_DWORD *)a1 & 0x7FFFFFFF;
  result = CmpReserveRollbackPacketSpace(a2, v4);
  if ( (int)result >= 0 )
  {
    if ( v4 == 1 )
    {
      CmpAddUoWToRollbackPacket(a2, *(_QWORD *)(a1 + 8));
    }
    else
    {
      for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        CmpAddUoWToRollbackPacket(a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i));
      }
    }
    return 0LL;
  }
  return result;
}
