/*
 * XREFs of ?VidMmQueueAsyncOperation@@YAHPEAU_VIDMM_ASYNC_OPERATION@@@Z
 * Callers:
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     ?VidMmUnpinAllocAsync@@YAJPEAVVIDMM_GLOBAL@@PEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidMmQueueAsyncOperation(struct _VIDMM_ASYNC_OPERATION *a1)
{
  _WORK_QUEUE_ITEM *v2; // rdi
  int v3; // eax
  __int128 v4; // xmm1
  LIST_ENTRY v5; // xmm0
  __int128 v6; // xmm1
  __int64 v8; // rax
  _EX_RUNDOWN_REF *v9; // rsi

  if ( g_VidMmAsyncOpPendingCount > 64 )
  {
    return 0LL;
  }
  v2 = (_WORK_QUEUE_ITEM *)operator new(0x48uLL, 0x33346956u, POOL_FLAG_NON_PAGED);
  if ( !v2 )
  {
    return 0LL;
  }
  _InterlockedIncrement(&g_VidMmAsyncOpPendingCount);
  v3 = *((_DWORD *)a1 + 8);
  if ( v3 == 2 )
  {
    v8 = *((_QWORD *)a1 + 8);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 428));
    }
  }
  else if ( v3 == 3 )
  {
    v9 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)a1 + 6) + 24LL);
    if ( !ExAcquireRundownProtection(v9 + 96) )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 62LL, (__int64)v9, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400EA97FLL);
    }
  }
  v4 = *((_OWORD *)a1 + 1);
  v2->List = *(LIST_ENTRY *)a1;
  v5 = (LIST_ENTRY)*((_OWORD *)a1 + 2);
  *(_OWORD *)&v2->WorkerRoutine = v4;
  v6 = *((_OWORD *)a1 + 3);
  v2[1].List = v5;
  v5.Flink = (_LIST_ENTRY *)*((_QWORD *)a1 + 8);
  *(_OWORD *)&v2[1].WorkerRoutine = v6;
  v2[2].List.Flink = v5.Flink;
  v2->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VidMmProcessAsyncOperation;
  v2->Parameter = v2;
  v2->List.Flink = 0LL;
  ExQueueWorkItem(v2, DelayedWorkQueue);
  return 1LL;
}
