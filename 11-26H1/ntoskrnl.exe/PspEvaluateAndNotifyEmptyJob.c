/*
 * XREFs of PspEvaluateAndNotifyEmptyJob
 * Callers:
 *     PspNotifyEmptyJobsInJobChain
 *     PspTerminateAllProcessesInJobHierarchy
 * Callees:
 *     KeSetEvent
 *     PspHardDereferenceSiloWorker
 *     PspLockJobExclusive
 *     PspSendReliableJobNotification
 *     PspUnlockJobExclusive
 */

void __fastcall PspEvaluateAndNotifyEmptyJob(PRKEVENT Event, char a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rsi

  CurrentThread = KeGetCurrentThread();
  PspLockJobExclusive((__int64)Event, (__int64)CurrentThread);
  if ( a2 )
  {
    --LODWORD(Event[60].Header.WaitListHead.Blink);
  }
  if ( !LODWORD(Event[60].Header.WaitListHead.Blink) )
  {
    if ( _interlockedbittestandreset((volatile signed __int32 *)&Event[64].Header.WaitListHead.Blink, 7u) )
    {
      KeSetEvent(Event, 0, 0);
    }
    if ( !_interlockedbittestandset((volatile signed __int32 *)&Event[64].Header.WaitListHead.Blink, 0x15u) )
    {
      if ( a3 && *(_QWORD *)&Event[23].Header.Lock && (Event[46].Header.LockNV & 0x10) != 0 )
      {
        PspSendReliableJobNotification((__int64)Event, 4uLL);
      }
      if ( ((__int64)Event[10].Header.WaitListHead.Blink & 0x400000) != 0
        && !_interlockedbittestandset((volatile signed __int32 *)&Event[64].Header.WaitListHead.Blink, 0x1Du)
        && ((__int64)Event[64].Header.WaitListHead.Blink & 0x40000000) != 0 )
      {
        PspHardDereferenceSiloWorker((__int64)Event);
      }
    }
  }
  PspUnlockJobExclusive((__int64)Event, (__int64)CurrentThread);
}
