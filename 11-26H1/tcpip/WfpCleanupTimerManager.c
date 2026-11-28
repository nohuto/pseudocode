/*
 * XREFs of WfpCleanupTimerManager @ 0x140186960
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x14017E95C (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x140261E44 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpTimerDelayExecution @ 0x140186F20 (WfpTimerDelayExecution.c)
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  void *v2; // rcx

  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 200) = 1;
    v2 = *(void **)(a1 + 208);
    if ( v2 )
      ObfDereferenceObject(v2);
    while ( *(_DWORD *)(a1 + 196) )
      WfpTimerDelayExecution();
    while ( *(_DWORD *)(a1 + 192) )
      WfpTimerDelayExecution();
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
