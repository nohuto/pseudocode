/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x14004186C
 * Callers:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfCheckpointTimerWork @ 0x1401C1DFC (TxfCheckpointTimerWork.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 *     TxfPostDeletedLinks @ 0x14028040C (TxfPostDeletedLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  char *v7; // rax
  void **v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v3);
      if ( ActivityIdThread )
      {
        v6 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v6 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v6;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v9) = 9;
        McTemplateK0pq_EtwWriteTransfer(v6, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960), v5, v9);
      }
      v7 = (char *)TxfData + 56;
      v8 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v8 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v7;
      v1[1] = v8;
      *v8 = v1;
      *((_QWORD *)v7 + 1) = v1;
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
