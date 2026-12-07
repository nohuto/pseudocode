/*
 * XREFs of NtfsRepairEndThreadUpdate
 * Callers:
 *     NtfsProcessRepairQueue
 * Callees:
 *     memset
 *     NtfsRepairWriteResumedEvent
 */

void NtfsRepairEndThreadUpdate()
{
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_140098DF8 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
}
