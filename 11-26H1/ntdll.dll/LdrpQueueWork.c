/*
 * XREFs of LdrpQueueWork
 * Callers:
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpMapAndSnapDependency
 *     LdrpSignalModuleMapped
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     TpPostWork
 */

void __fastcall LdrpQueueWork(__int64 a1)
{
  _QWORD *v2; // rcx

  if ( **(int **)(a1 + 40) >= 0 )
  {
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v2 = (_QWORD *)qword_1801C86F8;
    if ( *(__int64 **)qword_1801C86F8 != &LdrpWorkQueue )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 72) = qword_1801C86F8;
    *(_QWORD *)(a1 + 64) = &LdrpWorkQueue;
    *v2 = a1 + 64;
    qword_1801C86F8 = a1 + 64;
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
    if ( LdrpMapAndSnapWork )
    {
      if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        TpPostWork(LdrpMapAndSnapWork);
      }
    }
  }
}
