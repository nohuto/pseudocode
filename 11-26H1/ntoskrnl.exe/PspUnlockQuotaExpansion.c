/*
 * XREFs of PspUnlockQuotaExpansion
 * Callers:
 *     ExReturnPoolQuota
 *     PspExpandLimit
 *     PspExpandQuota
 *     PspInsertExpansionEntry
 *     PspReturnQuota
 *     PspReturnResourceQuota
 *     PsReturnPoolQuota
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeReleaseSpinLock
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockQuotaExpansion(__int64 a1, KIRQL a2)
{
  volatile signed __int64 *v2; // rbx
  struct _KTHREAD *CurrentThread; // rdi

  v2 = (volatile signed __int64 *)(a1 + 16);
  if ( *(_DWORD *)a1 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 16));
    }
    KeAbPostRelease((ULONG_PTR)v2);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
