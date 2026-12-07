/*
 * XREFs of ViDeadlockKeTryToAcquireSpinLockAtDpcLevel_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockKeTryToAcquireSpinLockAtDpcLevel_Exit(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    VfDeadlockAcquireResource(*(LONG **)(a1 + 8), 5, (unsigned __int64)KeGetCurrentThread(), 1, *(void **)a1);
  }
}
