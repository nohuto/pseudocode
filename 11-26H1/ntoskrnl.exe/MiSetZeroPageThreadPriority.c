/*
 * XREFs of MiSetZeroPageThreadPriority
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiFlushZeroPageHeatBatch
 *     MiZeroPageMakeHot
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetActualBasePriorityThread
 */

__int64 __fastcall MiSetZeroPageThreadPriority(__int64 a1, int a2, int a3)
{
  struct _KTHREAD *CurrentThread; // r12
  KIRQL v7; // bl
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rbp
  unsigned int v11; // edi
  LONG *v12; // rcx

  CurrentThread = KeGetCurrentThread();
  v7 = 17;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 136LL);
  v9 = 56320LL * *(unsigned int *)(v8 + 56);
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 16LL);
  if ( !a3 )
  {
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v9 + v10 + 14200));
  }
  if ( (*(_DWORD *)(a1 + 128) & 8) != 0 )
  {
    v11 = 32;
  }
  else
  {
    v11 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, a2);
  }
  if ( !a3 )
  {
    v12 = (LONG *)(v9 + v10 + 14200);
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, v7);
    }
  }
  return v11;
}
