/*
 * XREFs of MiUnlockLoaderEntry
 * Callers:
 *     LdrpKrnGetDataTableEntry
 *     MiBackSystemImageWithPagefile
 *     MiEnumerateSystemImages
 *     MiProtectDriverSectionPte
 *     MiSplitDriverPage
 *     MiUnlockLoadedDataTableEntry
 *     MmFreeDriverInitialization
 *     MmUnlockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntryShared
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  volatile signed __int64 *v3; // rbx
  ULONG_PTR v5; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( a2 <= 1 )
  {
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  v3 = (volatile signed __int64 *)(a1 + 232);
  if ( !a2 )
  {
    if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 232));
    }
    goto LABEL_9;
  }
  if ( a2 == 2 )
  {
    if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a1 + 232);
    }
LABEL_9:
    KeAbPostRelease((ULONG_PTR)v3);
    goto LABEL_10;
  }
  v5 = a1 + 232;
  if ( a2 == 3 )
  {
    ExReleaseAutoExpandPushLockShared(v5, 0LL);
  }
  else
  {
    ExReleaseAutoExpandPushLockExclusive(v5, 0LL);
  }
LABEL_10:
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
