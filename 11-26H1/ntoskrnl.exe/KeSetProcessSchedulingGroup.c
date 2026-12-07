/*
 * XREFs of KeSetProcessSchedulingGroup
 * Callers:
 *     PspSetProcessSchedulingGroup
 *     PspTerminateProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetThreadSchedulingGroup
 */

_KSCHEDULING_GROUP *__fastcall KeSetProcessSchedulingGroup(__int64 a1, _KSCHEDULING_GROUP *a2)
{
  unsigned __int8 CurrentIrql; // bl
  _KSCHEDULING_GROUP *v5; // r15
  __int64 v6; // rdx
  _QWORD *i; // rdi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  v5 = *(_KSCHEDULING_GROUP **)(a1 + 304);
  if ( v5 != a2 )
  {
    for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
    {
      KiSetThreadSchedulingGroup((struct _KTHREAD *)(i - 95), a2);
    }
    *(_QWORD *)(a1 + 304) = a2;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
  return v5;
}
