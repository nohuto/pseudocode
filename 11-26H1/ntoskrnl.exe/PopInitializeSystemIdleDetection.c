/*
 * XREFs of PopInitializeSystemIdleDetection
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeSetCoalescableTimer
 *     PopAcquireRwLockExclusive
 *     PopPulseSystemIdleEvent
 *     PopReleaseRwLock
 */

_QWORD *PopInitializeSystemIdleDetection()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  PopPulseSystemIdleEvent(1u);
  PopIdleScanDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)PopCheckForIdleness;
  *(_QWORD *)&PopIdleScanTimer.Header.Lock = 8LL;
  PopIdleScanTimer.Header.WaitListHead.Blink = &PopIdleScanTimer.Header.WaitListHead;
  PopIdleScanTimer.Header.WaitListHead.Flink = &PopIdleScanTimer.Header.WaitListHead;
  PopIdleScanDpc.TargetInfoAsUlong = 275;
  PopIdleScanDpc.DeferredContext = 0LL;
  PopIdleScanDpc.DpcData = 0LL;
  PopIdleScanDpc.ProcessorHistory = 0LL;
  PopIdleScanTimer.DueTime.QuadPart = 0LL;
  PopIdleScanTimer.Period = 0;
  PopIdleScanTimer.Processor = 0;
  PopIdleScanTimer.TimerDifObjTracking = 0;
  if ( PopIdleScanInterval )
  {
    KeSetCoalescableTimer(
      &PopIdleScanTimer,
      (LARGE_INTEGER)(-10000000LL * (unsigned int)PopIdleScanInterval),
      1000 * PopIdleScanInterval,
      0x3E8u,
      &PopIdleScanDpc);
  }
  dword_140E0B814 = 5;
  PopSystemIdleContext[0] = 1;
  return PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
}
