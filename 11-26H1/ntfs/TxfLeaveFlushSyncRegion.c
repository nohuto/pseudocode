/*
 * XREFs of TxfLeaveFlushSyncRegion @ 0x14002FE7C
 * Callers:
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x14020ED70 (TxfFlushTxfLsnForNtfsLsn.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfLeaveFlushSyncRegion(__int64 a1)
{
  bool v2; // zf

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
  v2 = (*(_WORD *)(a1 + 122))-- == 1;
  if ( v2 && (*(_DWORD *)(a1 + 136) & 0x40000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 48LL), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
}
