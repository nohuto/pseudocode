/*
 * XREFs of MiBackgroundZeroTimerExpired
 * Callers:
 *     MiNodeZeroConductor
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPeriodicZeroingNeeded
 *     MiResumeBackgroundZeroing
 */

void __fastcall MiBackgroundZeroTimerExpired(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al
  LONG *v4; // rcx
  char v5; // bp
  int v6; // eax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 56320LL * *(unsigned int *)(a1 + 56);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 14200));
  *(_BYTE *)(a1 + 160) = 0;
  v4 = (LONG *)(v2 + 14200);
  v5 = *(_BYTE *)(v2 + 14216);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v3);
  }
  if ( !v5 )
  {
    if ( *(_BYTE *)(a1 + 161) )
    {
      v6 = 0;
    }
    else
    {
      v6 = MiPeriodicZeroingNeeded(v2);
    }
    MiResumeBackgroundZeroing(v2, v6, 0);
  }
}
