/*
 * XREFs of MiMergeNewProcessAffinity
 * Callers:
 *     MiInitializeZeroEngines
 *     MiNodeZeroConductor
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memmove
 */

void __fastcall MiMergeNewProcessAffinity(__int64 a1)
{
  __int64 v2; // r13
  LONG *v3; // r14
  KIRQL v4; // r15
  int i; // ebx
  __int64 v6; // rsi
  unsigned __int16 *v7; // rdi
  unsigned int j; // r8d

  v2 = *(_QWORD *)(a1 + 48);
  v3 = (LONG *)(56320LL * *(unsigned int *)(a1 + 56) + 14200 + *(_QWORD *)(v2 + 16));
  v4 = ExAcquireSpinLockExclusive(v3);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v2 + 17376));
  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      v6 = 504LL * (unsigned int)i;
      if ( *(_QWORD *)(v6 + a1 + 368) )
      {
        v7 = *(unsigned __int16 **)(v6 + a1 + 352);
        memmove(v7, *(const void **)(v6 + a1 + 328), 16LL * *(unsigned int *)(v6 + a1 + 248));
        for ( j = 0; j < *(_DWORD *)(v6 + a1 + 248); v7 += 8 )
        {
          ++j;
          *(_QWORD *)v7 &= *(_QWORD *)(v2 + 8LL * v7[4] + 17400);
        }
      }
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v2 + 17376));
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v4);
  }
}
