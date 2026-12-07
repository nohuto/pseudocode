/*
 * XREFs of MiUnlockControlAreaFileObjectShared
 * Callers:
 *     MiTrimSection
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

$75CFF6FCE1ED24E07DB953F9BF118585 *__fastcall MiUnlockControlAreaFileObjectShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  ULONG_PTR v2; // rdi
  $75CFF6FCE1ED24E07DB953F9BF118585 *result; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 104;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  result = ($75CFF6FCE1ED24E07DB953F9BF118585 *)KeAbPostRelease(v2);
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
