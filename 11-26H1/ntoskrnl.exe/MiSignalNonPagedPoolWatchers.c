/*
 * XREFs of MiSignalNonPagedPoolWatchers
 * Callers:
 *     MiInitializeMemoryEvents
 *     MiInitializeNonPagedPoolThresholds
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiSignalNonPagedPoolWatchers(int a1)
{
  KIRQL v2; // bl
  unsigned __int64 v3; // rsi
  __int64 v4; // rbp

  v2 = 17;
  if ( !a1 )
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E3C140);
  }
  if ( qword_140E381D8 )
  {
    v3 = qword_140E2C948;
    v4 = *(_QWORD *)&MiState;
    if ( qword_140E2C948 < (unsigned __int64)(*(_QWORD *)&MiState - 5120LL) )
    {
      if ( !qword_140E381D8->Header.SignalState )
      {
        KeSetEvent(qword_140E381D8, 0, 0);
      }
    }
    else if ( qword_140E381D8->Header.SignalState )
    {
      KeResetEvent(qword_140E381D8);
    }
    if ( v3 < v4 - 2048 )
    {
      if ( qword_140E381D0->Header.SignalState )
      {
        KeResetEvent(qword_140E381D0);
      }
    }
    else if ( !qword_140E381D0->Header.SignalState )
    {
      KeSetEvent(qword_140E381D0, 0, 0);
    }
  }
  if ( !a1 )
  {
    if ( v2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E3C140);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E3C140, v2);
    }
  }
}
