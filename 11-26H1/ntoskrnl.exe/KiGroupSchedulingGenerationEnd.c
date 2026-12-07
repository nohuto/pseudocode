/*
 * XREFs of KiGroupSchedulingGenerationEnd
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeAddProcessorAffinityEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddThreadToPrcbQueue
 *     KiCaptureTotalCyclesCurrentThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiProcessScbTracingList
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiStartThreadCycleAccumulation
 *     KiTransitionSchedulingGroupGeneration
 *     memset_0
 */

void __fastcall KiGroupSchedulingGenerationEnd(struct _KPRCB *a1, __int64 *a2, unsigned __int64 a3)
{
  _KTHREAD *CurrentThread; // r13
  __int64 *v4; // r14
  unsigned __int64 v7; // rdx
  _KTHREAD *NextThread; // rax
  unsigned __int8 v9; // r12
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  _KTHREAD *v11; // rbx
  char v12; // si
  char v13; // bp
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // rcx
  __int64 v18; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v20; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  _KTHREAD *v23; // rbp
  int v24; // esi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v25; // r14
  _KPRCB *v26; // rax
  unsigned __int8 v27; // dl
  _KTHREAD *v28; // rcx
  unsigned __int8 v29; // dl
  __int64 m; // rsi
  __int64 v31; // r9
  bool v32; // zf
  __int64 NewThread; // rcx
  _KPRCB *v34; // r11
  unsigned __int64 v35; // rax
  __int64 SmtIsolationThread; // r10
  unsigned __int8 v37; // cl
  __int64 v38; // r10
  __int64 v39; // r11
  __int64 v40; // rbp
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rbx
  char v42; // al
  __int64 v43; // r14
  unsigned __int8 v44; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int v49; // eax
  unsigned int v50; // r8d
  __int64 v51; // rcx
  int v52; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v54; // r12
  unsigned __int8 v55; // cl
  unsigned __int8 v56; // dl
  unsigned __int8 v57; // cl
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rdx
  unsigned __int8 AllCompareThreadStateFlags; // r8
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  __int64 i; // r9
  unsigned __int8 v63; // r8
  _KPRCB *v64; // r10
  _KTHREAD *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v68; // rdx
  unsigned __int8 v69; // r8
  _KPRCB *v70; // rax
  _KTHREAD *v71; // rax
  __int64 k; // r9
  unsigned __int8 v73; // r8
  _KPRCB *v74; // r10
  _KTHREAD *v75; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v76; // rcx
  __int64 j; // rsi
  struct _SINGLE_LIST_ENTRY v78; // [rsp+30h] [rbp-58h] BYREF
  __int64 v79; // [rsp+38h] [rbp-50h] BYREF
  __int64 v80; // [rsp+40h] [rbp-48h] BYREF
  _KTHREAD *v81; // [rsp+48h] [rbp-40h]
  unsigned __int8 v82; // [rsp+90h] [rbp+8h]
  int v84; // [rsp+A8h] [rbp+20h] BYREF

  CurrentThread = a1->CurrentThread;
  v4 = a2;
  v78.Next = 0LL;
  v84 = 0;
  v79 = 0LL;
  v81 = CurrentThread;
  if ( CurrentThread == a1->IdleThread )
  {
    KiCaptureTotalCyclesCurrentThread((__int64)a1, (__int64)CurrentThread);
    NextThread = a1->NextThread;
    if ( NextThread && NextThread != a1->IdleThread )
    {
      if ( (a1->IdleState & 1) != 0 )
      {
        v9 = 1;
        goto LABEL_9;
      }
LABEL_4:
      __fastfail(0x1Eu);
    }
    if ( (a1->IdleState & 1) != 0 )
    {
      goto LABEL_4;
    }
    v9 = 1;
  }
  else
  {
    KiCaptureTotalCyclesCurrentThread((__int64)a1, (__int64)CurrentThread);
    v9 = 0;
  }
LABEL_9:
  v82 = v9;
  KiTransitionSchedulingGroupGeneration(a1, v7, a3, 0, (__int64)&v79);
  v78.Next = 0LL;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, v4, 0LL);
  v11 = a1->NextThread;
  if ( v11 && !KiIsPrcbThread((__int64)a1->NextThread) )
  {
    v23 = a1->CurrentThread;
    v24 = *(&v23->MiscFlags + 1);
    if ( (v24 & 0x1000) != 0 || v23 == a1->SmtIsolationThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
      AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      Prcb = RescheduleContextEntryForPrcb->Prcb;
      if ( (AllCompareThreadStateFlags & 0x20) == 0 )
      {
        RescheduleContextEntryForPrcb->___u5[0] |= 1u;
      }
      RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
      RescheduleContextEntryForPrcb->CompareThread = Prcb->IdleThread;
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
      IdleThread = Prcb->IdleThread;
      *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
      RescheduleContextEntryForPrcb->NewThread = IdleThread;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          if ( &StaticRescheduleContext->ProcessorEntries[i] != RescheduleContextEntryForPrcb )
          {
            v63 = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags;
            v64 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
            if ( (v63 & 0x20) == 0 )
            {
              StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 1u;
            }
            StaticRescheduleContext->ProcessorEntries[i].___u5[0] &= ~2u;
            StaticRescheduleContext->ProcessorEntries[i].CompareThread = v64->IdleThread;
            StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = v63 & 0xC0 | 5;
            v65 = v64->IdleThread;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[i].NewThread = v65;
          }
        }
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    else
    {
      v82 = v9;
      v25 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
      if ( (unsigned __int8)((v24 & 2) != 0) > (unsigned __int8)((*((_DWORD *)&v11->0 + 1) & 2) != 0) )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          v76 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                               + 32 * j
                                               + 8 * (unsigned int)j);
          if ( v25 != v76 && !KiDoesThreadDominateRescheduleContextEntry(v76, v23, 2, 0LL) )
          {
            v68 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
            v69 = v68->AllCompareThreadStateFlags;
            v70 = v68->Prcb;
            if ( (v69 & 0x20) == 0 )
            {
              v68->___u5[0] |= 1u;
            }
            v68->___u5[0] &= ~2u;
            v68->CompareThread = v70->IdleThread;
            v68->AllCompareThreadStateFlags = v69 & 0xC0 | 5;
            v71 = v70->IdleThread;
            *((_BYTE *)&v68->0 + 1) &= ~1u;
            v68->NewThread = v71;
            if ( (v69 & 2) != 0 )
            {
              for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
              {
                if ( &StaticRescheduleContext->ProcessorEntries[k] != v68 )
                {
                  v73 = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags;
                  v74 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
                  if ( (v73 & 0x20) == 0 )
                  {
                    StaticRescheduleContext->ProcessorEntries[k].___u5[0] |= 1u;
                  }
                  StaticRescheduleContext->ProcessorEntries[k].___u5[0] &= ~2u;
                  StaticRescheduleContext->ProcessorEntries[k].CompareThread = v74->IdleThread;
                  StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = v73 & 0xC0 | 5;
                  v75 = v74->IdleThread;
                  *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
                  StaticRescheduleContext->ProcessorEntries[k].NewThread = v75;
                }
              }
              StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
            }
            v4 = a2;
            goto LABEL_42;
          }
        }
      }
      v26 = v25->Prcb;
      v27 = v25->AllCompareThreadStateFlags;
      v82 = v9;
      v28 = v25->Prcb->CurrentThread;
      v25->CompareThread = v28;
      v29 = (v28 == v26->IdleThread) | v27 & 0xFE;
      v25->AllCompareThreadStateFlags = v29;
      LODWORD(v26) = *((_DWORD *)&v28->0 + 1);
      *((_BYTE *)&v25->0 + 1) &= ~1u;
      v25->___u5[0] |= 1u;
      v25->NewThread = 0LL;
      v25->AllCompareThreadStateFlags = (v29 ^ ((2 * ((unsigned int)v26 >> 1)) ^ v29) & 2) & 0xC3 | 4;
      if ( ((*((_BYTE *)&v11->MiscFlags + 4) | *((_BYTE *)&v23->MiscFlags + 4)) & 2) != 0 )
      {
        for ( m = 0LL; (unsigned int)m < StaticRescheduleContext->ProcessorCount; m = (unsigned int)(m + 1) )
        {
          v31 = m;
          if ( v25 != &StaticRescheduleContext->ProcessorEntries[m] )
          {
            v32 = (*((_DWORD *)&v23->0 + 1) & 2) == 0;
            NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[m].NewThread;
            v34 = StaticRescheduleContext->ProcessorEntries[m].Prcb;
            v80 = 0LL;
            v35 = NewThread - 1;
            if ( v32 )
            {
              SmtIsolationThread = (__int64)v34->IdleThread;
              if ( v35 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v31].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v66 + 116) |= 2u;
                }
                *(_BYTE *)(v66 + 565) = 1;
                KiInsertDeferredReadyList(&v80, v66);
              }
              StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags |= 1u;
              v37 = StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags;
              StaticRescheduleContext->ProcessorEntries[v31].CompareThread = (_KTHREAD *)SmtIsolationThread;
              StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags = (v37 ^ ((2
                                                                                                 * (*(_DWORD *)(SmtIsolationThread + 120) >> 1)) ^ v37) & 2) & 0xC3 | 4;
            }
            else
            {
              SmtIsolationThread = (__int64)v34->SmtIsolationThread;
              if ( v35 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v31].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v67 + 116) |= 2u;
                }
                *(_BYTE *)(v67 + 565) = 1;
                KiInsertDeferredReadyList(&v80, v67);
              }
              v55 = StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags;
              StaticRescheduleContext->ProcessorEntries[v31].CompareThread = v23;
              StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags = v55 & 0xFE;
              v56 = v55 & 0xC4 | (2 * ((*((_DWORD *)&v23->0 + 1) & 2) != 0)) & 0xC7 | 4;
              v57 = v55 & 0xE4 | (2 * ((*((_DWORD *)&v23->0 + 1) & 2) != 0)) & 0xE7 | 0x24;
              if ( v23 == (_KTHREAD *)SmtIsolationThread )
              {
                v57 = v56;
              }
              StaticRescheduleContext->ProcessorEntries[v31].AllCompareThreadStateFlags = v57;
            }
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v31].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v31].NewThread = (_KTHREAD *)SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(v38 + 536) = *(_DWORD *)(v39 + 36);
            }
          }
        }
      }
      v4 = a2;
      StaticRescheduleContext->MaximumThreadIsolationWidth = (*((_DWORD *)&v23->0 + 1) >> 1) & 1;
    }
LABEL_42:
    v11->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    v11->WaitBlockFill6[68] = 1;
    KiAddThreadToPrcbQueue((__int64)a1, (__int64)v11, v11->Priority, 1, 0, &v84);
    if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
    {
      EtwTraceReadyQueueInsertion((__int64)v11, a1->Number, v84, 0LL);
    }
  }
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v78);
  v12 = 0;
  v13 = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
  {
    v12 = 2;
  }
  v14 = 0LL;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    do
    {
      v13 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * v14
                                                     + 8 * (unsigned int)v14),
               a1,
               v12,
               &v78);
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < StaticRescheduleContext->ProcessorCount );
    v15 = 16LL;
    v16 = (__int64)StaticRescheduleContext;
  }
  else
  {
    v15 = (__int64)StaticRescheduleContext;
    v16 = 16LL;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v17 = *(_BYTE **)(*(_QWORD *)(v15 + v16) + 36632LL);
    if ( ++v17[1] >= *v17 )
    {
      v17[1] = 0;
    }
  }
  if ( v13 || v78.Next )
  {
    v18 = v79;
  }
  else
  {
    v18 = v79;
    if ( !v79 )
    {
      goto LABEL_20;
    }
  }
  KiReleasePrcbLocksForIsolationUnit(v4);
  if ( !v13 )
  {
    goto LABEL_62;
  }
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_61;
  }
  v40 = 0LL;
  p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
  do
  {
    v42 = StaticRescheduleContext->ProcessorEntries[v40].___u6[0];
    v43 = (__int64)StaticRescheduleContext->ProcessorEntries[v40].Prcb;
    if ( (v42 & 0x10) != 0 )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_52:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v43 + 36);
        goto LABEL_53;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v43 + 36) )
        {
          goto LABEL_53;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, SingleTargetIndex);
      }
      v47 = *(unsigned __int8 *)(v43 + 208);
      v48 = *(_QWORD *)(v43 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v47 )
      {
        goto LABEL_79;
      }
      goto LABEL_72;
    }
    if ( (v42 & 8) != 0 && *(_BYTE *)(v43 + 7) )
    {
      v44 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v44 )
      {
        goto LABEL_52;
      }
      if ( v44 == 1 )
      {
        v49 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v49 == *(_DWORD *)(v43 + 36) )
        {
          goto LABEL_53;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        v50 = *((_DWORD *)KiGlobalState + v49);
        v51 = v50 >> 6;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v51 )
        {
          goto LABEL_77;
        }
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v51 )
        {
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v51 + 1;
LABEL_77:
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v51] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v51] | (1LL << (v50 & 0x3F));
        }
      }
      v47 = *(unsigned __int8 *)(v43 + 208);
      v48 = *(_QWORD *)(v43 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v47 )
      {
LABEL_79:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v47] |= v48;
        goto LABEL_53;
      }
LABEL_72:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v47 )
      {
        goto LABEL_53;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v47 + 1;
      goto LABEL_79;
    }
LABEL_53:
    if ( (StaticRescheduleContext->ProcessorEntries[v40].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v40].NewThread, v43, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v40].___u6[0] & 4) != 0 )
    {
      if ( *(_QWORD *)(v43 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v43 )
          {
            v52 = **(_DWORD **)(v43 + 36728);
            if ( (v52 & 0x100000) != 0
              || (v52 & 0x40000) != 0
              && (unsigned __int8)v52 < StaticRescheduleContext->ProcessorEntries[v40].KickPriority )
            {
              v32 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              v54 = *(unsigned int *)(v43 + 36);
              if ( v32 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(v54) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v54 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v54] << 6);
              }
              SchedulerAssist[2] = v54;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v43 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v54);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v40].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v40].NewThread->KeReferenceCount);
    }
    v40 = (unsigned int)(v40 + 1);
  }
  while ( (unsigned int)v40 < StaticRescheduleContext->ProcessorCount );
  v18 = v79;
  CurrentThread = v81;
  v4 = a2;
LABEL_61:
  KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
LABEL_62:
  if ( v18 )
  {
    KiProcessScbTracingList((__int64)a1, &v79);
  }
  if ( v78.Next )
  {
    KiReadyDeferredReadyList(a1, &v78);
  }
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, v4);
  v9 = v82;
LABEL_20:
  _disable();
  KiStartThreadCycleAccumulation((__int64)a1, (__int64)CurrentThread, v9);
  CurrentPrcb = KeGetCurrentPrcb();
  v20 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( v20 )
  {
    _m_prefetchw(v20);
    v21 = *v20;
    do
    {
      v22 = v21;
      v21 = _InterlockedCompareExchange(v20, v21 & 0xFFDFFFFF, v21);
    }
    while ( v22 != v21 );
    if ( (v21 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
