/*
 * XREFs of ViDeadlockExAcquireSharedStarveExclusive_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockExAcquireSharedStarveExclusive_Exit(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    VfDeadlockAcquireResource(
      *(LONG **)(a1 + 16),
      8,
      (unsigned __int64)KeGetCurrentThread(),
      *(_BYTE *)(a1 + 8) == 0,
      *(void **)a1);
  }
}
