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

_KSCHEDULING_GROUP *__fastcall KeSetProcessSchedulingGroup(PRKPROCESS a1, _KSCHEDULING_GROUP *a2)
{
  unsigned __int8 CurrentIrql; // bl
  _KSCHEDULING_GROUP *SchedulingGroup; // r15
  _KPROCESS *i; // rdi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  SchedulingGroup = a1->SchedulingGroup;
  if ( SchedulingGroup != a2 )
  {
    for ( i = (_KPROCESS *)a1->ThreadListHead.Flink;
          i != (_KPROCESS *)&a1->ThreadListHead;
          i = *(_KPROCESS **)&i->Header.Lock )
    {
      KiSetThreadSchedulingGroup((struct _KTHREAD *)&i[-2].ActiveGroupsMask, a2);
    }
    a1->SchedulingGroup = a2;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return SchedulingGroup;
}
