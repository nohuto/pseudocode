/*
 * XREFs of VidMmUnreferencePrimaryAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?Decrement@InterlockedCounterWithHistoryRelease@@QEAAJPEAI_K@Z
 *     ?DecrementPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEAAXXZ
 */

void __fastcall VidMmUnreferencePrimaryAllocation(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  VIDMM_GLOBAL_ALLOC_NONPAGED *v5; // rdi

  v5 = *(VIDMM_GLOBAL_ALLOC_NONPAGED **)(a3 + 96);
  InterlockedCounterWithHistoryRelease::Decrement((InterlockedCounterWithHistoryRelease *)(a3 + 104), a5);
  if ( a4 )
  {
    VIDMM_GLOBAL_ALLOC_NONPAGED::DecrementPresentReferences(v5);
  }
}
