/*
 * XREFs of RaidSetUnitPauseTimer
 * Callers:
 *     RaidAdapterPauseUnit
 *     RaidStallDeviceQueue
 * Callees:
 *     RaidResumeUnitQueue
 *     RaidUnitRestartQueue
 */

void __fastcall RaidSetUnitPauseTimer(__int64 a1, unsigned int a2)
{
  if ( KeSetCoalescableTimer((PKTIMER)(a1 + 1184), (LARGE_INTEGER)(-10000LL * a2), 0, 0, (PKDPC)(a1 + 1248)) )
  {
    if ( (unsigned int)RaidResumeUnitQueue(a1) )
    {
      RaidUnitRestartQueue(a1, 0);
    }
  }
}
