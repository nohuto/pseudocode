/*
 * XREFs of OnSessionConnected
 * Callers:
 *     InitiateClientSideNegotiationsWorkItem
 * Callees:
 *     FseDereference
 *     FseQueueMessageContextInPartitionQueue
 *     FseWskEnqueueOp
 */

void __fastcall OnSessionConnected(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v3 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v2);
  if ( v3 )
  {
    do
    {
      v4 = *(_QWORD *)v3;
      FseQueueMessageContextInPartitionQueue(a1, v3, 1, 1);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 64));
      FseWskEnqueueOp((PSLIST_ENTRY)(v3 + 112), (__int64)FseWskOpSend);
      FseDereference(v3 + 64);
      v3 = v4;
    }
    while ( v4 );
  }
}
