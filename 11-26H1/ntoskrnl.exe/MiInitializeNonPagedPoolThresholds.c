/*
 * XREFs of MiInitializeNonPagedPoolThresholds
 * Callers:
 *     MiInitializeNonPagedPool
 *     MiPerformMemoryChange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiSignalNonPagedPoolWatchers
 */

void __fastcall MiInitializeNonPagedPoolThresholds(int a1)
{
  KIRQL v1; // bl
  __int64 v2; // r8

  if ( a1 )
  {
    v1 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E3C140);
  }
  else
  {
    v1 = ExAcquireSpinLockExclusive(&dword_140E3C140);
  }
  v2 = qword_140E369D8;
  if ( qword_140E369D8 > qword_140E3D790 )
  {
    v2 = qword_140E3D790;
  }
  *(_QWORD *)&MiState = v2;
  MiSignalNonPagedPoolWatchers(1);
  if ( v1 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E3C140);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E3C140, v1);
  }
}
