/*
 * XREFs of FseQueueMessageContextInPartitionQueue @ 0x1401BF1D8
 * Callers:
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401C1460 (HandleMessageSendFailure.c)
 *     OnSessionConnected @ 0x1401C1B5C (OnSessionConnected.c)
 * Callees:
 *     <none>
 */

void __fastcall FseQueueMessageContextInPartitionQueue(__int64 a1, __int64 a2, char a3, char a4)
{
  KIRQL v4; // al
  unsigned __int64 v9; // rdx

  v4 = 0;
  if ( a4 )
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v9 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)a2 = *(_QWORD *)(v9 + a1 + 72);
  *(_QWORD *)(v9 + a1 + 72) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
  if ( a4 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v4);
}
