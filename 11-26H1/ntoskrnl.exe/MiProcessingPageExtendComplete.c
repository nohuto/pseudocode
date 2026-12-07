/*
 * XREFs of MiProcessingPageExtendComplete
 * Callers:
 *     MiHandlePageFileSizeChanges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 */

KIRQL __fastcall MiProcessingPageExtendComplete(__int64 a1, __int64 a2, __int64 a3)
{
  LONG *v5; // rcx
  KIRQL v6; // di

  v5 = (LONG *)(a3 + 2112);
  if ( (*(_BYTE *)(a1 + 87) & 4) != 0 )
  {
    _InterlockedExchange((volatile __int32 *)(a2 + 80), 0);
    return ExAcquireSpinLockExclusive(v5);
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive(v5);
    if ( *(_QWORD *)(a1 + 88) )
    {
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
      KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
    }
  }
  return v6;
}
