/*
 * XREFs of IopDisableTimer
 * Callers:
 *     IoStopTimer
 * Callees:
 *     EtwTraceIoTimerEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 */

void __fastcall IopDisableTimer(PIO_TIMER a1)
{
  BOOL v2; // ebx
  KIRQL v3; // al

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  if ( a1->TimerFlag )
  {
    a1->TimerFlag = 0;
    v2 = --IopTimerCount == 0;
  }
  KeReleaseSpinLock(&IopTimerLock, v3);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwTraceIoTimerEvent(3934, (__int64)a1->DeviceObject, (__int64)a1->TimerRoutine);
  }
  if ( v2 )
  {
    KeCancelTimer(&IopTimer);
  }
}
