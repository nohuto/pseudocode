/*
 * XREFs of ViDeadlockExEnterCriticalRegionAndAcquireResourceExclusive_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockExEnterCriticalRegionAndAcquireResourceExclusive_Exit(__int64 a1)
{
  VfDeadlockAcquireResource(*(LONG **)(a1 + 8), 8, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
}
