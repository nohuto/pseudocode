/*
 * XREFs of IopEnableTimer
 * Callers:
 *     IoStartTimer
 * Callees:
 *     EtwTraceIoTimerEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetCoalescableTimer
 */

void __fastcall IopEnableTimer(PIO_TIMER a1)
{
  KIRQL v2; // di

  v2 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  if ( !a1->TimerFlag )
  {
    if ( !IopTimerCount )
    {
      KeSetCoalescableTimer(&IopTimer, (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x23u, &IopTimerDpc);
    }
    ++IopTimerCount;
    a1->TimerFlag = 1;
  }
  KeReleaseSpinLock(&IopTimerLock, v2);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwTraceIoTimerEvent(3933, (__int64)a1->DeviceObject, (__int64)a1->TimerRoutine);
  }
}
