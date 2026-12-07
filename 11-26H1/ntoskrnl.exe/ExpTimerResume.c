/*
 * XREFs of ExpTimerResume
 * Callers:
 *     ExRemoveVirtualizedTimer
 *     ExWakeTimersResume
 *     PspResumeProcessVirtualTimers
 * Callees:
 *     KeSetCoalescableTimer
 */

char __fastcall ExpTimerResume(PKTIMER Timer, __int64 a2)
{
  char Processor; // di
  LARGE_INTEGER v5; // rdx
  ULONG Dpc; // r8d

  Processor = Timer[3].Processor;
  if ( Processor )
  {
    v5 = *(LARGE_INTEGER *)&Timer[4].Processor;
    if ( Processor == 3 )
    {
      v5.QuadPart = a2 - v5.QuadPart;
      if ( v5.HighPart >= 0 )
      {
        v5.QuadPart = 0LL;
      }
    }
    Dpc = 0;
    if ( ((__int64)Timer[4].Dpc & 1) == 0 )
    {
      Dpc = (ULONG)Timer[3].Dpc;
    }
    LOBYTE(a2) = KeSetCoalescableTimer(
                   Timer,
                   v5,
                   Dpc,
                   Timer[5].Header.Lock,
                   (PKDPC)((unsigned __int64)&Timer[2].TimerListEntry & -(__int64)(((__int64)Timer[4].Dpc & 1) != 0)));
    if ( Processor == 3 )
    {
      _interlockedbittestandset(&Timer->Header.Lock, 9u);
    }
  }
  LOBYTE(Timer[4].Dpc) &= ~2u;
  return a2;
}
