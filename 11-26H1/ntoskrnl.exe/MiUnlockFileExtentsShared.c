/*
 * XREFs of MiUnlockFileExtentsShared
 * Callers:
 *     MiIsExtentDangling
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

$75CFF6FCE1ED24E07DB953F9BF118585 *MiUnlockFileExtentsShared()
{
  struct _KTHREAD *CurrentThread; // rbx
  $75CFF6FCE1ED24E07DB953F9BF118585 *result; // rax

  CurrentThread = KeGetCurrentThread();
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140E2D510.Spare18, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&stru_140E2D510.Spare18);
  }
  result = ($75CFF6FCE1ED24E07DB953F9BF118585 *)KeAbPostRelease((ULONG_PTR)&stru_140E2D510.Spare18);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($75CFF6FCE1ED24E07DB953F9BF118585 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
