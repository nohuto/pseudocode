/*
 * XREFs of ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 * Callers:
 *     KiAdjustCoreIsolationReasonThread
 *     KiAttemptToStealStandbyThread
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiHandleDeferredPreemption
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 */

void __fastcall KiCompleteRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KPRCB *a2,
        struct _KTHREAD *a3,
        struct _KTHREAD_SCHEDULE_REASON_DATA *a4)
{
  char v4; // al
  _KPRCB *Prcb; // rdi
  unsigned __int8 v8; // al
  int *SchedulerAssist; // rax
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v12; // r10d
  __int64 v13; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v16; // eax
  unsigned int v17; // r10d
  __int64 v18; // rcx
  int v19; // edx
  bool v20; // zf
  _DWORD *v21; // rcx
  __int64 Number; // rsi
  struct _KTHREAD *NewThread; // rcx

  v4 = a1->___u6[0];
  Prcb = a1->Prcb;
  if ( (v4 & 0x10) != 0 )
  {
    TargetType = a2->DeferredDispatchInterrupts.TargetType;
    if ( !TargetType )
    {
      goto LABEL_5;
    }
    if ( TargetType == 1 )
    {
      SingleTargetIndex = a2->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( SingleTargetIndex == Prcb->Number )
      {
        goto LABEL_6;
      }
      a2->DeferredDispatchInterrupts.TargetType = 2;
      v12 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
      v13 = v12 >> 6;
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v13 )
      {
        goto LABEL_16;
      }
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v13 )
      {
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v13 + 1;
LABEL_16:
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v13] = a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v13] | (1LL << (v12 & 0x3F));
      }
    }
    Group = Prcb->Group;
    GroupSetMember = Prcb->GroupSetMember;
    if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
    {
LABEL_25:
      a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
      goto LABEL_6;
    }
LABEL_18:
    if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
    {
      goto LABEL_6;
    }
    a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
    goto LABEL_25;
  }
  if ( (v4 & 8) != 0 && Prcb->IdleHalt )
  {
    v8 = a2->DeferredDispatchInterrupts.TargetType;
    if ( !v8 )
    {
LABEL_5:
      a2->DeferredDispatchInterrupts.TargetType = 1;
      a2->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
      goto LABEL_6;
    }
    if ( v8 == 1 )
    {
      v16 = a2->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( v16 == Prcb->Number )
      {
        goto LABEL_6;
      }
      a2->DeferredDispatchInterrupts.TargetType = 2;
      v17 = *((_DWORD *)KiGlobalState + v16);
      v18 = v17 >> 6;
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v18 )
      {
        goto LABEL_23;
      }
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v18 )
      {
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v18 + 1;
LABEL_23:
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v18] = a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v18] | (1LL << (v17 & 0x3F));
      }
    }
    Group = Prcb->Group;
    GroupSetMember = Prcb->GroupSetMember;
    if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
    {
      goto LABEL_25;
    }
    goto LABEL_18;
  }
LABEL_6:
  if ( (a1->___u6[0] & 2) != 0 )
  {
    NewThread = a1->NewThread;
    if ( NewThread != a3 )
    {
      a4 = 0LL;
    }
    EtwTraceScheduleThread((__int64)NewThread, (__int64)Prcb, (__int64 *)a4);
  }
  if ( (a1->___u6[0] & 4) != 0 )
  {
    SchedulerAssist = (int *)Prcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      if ( a2->SchedulerAssist )
      {
        if ( a2 != Prcb )
        {
          v19 = *SchedulerAssist;
          if ( (*SchedulerAssist & 0x100000) != 0 || (v19 & 0x40000) != 0 && (unsigned __int8)v19 < a1->KickPriority )
          {
            v20 = HvlpVirtualProcessorsIdentityMapped == 0;
            v21 = a2->SchedulerAssist;
            v21[3] = 2;
            Number = Prcb->Number;
            if ( v20 )
            {
              LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
            }
            v21[2] = Number;
            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
            {
              EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
            }
            __writemsr(0x400000C2u, (unsigned int)Number);
          }
        }
      }
    }
  }
  if ( (a1->___u6[0] & 1) != 0 )
  {
    _InterlockedDecrement16(&a1->NewThread->KeReferenceCount);
  }
}
