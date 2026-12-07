/*
 * XREFs of TpReleaseCleanupGroup
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TppRaiseInvalidParameter
 */

void TpReleaseCleanupGroup(PTP_CLEANUP_GROUP CleanupGroup)
{
  if ( !CleanupGroup )
  {
    goto LABEL_6;
  }
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return;
  }
  if ( _InterlockedExchange(&CleanupGroup->Released, 1) )
  {
LABEL_6:
    TppRaiseInvalidParameter();
  }
  else if ( _InterlockedExchangeAdd(&CleanupGroup->Refcount.Refcount, 0xFFFFFFFF) == 1 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag, CleanupGroup);
  }
}
