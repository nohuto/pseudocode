/*
 * XREFs of KiShouldSearchSharedReadyQueue
 * Callers:
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiSearchForNewThread
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiShouldSearchSharedReadyQueue(struct _KPRCB *a1, _KSHARED_READY_QUEUE *a2)
{
  unsigned __int8 IdleState; // al
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r8
  unsigned __int64 NonParkedSet; // rax

  IdleState = a1->IdleState;
  if ( (IdleState & 0x10) == 0 )
  {
    return 1LL;
  }
  SchedulerSubNode = a1->SchedulerSubNode;
  if ( KiForceParkingConfiguration && (IdleState & 0x20) != 0 )
  {
    NonParkedSet = ~SchedulerSubNode->ForceParkRequestSet;
  }
  else
  {
    NonParkedSet = SchedulerSubNode->NonParkedSet;
  }
  return (NonParkedSet & a2->Affinity) == 0;
}
