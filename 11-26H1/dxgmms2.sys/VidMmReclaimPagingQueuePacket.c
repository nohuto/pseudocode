/*
 * XREFs of ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmFlushEvictQueue
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?VidMmIncrementPeriodicTrimUniqueness@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmReclaimPagingQueuePacket(
        struct VIDMM_WORKER_THREAD *a1,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_PAGING_QUEUE_PACKET *a3)
{
  unsigned __int64 *v4; // rbp
  struct VIDMM_PAGING_QUEUE **v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  struct VIDMM_PAGING_QUEUE *v10; // rax
  struct VIDMM_PAGING_QUEUE **v11; // rcx
  __int64 v12; // rax

  v4 = (unsigned __int64 *)((char *)a1 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 3);
  if ( *v7 != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16) )
  {
LABEL_2:
    __fastfail(3u);
  }
  *(_QWORD *)a3 = (char *)a2 + 16;
  *((_QWORD *)a3 + 1) = v7;
  *v7 = a3;
  *((_QWORD *)a2 + 3) = a3;
  if ( *((struct VIDMM_PAGING_QUEUE **)a2 + 4) != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 32)
    || (v8 = *((int *)a2 + 26), !(_DWORD)v8) )
  {
LABEL_12:
    --*(_DWORD *)(*((_QWORD *)a2 + 12) + 64LL);
    v12 = *(_QWORD *)a1;
    --*((_DWORD *)a1 + 52);
    if ( (*(_BYTE *)(v12 + 41081) & 0x10) == 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_17;
  }
  if ( (_DWORD)v8 == 1 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
      v9[3] = a2;
      v9[4] = *((int *)a2 + 26);
      v9[5] = 0LL;
      WdLogGlobalForLineNumber = 703;
    }
    *((_DWORD *)a2 + 26) = 0;
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 41081LL) & 0x10) == 0 )
    {
      v10 = *(struct VIDMM_PAGING_QUEUE **)a2;
      if ( *(struct VIDMM_PAGING_QUEUE **)(*(_QWORD *)a2 + 8LL) != a2 )
      {
        goto LABEL_2;
      }
      v11 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 1);
      if ( *v11 != a2 )
      {
        goto LABEL_2;
      }
      *v11 = v10;
      *((_QWORD *)v10 + 1) = v11;
      *(_QWORD *)a2 = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      KeSetEvent(*((PRKEVENT *)a2 + 10), 0, 0);
    }
    goto LABEL_12;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 58LL, (__int64)a2, v8, 0LL);
  WdLogGlobalForLineNumber = 217;
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)a2 + 48);
LABEL_13:
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    VidMmIncrementPeriodicTrimUniqueness(
      (PRKEVENT *)a1,
      *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*((_QWORD *)a2 + 12) + 16LL));
  }
}
