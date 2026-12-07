/*
 * XREFs of KeInvalidateRangeAllCaches
 * Callers:
 *     KiFlushRangeAllCaches
 *     MiPersistMemory
 * Callees:
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCachesNoIpi
 *     KiIpiSendRequest
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __stdcall KeInvalidateRangeAllCaches(PVOID BaseAddress, ULONG Length)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v6; // rdx

  if ( Length >= KiLargestCacheSize )
  {
    KeInvalidateAllCaches();
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v6 = 1LL;
    if ( (unsigned int)KeNumberProcessors_0 > 1 )
    {
      KiIpiSendRequest((__int64)CurrentPrcb, 1, 0LL, 0LL, 7LL);
      KiIpiWaitForRequestBarrier((__int64)CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    KeInvalidateRangeAllCachesNoIpi((__int64)BaseAddress, Length);
  }
}
