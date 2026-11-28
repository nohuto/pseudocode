/*
 * XREFs of TxfCheckpointTimerWork @ 0x1401C1DFC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004A2A4 (TxfQueueRmRestartWorkItem.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfCheckpointTimerWork(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  struct _FAST_MUTEX *v3; // r14
  __int64 v4; // rcx
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *i; // rcx
  bool v7; // zf
  bool v8; // bl
  volatile signed __int32 *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  v3 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) & 0x100) == 0
    || (*(_DWORD *)(a1 + 6436) & 1) != 0
    || (v4 = *(_QWORD *)(a1 + 6248)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 6248) + 136LL) & 0x4000000) != 0 )
  {
    ExReleaseFastMutexUnsafe(v3);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v3);
    TxfQueueRmRestartWorkItem(a1, *(_QWORD *)(a1 + 6248), 0);
  }
  ExAcquireFastMutexUnsafe(v3);
  v5 = (volatile signed __int32 **)(a1 + 5744);
  for ( i = *v5; ; i = *(volatile signed __int32 **)i )
  {
    v7 = i == (volatile signed __int32 *)v5;
    if ( i == (volatile signed __int32 *)v5 )
      break;
    v2 = i;
    v9 = i;
    if ( _InterlockedIncrement(i + 16) > 1 )
    {
      _InterlockedAdd(i + 16, 1u);
      _InterlockedAdd(i + 13, 1u);
      _InterlockedDecrement(i + 16);
      v7 = i == (volatile signed __int32 *)v5;
      break;
    }
    _InterlockedDecrement(i + 16);
  }
  if ( v7 )
    v2 = 0LL;
  v9 = v2;
  ExReleaseFastMutexUnsafe(v3);
  while ( v2 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v2 + 3) + 208LL));
    v8 = *((_QWORD *)v2 + 13) != (_QWORD)(v2 + 26);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v2 + 3) + 208LL));
    KeWaitForSingleObject(*((PVOID *)v2 + 27), Executive, 0, 0, 0LL);
    if ( *((volatile signed __int32 **)v2 + 24) != v2 + 48 )
      v8 = 1;
    KeReleaseMutex(*((PRKMUTEX *)v2 + 27), 0);
    if ( v8 )
      TxfQueueDelayedRmWorkItem((__int64)v2);
    TxfSeekNextRm(&v9);
    v2 = v9;
  }
}
