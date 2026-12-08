/*
 * XREFs of ExpTryAcquireResourceShared
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     <none>
 */

char __fastcall ExpTryAcquireResourceShared(PERESOURCE a1)
{
  ULONG ActiveEntries; // edx

  ActiveEntries = a1->ActiveEntries;
  if ( ActiveEntries && ((a1->ReservedLowFlags & 0x80u) != 0 || a1->NumberOfExclusiveWaiters) )
  {
    return 0;
  }
  a1->ActiveCount = 1;
  a1->ActiveEntries = ActiveEntries + 1;
  return 1;
}
