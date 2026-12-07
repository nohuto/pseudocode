/*
 * XREFs of ViDeadlockExReleaseFastMutexUnsafe_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockExReleaseFastMutexUnsafe_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(*(LONG **)(a1 + 8), 4, (unsigned __int64)KeGetCurrentThread(), *(void **)a1);
}
