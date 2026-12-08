/*
 * XREFs of MiUnlockDriverMappings
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReserveDriverPtes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockDriverMappings(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&stru_140E2D510.SchedulerApc.NormalContext,
          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E2D510.SchedulerApc.NormalContext);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E2D510.SchedulerApc.NormalContext);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
