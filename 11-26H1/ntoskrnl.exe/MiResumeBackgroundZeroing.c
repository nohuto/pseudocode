/*
 * XREFs of MiResumeBackgroundZeroing
 * Callers:
 *     MiBackgroundZeroTimerExpired
 *     MiInsertPageInFreeOrZeroedList
 *     MiPartitionPeriodicTick
 *     MiUnlinkFreeOrZeroedPage
 *     MiWakePageZeroing
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUpdateBackgroundZeroingActive
 *     MiWakeZeroingThreads
 */

void __fastcall MiResumeBackgroundZeroing(__int64 a1, int a2, int a3)
{
  LONG *v3; // rbx
  LONG *v5; // rcx
  KIRQL v7; // si
  __int64 v8; // rbp

  if ( a2 != 2 )
  {
    v3 = (LONG *)(a1 + 14200);
    v5 = (LONG *)(a1 + 14200);
    if ( a3 )
    {
      v7 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v5);
    }
    else
    {
      v7 = ExAcquireSpinLockExclusive(v5);
    }
    v8 = *(_QWORD *)(a1 + 14192);
    if ( v8 && !*(_BYTE *)(a1 + 14216) )
    {
      *(_BYTE *)(a1 + 14216) = 1;
      MiWakeZeroingThreads(v8, 1, a2);
      MiUpdateBackgroundZeroingActive(v8);
    }
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v7);
    }
  }
}
