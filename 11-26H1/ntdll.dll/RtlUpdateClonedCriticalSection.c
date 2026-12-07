/*
 * XREFs of RtlUpdateClonedCriticalSection
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlUpdateClonedCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  CriticalSection->OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
  CriticalSection->LockCount = -2;
  CriticalSection->RecursionCount = 1;
  CriticalSection->LockSemaphore = 0LL;
}
