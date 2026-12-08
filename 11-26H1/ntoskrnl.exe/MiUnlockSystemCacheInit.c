/*
 * XREFs of MiUnlockSystemCacheInit
 * Callers:
 *     MiLateInitializeSystemCache
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockSystemCacheInit(__int64 a1, struct _KTHREAD *a2)
{
  ULONG_PTR v3; // rdi

  v3 = a1 + 2760;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 2760), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 2760));
  }
  KeAbPostRelease(v3);
  if ( a2->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
