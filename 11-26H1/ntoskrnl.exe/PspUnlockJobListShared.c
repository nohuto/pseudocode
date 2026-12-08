/*
 * XREFs of PspUnlockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobListShared(struct _KTHREAD *a1)
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspJobListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  if ( a1->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
