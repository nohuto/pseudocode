/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0023DF0
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     TxfCheckpointTimerWork @ 0x1C00EADAC (TxfCheckpointTimerWork.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfPostDeletedLinks @ 0x1C01B275C (TxfPostDeletedLinks.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01B5E24 (TxfSetupForDeferredAbortPriv.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfRemoveTransactionFromList @ 0x1C01D4FB8 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  char *v1; // rbx
  __int64 v3; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v5; // rcx
  char *v6; // rax
  char **v7; // rcx
  char *v8; // rcx
  __int128 v9; // xmm0

  v1 = (char *)(a1 + 8944);
  if ( *(char **)v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( *(char **)v1 == v1 )
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3);
      if ( ActivityIdThread )
      {
        v9 = *ActivityIdThread;
        v5 = a1 + 8968;
        *(_QWORD *)(a1 + 8960) = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = v9;
      }
      else
      {
        *(_QWORD *)(a1 + 8960) = 0LL;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        Template_pq(v5, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960));
      v6 = (char *)TxfData + 56;
      v7 = (char **)*((_QWORD *)TxfData + 8);
      *(_QWORD *)v1 = (char *)TxfData + 56;
      *((_QWORD *)v1 + 1) = v7;
      if ( *v7 != v6 )
        __fastfail(3u);
      *v7 = v1;
      *((_QWORD *)v6 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      v8 = (char *)TxfData;
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        v8 = (char *)TxfData;
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    else
    {
      v8 = (char *)TxfData;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 72));
  }
}
