/*
 * XREFs of KiQueryEffectivePriorityThread
 * Callers:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeAccumulateTicks
 *     KiInitializePriorityState
 *     KiSetPriorityThread
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateThreadPriority
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiQueryEffectivePriorityThread(_KTHREAD *a1, struct _KPRCB *a2)
{
  struct _KPRCB *v2; // rsi
  int v4; // ebp
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v8; // rcx
  char *v9; // rax

  v2 = a2;
  if ( a1->Priority >= 16 || !a1->SchedulingGroup )
  {
    return (unsigned int)a1->Priority;
  }
  v4 = 0;
  if ( a2 )
  {
    CurrentIrql = 2;
    CurrentPrcb = a2;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
  }
  SchedulingGroup = a1->SchedulingGroup;
  if ( SchedulingGroup )
  {
    v8 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
    if ( v8 )
    {
      if ( v2 )
      {
        if ( a1->Priority < 16 && (*((_DWORD *)&a1->0 + 1) & 0x200) == 0 )
        {
          v9 = v8;
          do
          {
            if ( (v9[128] & 2) != 0 )
            {
              v4 = -1;
              goto LABEL_15;
            }
            v9 = (char *)*((_QWORD *)v9 + 55);
          }
          while ( v9 );
          do
          {
            v4 = *((_DWORD *)v8 + 35);
            if ( v4 )
            {
              break;
            }
            v8 = (char *)*((_QWORD *)v8 + 55);
          }
          while ( v8 );
        }
      }
      else
      {
        do
        {
          v4 = (*((unsigned __int16 *)v8 + 64) >> 3) & 1;
          if ( (*((_WORD *)v8 + 64) & 8) != 0 )
          {
            break;
          }
          v8 = (char *)*((_QWORD *)v8 + 55);
        }
        while ( v8 );
      }
    }
  }
LABEL_15:
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v4 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)a1->Priority;
  }
}
