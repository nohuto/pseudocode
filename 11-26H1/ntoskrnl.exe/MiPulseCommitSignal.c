/*
 * XREFs of MiPulseCommitSignal
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KePulseEvent
 */

void __fastcall MiPulseCommitSignal(__int64 a1)
{
  LONG *v2; // rdi
  LONG *v3; // rcx
  KIRQL v4; // si

  v2 = (LONG *)(a1 + 17272);
  v3 = (LONG *)(a1 + 17272);
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
  }
  else
  {
    v4 = ExAcquireSpinLockExclusive(v3);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) )
  {
    KePulseEvent(*(PRKEVENT *)(a1 + 376), 0, 0);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 384) + 4LL) && *(_QWORD *)(a1 + 23448) == *(_QWORD *)(a1 + 17224) )
  {
    KePulseEvent(*(PRKEVENT *)(a1 + 384), 0, 0);
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v4);
  }
}
