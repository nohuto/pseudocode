/*
 * XREFs of MiPulseLowAvailableEvent
 * Callers:
 *     MiComputeSystemTrimCriteria
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KePulseEvent
 */

void __fastcall MiPulseLowAvailableEvent(__int64 a1)
{
  LONG *v2; // rdi

  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 352) + 4LL) )
  {
    v2 = (LONG *)(a1 + 16576);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 352) + 4LL) )
    {
      KePulseEvent(*(PRKEVENT *)(a1 + 352), 0, 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
}
