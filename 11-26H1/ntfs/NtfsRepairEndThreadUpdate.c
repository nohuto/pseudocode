/*
 * XREFs of NtfsRepairEndThreadUpdate @ 0x14004EBC0
 * Callers:
 *     NtfsProcessRepairQueue @ 0x14004E6B0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F1EB0 (NtfsRepairWriteResumedEvent.c)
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
