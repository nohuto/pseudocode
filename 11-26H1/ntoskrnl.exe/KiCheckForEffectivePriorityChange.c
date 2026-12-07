/*
 * XREFs of ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeSetSchedulingGroupRankBias
 *     KiQueueReadyThread
 *     KiSwapThread
 * Callees:
 *     KiQueryEffectivePriorityThread
 */

void __fastcall KiCheckForEffectivePriorityChange(
        struct _KPRCB *a1,
        union _KISOLATION_UNIT_LOCK_HANDLE *a2,
        struct _KSCB *a3)
{
  _KTHREAD *NextThread; // rdi
  struct _KSCB *SchedulingGroup; // rcx
  _KPRIORITY_STATE *PriorityState; // rsi
  unsigned __int8 AllFields; // bp
  char EffectivePriorityThread; // al
  unsigned __int8 v9; // al
  volatile signed __int32 *SchedulerAssist; // r8
  int v11; // ecx
  int v12; // edx

  NextThread = a1->NextThread;
  if ( !NextThread )
  {
    NextThread = a1->CurrentThread;
  }
  SchedulingGroup = (struct _KSCB *)NextThread->SchedulingGroup;
  if ( SchedulingGroup && (SchedulingGroup = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset)) != 0LL )
  {
    while ( SchedulingGroup != a3 )
    {
      SchedulingGroup = SchedulingGroup->Parent;
      if ( !SchedulingGroup )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( SchedulingGroup != a3 )
    {
      return;
    }
  }
  PriorityState = a1->PriorityState;
  AllFields = PriorityState->AllFields;
  if ( (NextThread->Header.Size & 4) != 0 )
  {
    EffectivePriorityThread = KiQueryEffectivePriorityThread((__int64)NextThread, a1);
  }
  else
  {
    EffectivePriorityThread = NextThread->Priority;
  }
  v9 = AllFields ^ (AllFields ^ EffectivePriorityThread) & 0x7F;
  PriorityState->AllFields = v9;
  if ( a1->SchedulerAssist )
  {
    SchedulerAssist = (volatile signed __int32 *)a1->SchedulerAssist;
    if ( NextThread == a1->IdleThread )
    {
      v11 = KiVpThreadSystemWorkPriority;
    }
    else
    {
      v11 = v9 & 0x7F;
    }
    v12 = (unsigned __int8)BYTE1(*SchedulerAssist);
    if ( v11 != v12 )
    {
      if ( v11 <= v12 )
      {
        _InterlockedAdd(SchedulerAssist, -256 * (v12 - v11));
      }
      else
      {
        _InterlockedAdd(SchedulerAssist, (v11 - v12) << 8);
      }
    }
  }
}
