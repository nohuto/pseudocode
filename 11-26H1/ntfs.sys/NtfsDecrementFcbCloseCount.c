/*
 * XREFs of NtfsDecrementFcbCloseCount
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsDecrementCloseCounts
 *     NtfsFlushVolume
 *     NtfsHandlePagingFile
 *     NtfsOverwriteAttr
 *     TxfActOnFile
 *     TxfCheckForLockConflict
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementFcbCloseCount(__int64 a1)
{
  _QWORD *v1; // rax
  _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 24)) == 1 )
  {
    v1 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 352), 0LL);
    if ( v1 )
    {
      v2 = (_WORK_QUEUE_ITEM *)(v1 + 1);
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      v1[1] = 0LL;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, FCB=0x%p\n", (const void *)a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
