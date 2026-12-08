/*
 * XREFs of KiRescheduleThreadAfterAffinityChange
 * Callers:
 *     KiSetSystemAffinityThread
 *     KiSetUserAffinityThread
 *     KiUpdateThreadCpuSets
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeCheckProcessorAffinityEx
 *     KeWakeAddressAll
 *     KiFlushSoftwareInterruptBatch
 *     KiPrepareReadyThreadForRescheduling
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KxWaitForLockChainValid
 *     memset_0
 */

void __fastcall KiRescheduleThreadAfterAffinityChange(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  struct _KPRCB *v6; // r15
  char v7; // r12
  int v11; // edx
  int v12; // edx
  unsigned __int16 *v13; // r8
  unsigned int v14; // ecx
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // r8
  __int64 i; // rdx
  char v19; // dl
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // r15
  __int64 k; // rbx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  int v25; // ecx
  unsigned __int64 v26; // rdx
  unsigned __int8 *v27; // rax
  int v28; // edx
  unsigned __int64 *v29; // r8
  volatile signed __int64 *v30; // rcx
  _QWORD *v31; // rbx
  __int64 v32; // rcx
  volatile __int64 *v33; // rcx
  __int64 v34; // rax
  __int64 m; // r15
  unsigned __int8 v36; // al
  _KPRCB *Prcb; // rbx
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v40; // r8d
  __int64 v41; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  int v44; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // rbp
  int v47; // ebx
  __int64 j; // rdx
  unsigned __int8 *v49; // rcx
  __int64 v50; // rcx
  _KTHREAD *v51; // rax
  unsigned __int64 v52; // [rsp+70h] [rbp+8h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  StaticRescheduleContext = 0LL;
  v6 = *(struct _KPRCB **)a3;
  v7 = 0;
  v11 = a2 - 1;
  if ( !v11 )
  {
    v47 = *(char *)(a1 + 195);
    KiRemoveThreadFromAnyReadyQueue(v6, *(_QWORD *)(a3 + 16), a1, *(_BYTE *)(a1 + 195));
    KiPrepareReadyThreadForRescheduling((struct _KTHREAD *)a1, v47, (struct _SINGLE_LIST_ENTRY *)a4);
    goto LABEL_22;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      goto LABEL_22;
    }
    v16 = (unsigned int)KeCheckProcessorAffinityEx(*(unsigned __int16 **)(a1 + 576), v6->Number) == 0;
  }
  else
  {
    v13 = *(unsigned __int16 **)(a1 + 576);
    v14 = *((_DWORD *)KiGlobalState + v6->Number);
    v15 = v14 >> 6;
    if ( (unsigned int)v15 < *v13 && ((*(_QWORD *)&v13[4 * v15 + 4] >> v14) & 1) != 0 )
    {
      goto LABEL_22;
    }
    if ( *(_BYTE *)(a1 + 388) != 2 )
    {
      *(_BYTE *)(a1 + 112) |= 8u;
      goto LABEL_22;
    }
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xCu);
    v16 = v6->NextThread == 0LL;
  }
  if ( v16 )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext(StaticRescheduleContext, (_QWORD *)(a3 + 8), a1);
    v17 = 0LL;
    for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
    {
      if ( StaticRescheduleContext->ProcessorEntries[i].Prcb == v6 )
      {
        v17 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
        break;
      }
    }
    *(_BYTE *)(v17 + 34) |= 2u;
    v19 = *(_BYTE *)(v17 + 32);
    v20 = *(_QWORD *)v17;
    *(_QWORD *)(v17 + 16) = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
    *(_BYTE *)(v17 + 32) = v19 & 0xC0 | 5;
    v21 = *(_QWORD *)(v20 + 24);
    *(_BYTE *)(v17 + 33) &= ~1u;
    *(_QWORD *)(v17 + 24) = v21;
    if ( (v19 & 2) != 0 )
    {
      for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
      {
        v49 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[j];
        if ( v49 != (unsigned __int8 *)v17 )
        {
          StaticRescheduleContext->ProcessorEntries[j].___u5[0] |= 2u;
          v50 = *(_QWORD *)v49;
          StaticRescheduleContext->ProcessorEntries[j].CompareThread = *(_KTHREAD **)(v50 + 24);
          StaticRescheduleContext->ProcessorEntries[j].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[j].AllCompareThreadStateFlags & 0xC0 | 5;
          v51 = *(_KTHREAD **)(v50 + 24);
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[j].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[j].NewThread = v51;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, a4);
    v22 = 0;
    if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
    {
      v22 = 2;
    }
    for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
    {
      v7 |= KiCommitRescheduleContextEntry(
              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                    + 32 * k
                                                    + 8 * (unsigned int)k),
              CurrentPrcb,
              v22,
              (struct _SINGLE_LIST_ENTRY *)a4);
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
  }
LABEL_22:
  if ( *(_QWORD *)a3 )
  {
    v25 = *(_DWORD *)(a3 + 8);
    v26 = *(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
    v52 = v26;
    if ( (v25 & 1) == 0 )
    {
      v29 = &v52;
      v28 = 1;
      goto LABEL_26;
    }
    v27 = *(unsigned __int8 **)(v26 + 36632);
    v28 = *v27;
    v29 = (unsigned __int64 *)(v27 + 8);
    while ( v28 )
    {
LABEL_26:
      _InterlockedAnd64((volatile signed __int64 *)(v29[--v28] + 48), 0LL);
    }
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  v30 = *(volatile signed __int64 **)(a3 + 16);
  if ( v30 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v31 = (_QWORD *)(a3 + 24);
      _m_prefetchw((const void *)(a3 + 24));
      v32 = *(_QWORD *)(a3 + 24);
      if ( !v32 )
      {
        if ( v31 == (_QWORD *)_InterlockedCompareExchange64(
                                *(volatile signed __int64 **)(a3 + 32),
                                0LL,
                                (signed __int64)v31) )
        {
          goto LABEL_35;
        }
        v32 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)(a3 + 24));
      }
      *v31 = 0LL;
      v33 = (volatile __int64 *)(v32 + 8);
      v34 = *(_QWORD *)(a3 + 32);
      if ( (((unsigned __int8)v34 ^ (unsigned __int8)_InterlockedExchange64(v33, v34)) & 4) != 0 )
      {
        KeWakeAddressAll((unsigned __int64)v33);
      }
    }
    else
    {
      _InterlockedAnd64(v30, 0LL);
    }
  }
LABEL_35:
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v7 )
  {
    for ( m = 0LL; (unsigned int)m < StaticRescheduleContext->ProcessorCount; m = (unsigned int)(m + 1) )
    {
      v36 = StaticRescheduleContext->ProcessorEntries[m].___u6[0];
      Prcb = StaticRescheduleContext->ProcessorEntries[m].Prcb;
      if ( (v36 & 0x10) == 0 && ((v36 & 8) == 0 || !Prcb->IdleHalt) )
      {
        goto LABEL_42;
      }
      TargetType = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 1;
        CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
        goto LABEL_42;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == Prcb->Number )
        {
          goto LABEL_42;
        }
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
        v40 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v41 = v40 >> 6;
        if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v41 )
        {
          if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned int)v41 )
          {
            goto LABEL_55;
          }
          CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v41 + 1;
        }
        CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v41] = CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v41] | (1LL << (v40 & 0x3F));
      }
LABEL_55:
      Group = Prcb->Group;
      GroupSetMember = Prcb->GroupSetMember;
      if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)Group )
      {
        if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
        {
          goto LABEL_42;
        }
        CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      }
      CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
LABEL_42:
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[m].NewThread, Prcb, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 4) != 0 )
      {
        if ( Prcb->SchedulerAssist )
        {
          if ( CurrentPrcb->SchedulerAssist )
          {
            if ( CurrentPrcb != Prcb )
            {
              v44 = *(_DWORD *)Prcb->SchedulerAssist;
              if ( (v44 & 0x100000) != 0
                || (v44 & 0x40000) != 0
                && (unsigned __int8)v44 < StaticRescheduleContext->ProcessorEntries[m].KickPriority )
              {
                v16 = HvlpVirtualProcessorsIdentityMapped == 0;
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                SchedulerAssist[3] = 2;
                Number = Prcb->Number;
                if ( v16 )
                {
                  LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                SchedulerAssist[2] = Number;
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
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[m].NewThread->KeReferenceCount);
      }
    }
    KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  }
}
