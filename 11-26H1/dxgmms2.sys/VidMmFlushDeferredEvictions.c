/*
 * XREFs of VidMmFlushDeferredEvictions
 * Callers:
 *     VidMmHandleRecoverablePageInFailure
 * Callees:
 *     ?ProcessReleaseResourceCommands@VIDMM_GLOBAL@@QEAAXXZ
 *     VidMmFlushEvictQueue
 *     VidMmProcessFrozenProcesses
 *     VidMmProcessPendingTerminations
 *     VidMmSelectReadyEvictQueue
 */

char __fastcall VidMmFlushDeferredEvictions(__int64 a1, __int64 a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v5; // rbx
  char v6; // r14
  char v7; // bp
  __int64 **v8; // rax
  char v9; // di
  bool v11; // [rsp+50h] [rbp+8h] BYREF

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ++*(_DWORD *)(a1 + 368);
  v11 = 0;
  v5 = PerformanceCounter;
  v6 = VidMmProcessPendingTerminations((KSPIN_LOCK **)a1, 1, &v11);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)a1 + 41344LL), Executive, 0, 0, 0LL);
  VIDMM_GLOBAL::ProcessReleaseResourceCommands(*(struct _KTHREAD ***)a1);
  v7 = 0;
  v8 = VidMmSelectReadyEvictQueue((_QWORD *)a1);
  if ( v8 )
  {
    v7 = 1;
    do
    {
      VidMmFlushEvictQueue((VIDMM_GLOBAL **)a1, (struct VIDMM_PAGING_QUEUE *)v8);
      v8 = VidMmSelectReadyEvictQueue((_QWORD *)a1);
    }
    while ( v8 );
  }
  v9 = v6 | v7 | VidMmProcessFrozenProcesses(a1, a2);
  *(_QWORD *)(a1 + 320) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v5.QuadPart;
  return v9;
}
