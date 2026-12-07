/*
 * XREFs of MiFlushDeferredRetpolineImageLoadEvents
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     MiLogNonRetpolineImageLoadEvent
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

_QWORD *MiFlushDeferredRetpolineImageLoadEvents()
{
  struct _KTHREAD *Lock; // rdi
  struct _KTHREAD *Thread; // rbx
  __int64 v2; // rcx

  Lock = MmAcquireLoadLock();
  while ( 1 )
  {
    Thread = stru_140E2D510.WaitBlock[2].Thread;
    if ( stru_140E2D510.WaitBlock[2].Thread == (struct _KTHREAD *)&stru_140E2D510.WaitBlockFill11[120] )
    {
      break;
    }
    if ( (unsigned __int8 *)stru_140E2D510.WaitBlock[2].Thread->Header.WaitListHead.Flink != &stru_140E2D510.WaitBlockFill11[120]
      || (v2 = *(_QWORD *)stru_140E2D510.WaitBlock[2].Thread,
          *(struct _KTHREAD **)(*(_QWORD *)stru_140E2D510.WaitBlock[2].Thread + 8LL) != stru_140E2D510.WaitBlock[2].Thread) )
    {
      __fastfail(3u);
    }
    stru_140E2D510.WaitBlock[2].Thread = *(struct _KTHREAD **)stru_140E2D510.WaitBlock[2].Thread;
    *(_QWORD *)(v2 + 8) = &stru_140E2D510.WaitBlock[2].Thread;
    MiLogNonRetpolineImageLoadEvent(
      (unsigned __int16 *)&Thread->Header.WaitListHead.Blink,
      Thread->QuantumTarget,
      HIDWORD(Thread->QuantumTarget));
    ExFreePoolWithTag(Thread, 0);
  }
  return MmReleaseLoadLock(Lock);
}
