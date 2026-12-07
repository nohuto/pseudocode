/*
 * XREFs of TxfQueueDelayedRmWorkItem
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsSetPersistentVolumeState
 *     TxfCheckpointTimerWork
 *     TxfDeleteLinks
 *     TxfHardErrorFcn
 *     TxfPostDeletedLinks
 *     TxfRemoveTransactionFromList
 *     TxfSetupForDeferredAbortPriv
 *     TxfStartRm
 *     TxfTransCleanupOnTransEnd
 *     TxfTransMgrCheckpoint
 *     TxfTransWriteLogArray
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  LPCGUID ActivityIdThread; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  char *v6; // rax
  void **v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v5 = a1 + 8968;
        *(GUID *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v5 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v5;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v8) = 9;
        McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_QUEUE, *(const GUID **)(a1 + 8960), v4, v8);
      }
      v6 = (char *)TxfData + 56;
      v7 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v7 != (char *)TxfData + 56 )
      {
        __fastfail(3u);
      }
      *v1 = v6;
      v1[1] = v7;
      *v7 = v1;
      *((_QWORD *)v6 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
}
