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

void __fastcall IopDisableTimer(__int64 a1)
{
  BOOL v2; // ebx
  KIRQL v3; // al

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  if ( *(_WORD *)(a1 + 2) )
  {
    *(_WORD *)(a1 + 2) = 0;
    v2 = --IopTimerCount == 0;
  }
  KeReleaseSpinLock(&IopTimerLock, v3);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwTraceIoTimerEvent(3934, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 24));
  }
  if ( v2 )
  {
    KeCancelTimer(&IopTimer);
  }
}
