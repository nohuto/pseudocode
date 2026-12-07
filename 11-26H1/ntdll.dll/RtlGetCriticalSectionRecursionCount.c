/*
 * XREFs of RtlGetCriticalSectionRecursionCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlGetCriticalSectionRecursionCount(PRTL_CRITICAL_SECTION CriticalSection)
{
  if ( CriticalSection->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
  {
    return CriticalSection->RecursionCount;
  }
  else
  {
    return 0;
  }
}
