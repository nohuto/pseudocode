/*
 * XREFs of KiUpdateThreadPriority
 * Callers:
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiCompleteKernelInit
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiInitializeForegroundBoostThread
 *     KiParkCurrentProcessor
 *     KiPrepareReadyThreadForRescheduling
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRemoveBoostThread
 *     KiSetPriorityBoost
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 *     KiUpdateVPBackingThreadPriority
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     KiInsertQueueDpc
 *     KiMayStealStandbyThread
 *     KiQueryEffectivePriorityThread
 *     KiUpdateThreadQosGroupingSummaries
 *     KiWobQosResponseRequired
 */

_BYTE *__fastcall KiUpdateThreadPriority(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4, char a5)
{
  struct _KPRCB *CurrentPrcb; // rsi
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // r9d
  unsigned int v12; // edi
  _BYTE *result; // rax
  int v14; // ecx
  unsigned int v15; // r14d
  struct _KPRCB **v16; // r13
  __int64 v17; // rsi
  _KPRCB *v18; // rbp
  unsigned __int8 *PriorityState; // rdi
  char EffectivePriorityThread; // al
  unsigned __int8 v21; // cl
  _KPRIORITY_STATE *v22; // r9
  char v23; // dl
  char v24; // cl
  char v25; // r8
  unsigned int v26; // ecx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r15
  unsigned __int64 GroupSetMember; // r12
  char v29; // di
  char MayStealStandbyThread; // al
  volatile signed __int32 *v31; // rdx
  int v32; // ecx
  int v33; // edx
  volatile signed __int32 *SchedulerAssist; // r8
  int v35; // ecx
  int v36; // edx
  char v37; // al
  struct _SINGLE_LIST_ENTRY *v38; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rcx
  struct _KPRCB *v40; // rdx
  _QWORD *p_Next; // rcx
  struct _KPRCB *v42; // [rsp+30h] [rbp-38h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  if ( a4 > *(char *)(a3 + 195) )
  {
    v37 = *(_BYTE *)(a3 + 792);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( v37 )
      {
        v38 = (struct _SINGLE_LIST_ENTRY *)(a3 + 808);
        if ( *(_QWORD *)(a3 + 808) == 1LL )
        {
          p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
          if ( CurrentPrcb != (struct _KPRCB *)-37432LL )
          {
            v38->Next = p_AbPropagateBoostsList->Next;
            p_AbPropagateBoostsList->Next = v38;
            _InterlockedIncrement16((volatile signed __int16 *)(a3 + 868));
            if ( !CurrentPrcb->AbDpc.DeferredContext )
            {
              KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->AbDpc, (__int64)CurrentPrcb, 0LL, 0LL, 0);
              CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
            }
          }
        }
      }
    }
    else if ( v37 )
    {
      v40 = (struct _KPRCB *)(a3 + 808);
      if ( *(_QWORD *)(a3 + 808) == 1LL )
      {
        p_Next = &CurrentPrcb->AbPropagateBoostsList.Next;
        if ( CurrentPrcb != (struct _KPRCB *)-37432LL )
        {
          *(_QWORD *)&v40->MxCsr = *p_Next;
          *p_Next = v40;
          _InterlockedIncrement16((volatile signed __int16 *)(a3 + 868));
          AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v40);
        }
      }
    }
  }
  v9 = (*(_DWORD *)(a3 + 120) & 0x400000) == 0;
  *(_BYTE *)(a3 + 195) = a4;
  if ( !v9 )
  {
    v11 = *(unsigned __int8 *)(a3 + 516);
    goto LABEL_12;
  }
  v10 = *(_QWORD *)(a3 + 1616);
  if ( v10 )
  {
    if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v10 + 516), *(unsigned __int8 *)(a3 + 516)) )
    {
      v11 = v33;
    }
  }
  else
  {
    if ( *(_BYTE *)(a3 + 124) == 1 )
    {
      v11 = 3;
      goto LABEL_12;
    }
    if ( *(_BYTE *)(a3 + 124) == 2 )
    {
      v11 = 4;
      goto LABEL_12;
    }
    v11 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(a3 + 958)];
    if ( v11 != 7 )
    {
      goto LABEL_12;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(a3 + 544) + 136LL);
    if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
      && !KiVariableQuantumEnabled
      && (v12 & 0x780) != 0x400 )
    {
      v11 = 0;
      goto LABEL_12;
    }
    if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v12 & 0x780) != 0x400
        && (v12 & 0x780) != 0x480
        && (KiDynamicHeteroCpuPolicyMask & 1) != 0
        && (*(_DWORD *)(*(_QWORD *)(a3 + 544) + 136LL) & 0x2000) != 0 )
      {
        v11 = 0;
        goto LABEL_12;
      }
    }
    else if ( (v12 & 0x780) != 0x400
           && (KiDynamicHeteroCpuPolicyMask & 1) != 0
           && (*(_DWORD *)(*(_QWORD *)(a3 + 544) + 136LL) & 0x2000) != 0 )
    {
      v11 = 0;
      goto LABEL_12;
    }
    v11 = KiProcessPolicyToQosMappingTable[(v12 >> 7) & 0xF];
    if ( v11 != 7 )
    {
      goto LABEL_12;
    }
    if ( *(char *)(a3 + 195) < 15 )
    {
      if ( (KiDynamicHeteroCpuPolicyMask & 2) != 0 )
      {
        if ( *(char *)(a3 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
        {
          v11 = 0;
          goto LABEL_12;
        }
        if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)(a3 + 116) & 0x400) != 0
          && *(char *)(a3 + 195) >= 8 )
        {
          v11 = 0;
          goto LABEL_12;
        }
      }
      v11 = 6;
      goto LABEL_12;
    }
    v11 = 0;
  }
LABEL_12:
  result = (_BYTE *)*(unsigned __int8 *)(a3 + 516);
  if ( v11 != (_DWORD)result )
  {
    *(_BYTE *)(a3 + 516) = v11;
  }
  if ( a5 )
  {
    v14 = *(_DWORD *)(a3 + 120) >> 1;
    v42 = a1;
    if ( (v14 & 1) != 0 )
    {
      result = &a1->CoreControlBlock->ProcessorCount;
      v15 = (unsigned __int8)*result;
      v16 = (struct _KPRCB **)(result + 8);
      if ( !*result )
      {
        goto LABEL_28;
      }
    }
    else
    {
      v16 = &v42;
      v15 = 1;
    }
    v17 = 0LL;
    do
    {
      v18 = v16[v17];
      PriorityState = (unsigned __int8 *)v18->PriorityState;
      if ( (*(_BYTE *)(a3 + 2) & 4) != 0 )
      {
        EffectivePriorityThread = KiQueryEffectivePriorityThread((_KTHREAD *)a3, v16[v17]);
      }
      else
      {
        EffectivePriorityThread = *(_BYTE *)(a3 + 195);
      }
      v21 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*(_DWORD *)(a3 + 120) >> 1) << 7);
      *PriorityState = v21;
      if ( v18->SchedulerAssist )
      {
        SchedulerAssist = (volatile signed __int32 *)v18->SchedulerAssist;
        v35 = v21 & 0x7F;
        if ( (_KTHREAD *)a3 == v18->IdleThread )
        {
          v35 = KiVpThreadSystemWorkPriority;
        }
        v36 = (unsigned __int8)BYTE1(*SchedulerAssist);
        if ( v35 != v36 )
        {
          if ( v35 <= v36 )
          {
            _InterlockedAdd(SchedulerAssist, -256 * (v36 - v35));
          }
          else
          {
            _InterlockedAdd(SchedulerAssist, (v35 - v36) << 8);
          }
        }
      }
      v22 = v18->PriorityState;
      v23 = 64;
      v24 = v22[64].AllFields ^ (*(_BYTE *)(a3 + 516) ^ v22[64].AllFields) & 7;
      v25 = v24 ^ ((8 * *(_BYTE *)(a3 + 517)) ^ v24) & 0x38;
      v26 = *(_DWORD *)(a3 + 80);
      if ( v26 <= *(_DWORD *)(a3 + 84) )
      {
        v26 = *(_DWORD *)(a3 + 84);
      }
      if ( v26 < KiDynamicHeteroCpuPolicyExpectedCycles )
      {
        v23 = 0;
      }
      v22[64].AllFields = v25 & 0xBF | v23;
      KiUpdateThreadQosGroupingSummaries(v18);
      SchedulerSubNode = v18->SchedulerSubNode;
      GroupSetMember = v18->GroupSetMember;
      v29 = (SchedulerSubNode->StealableStandbyThreads & GroupSetMember) != 0;
      MayStealStandbyThread = KiMayStealStandbyThread((__int64)v18, 0LL, 1);
      if ( v29 == MayStealStandbyThread )
      {
        result = (_BYTE *)v15;
      }
      else
      {
        v9 = MayStealStandbyThread == 0;
        result = (_BYTE *)v15;
        if ( v9 )
        {
          _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
        }
        else
        {
          _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, GroupSetMember);
        }
      }
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (unsigned int)v17 < (unsigned int)result );
  }
LABEL_28:
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    v31 = *(volatile signed __int32 **)(a3 + 968);
    v32 = *(char *)(a3 + 195);
    result = (_BYTE *)*(unsigned int *)v31;
    if ( v32 != (unsigned __int8)result )
    {
      _InterlockedAdd(v31, v32 - (unsigned __int8)result);
    }
  }
  return result;
}
