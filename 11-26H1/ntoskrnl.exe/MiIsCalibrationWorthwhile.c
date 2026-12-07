/*
 * XREFs of MiIsCalibrationWorthwhile
 * Callers:
 *     MiMergeCalibrationResults
 *     MiScheduleZeroPageThreads
 *     MiZeroPageCalibrate
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 __fastcall MiIsCalibrationWorthwhile(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v7; // rbp
  LONG *v8; // rcx
  KIRQL v9; // si
  BOOL v10; // eax
  unsigned int v11; // edi
  LONG *v12; // rcx

  if ( a4 )
  {
    v9 = 17;
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(384LL * a3 + qword_140E2DA78 + 376);
    v8 = (LONG *)(v7 + 64);
    if ( KeGetCurrentIrql() == 2 )
    {
      v9 = 17;
      ExAcquireSpinLockSharedAtDpcLevel(v8);
    }
    else
    {
      v9 = ExAcquireSpinLockShared(v8);
    }
  }
  v10 = 0;
  if ( *(_BYTE *)(a1 + 6) == 3 )
  {
    v10 = *(_BYTE *)(a1 + 7) == 3;
  }
  if ( !*(_BYTE *)(a1 + 5)
    || (v11 = 0, !v10)
    && (!*(_DWORD *)(a1 + 32)
     || !*(_DWORD *)(a1 + 36)
     || !*(_DWORD *)(a1 + 40)
     || !*(_DWORD *)(a1 + 44)
     || a2 > *(_DWORD *)a1) )
  {
    v11 = 1;
  }
  if ( !a4 )
  {
    v12 = (LONG *)(v7 + 64);
    if ( v9 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockShared(v12, v9);
    }
  }
  return v11;
}
