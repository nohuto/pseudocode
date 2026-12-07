/*
 * XREFs of MiWakeBackgroundZeroAffinityConductors
 * Callers:
 *     MiAvailableCpusChangeCallback
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

__int64 __fastcall MiWakeBackgroundZeroAffinityConductors(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 v4; // rbp
  __int64 v5; // rsi
  KIRQL v6; // al
  _KEVENT *v7; // rcx
  KIRQL v8; // r14
  LONG *v9; // rcx

  result = (unsigned __int16)KeNumberNodes;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = 56320LL * i;
    if ( *(_QWORD *)(v5 + v4 + 14192) )
    {
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + v4 + 14200));
      v7 = *(_KEVENT **)(v5 + v4 + 14192);
      v8 = v6;
      if ( v7 )
      {
        KeSetEvent(v7 + 8, 0, 0);
      }
      v9 = (LONG *)(v5 + v4 + 14200);
      if ( v8 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      }
      else
      {
        ExReleaseSpinLockExclusive(v9, v8);
      }
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  return result;
}
