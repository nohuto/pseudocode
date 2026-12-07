/*
 * XREFs of MiUnlockControlAreaSectionExtend
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     MiBuildWakeList
 */

void __fastcall MiUnlockControlAreaSectionExtend(ULONG_PTR a1, __int64 a2)
{
  int v2; // ebp
  LONG *v5; // rdi
  __int64 *v6; // rbx
  KIRQL v7; // r11
  __int64 *v8; // rdi
  struct _KTHREAD *CurrentThread; // rcx

  v2 = *(_DWORD *)(a2 + 8);
  KeAbPostRelease(a1);
  v5 = (LONG *)(a1 + 72);
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v6 = MiBuildWakeList(a1, *(_DWORD *)(a2 + 8));
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v7);
  }
  if ( v6 )
  {
    do
    {
      v8 = (__int64 *)*v6;
      if ( v6 != (__int64 *)a2 )
      {
        KeSignalGate((__int64)(v6 + 3), 1);
      }
      v6 = v8;
    }
    while ( v8 );
  }
  CurrentThread = KeGetCurrentThread();
  if ( v2 == 16 )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
}
