/*
 * XREFs of KsepPoolFreeNonPaged
 * Callers:
 *     KsepCompletionSafeWrapper
 *     KseShimDriverIoCallbacks
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KsepPoolFreeNonPaged(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'bESK');
    _InterlockedIncrement(&dword_140F154AC);
  }
}
