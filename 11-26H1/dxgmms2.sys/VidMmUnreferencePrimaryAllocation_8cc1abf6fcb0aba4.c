/*
 * XREFs of ?VidMmUnreferencePrimaryAllocation@@YAXPEAVHwQueueStagingList@@PEAUVIDMM_ALLOC@@_N2_K3PEAI@Z
 * Callers:
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3PEAI@Z
 * Callees:
 *     ?Decrement@InterlockedCounterWithHistoryRelease@@QEAAJPEAI_K@Z
 *     ?DecrementPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEAAXXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VidMmUnreferencePrimaryAllocation(
        struct HwQueueStagingList *a1,
        struct VIDMM_ALLOC *a2,
        char a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int *a7)
{
  VIDMM_GLOBAL_ALLOC_NONPAGED *v7; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD v20[2]; // [rsp+50h] [rbp-28h] BYREF

  v7 = (VIDMM_GLOBAL_ALLOC_NONPAGED *)*((_QWORD *)a2 + 12);
  v12 = *((_QWORD *)v7 + 4);
  InterlockedCounterWithHistoryRelease::Decrement((struct VIDMM_ALLOC *)((char *)a2 + 104), a7);
  if ( a3 )
  {
    VIDMM_GLOBAL_ALLOC_NONPAGED::DecrementPresentReferences(v7);
  }
  if ( a4 && v12 )
  {
    v13 = 0LL;
    v20[0] = a5;
    v14 = 0LL;
    v20[1] = a6;
    v15 = 2LL;
    do
    {
      if ( v20[v13] )
      {
        if ( (int)VidSchiSignalSyncObjectsFromCpu(
                    a1,
                    1u,
                    (struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 32LL) + 8 * v14),
                    0,
                    &v20[v14],
                    0LL) < 0 )
        {
          v16 = v20[v13];
          WdLogSingleEntry3(1LL, v14, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 32LL) + v13 * 8), v16);
          v17 = *((_QWORD *)a2 + 12);
          WdLogGlobalForLineNumber = 32445;
          DxgkLogInternalTriageEvent(
            v18,
            0x40000LL,
            v19,
            (__int64)L"Failed to signal Flip fence[%d] 0x%p value 0x%I64x",
            v14,
            *(_QWORD *)(*(_QWORD *)(v17 + 32) + v13 * 8),
            v16,
            0LL);
        }
      }
      ++v14;
      ++v13;
      --v15;
    }
    while ( v15 );
  }
}
