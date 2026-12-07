/*
 * XREFs of KiGroupSchedulingQuantumEnd
 * Callers:
 *     KiQuantumEnd
 * Callees:
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckForMaxOverQuotaScb
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingGenerationEnd
 *     KiInsertDeferredPreemptionApc
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiProcessScbTracingList
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     memset_0
 */

void __fastcall KiGroupSchedulingQuantumEnd(struct _KPRCB *a1, __int64 *a2, __int64 a3, char a4)
{
  __int64 p_TracingListEntry; // rbx
  __int64 v5; // r9
  __int64 v7; // rsi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // r15
  unsigned int ProcessorCount; // r14d
  _KPRCB *v10; // rdi
  unsigned int v11; // ebp
  struct _KSCHEDULING_GROUP *v12; // rdi
  struct _KSCB *v13; // rsi
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  _KTHREAD *NextThread; // r15
  struct _KSCB *v18; // r12
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  char v20; // r15
  unsigned __int16 PrcbLockFlags; // ax
  unsigned int Rank; // edx
  __int16 v23; // r14
  unsigned int *p_ScbOffset; // rcx
  __int64 v25; // rax
  __int64 v26; // rdi
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  char v28; // si
  __int64 v29; // rbp
  int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // rax
  bool v33; // zf
  __int64 v34; // r15
  _BYTE *v35; // rcx
  __int64 v36; // rbp
  char v37; // di
  __int16 v38; // dx
  __int64 *v39; // r12
  __int64 v40; // rbp
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r12
  char v42; // al
  __int64 v43; // rsi
  unsigned __int8 TargetType; // al
  unsigned __int8 v45; // al
  unsigned int v46; // eax
  unsigned int v47; // r8d
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int SingleTargetIndex; // eax
  unsigned int v52; // r8d
  __int64 v53; // rcx
  int v54; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v56; // r12
  __int64 v57; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r8
  unsigned __int8 AllCompareThreadStateFlags; // dl
  __int64 j; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v61; // r8
  unsigned __int8 v62; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  __int64 k; // r9
  _KPRCB *v66; // rcx
  _KTHREAD *v67; // rax
  char v68; // [rsp+20h] [rbp-68h]
  __int64 v69; // [rsp+28h] [rbp-60h] BYREF
  struct _SINGLE_LIST_ENTRY v70; // [rsp+30h] [rbp-58h] BYREF
  _KTHREAD *v71; // [rsp+38h] [rbp-50h]
  char v72; // [rsp+90h] [rbp+8h]
  char v73; // [rsp+90h] [rbp+8h]
  __int64 *v74; // [rsp+98h] [rbp+10h]
  __int64 v75; // [rsp+A0h] [rbp+18h]

  v75 = a3;
  v74 = a2;
  v70.Next = 0LL;
  p_TracingListEntry = 0LL;
  v5 = a3;
  v69 = 0LL;
  v7 = 0LL;
  *a2 = *a2 ^ ((unsigned __int64)a1 ^ *a2) & 0xFFFFFFFFFFFFFFFEuLL | 1;
  CoreControlBlock = a1->CoreControlBlock;
  ProcessorCount = CoreControlBlock->ProcessorCount;
  if ( (_BYTE)ProcessorCount )
  {
    while ( 1 )
    {
      v10 = CoreControlBlock->Prcbs[v7];
      v11 = 0;
LABEL_3:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v10->PrcbLock, 0LL) )
      {
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= ProcessorCount )
      {
        v5 = v75;
        a2 = v74;
        goto LABEL_6;
      }
    }
    while ( 1 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_23:
          HvlNotifyLongSpinWait(v11);
          goto LABEL_12;
        }
        a3 = (unsigned int)KeNumberProcessors_0;
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v15 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v15 + 35) & 1) != 0 )
          {
            v16 = *(_QWORD *)(v15 + 36728);
            if ( !v16 || !*(_BYTE *)(v16 + 65) || !*(_BYTE *)(v16 + 64) )
            {
              goto LABEL_23;
            }
          }
        }
      }
      _mm_pause();
LABEL_12:
      if ( !v10->PrcbLock )
      {
        goto LABEL_3;
      }
    }
  }
LABEL_6:
  if ( SharedUserData.TickCountQuad > a1->GenerationTarget )
  {
    KiGroupSchedulingGenerationEnd(a1, a2, SharedUserData.TickCountQuad);
    return;
  }
  v12 = *(struct _KSCHEDULING_GROUP **)(v5 + 104);
  if ( v12 )
  {
    v13 = (struct _KSCB *)((char *)v12 + a1->ScbOffset);
    if ( v13 )
    {
      NextThread = a1->NextThread;
      v18 = 0LL;
      v72 = 0;
      v68 = 0;
      v71 = NextThread;
      if ( NextThread )
      {
        SchedulingGroup = NextThread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v18 = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset);
        }
      }
      v20 = 0;
      while ( 1 )
      {
        PrcbLockFlags = v13->PrcbLockFlags;
        Rank = v13->Rank;
        v23 = PrcbLockFlags & 2;
        LODWORD(v69) = Rank;
        if ( (PrcbLockFlags & 4) != 0 )
        {
          if ( (PrcbLockFlags & 2) != 0 )
          {
            goto LABEL_78;
          }
          if ( KiCheckMaxOverQuotaTransition(v13, v12) )
          {
            if ( (*(_BYTE *)&v13->0 & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue(a1, v13, 1);
            }
            goto LABEL_135;
          }
          if ( v13->GenerationCycles >= v13->RankCycleTarget )
          {
            KiRecomputeGroupSchedulingRank(v12, v13, a1);
            if ( v18 == v13 )
            {
              v68 = 1;
            }
LABEL_135:
            Rank = v69;
LABEL_78:
            v20 = 1;
            v72 = 1;
            goto LABEL_32;
          }
          Rank = v69;
          if ( a4 )
          {
            v20 = 1;
          }
        }
        else
        {
          KiComputeGroupSchedulingRank(v12, a1, (union _KISOLATION_UNIT_LOCK_HANDLE *)a3, v13);
          Rank = v69;
          if ( (*(_BYTE *)&v13->0 & 4) != 0 )
          {
            v20 = 1;
            v72 = 1;
            if ( v18 == v13 )
            {
              v68 = 1;
            }
          }
        }
LABEL_32:
        if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
        {
          a3 = v13->PrcbLockFlags;
          if ( (((unsigned __int16)a3 >> 1) & 1) != (v23 != 0) || v13->Rank != Rank )
          {
            LOWORD(a3) = a3 | 0x100;
            v13->PrcbLockFlags = a3;
            v13->TracingListEntry.Next = (struct _SINGLE_LIST_ENTRY *)p_TracingListEntry;
            p_TracingListEntry = (__int64)&v13->TracingListEntry;
          }
        }
        v13 = v13->Parent;
        p_ScbOffset = &a1->ScbOffset;
        if ( !v13 )
        {
          v69 = p_TracingListEntry;
          v25 = *(_QWORD *)(v75 + 104);
          if ( v25 )
          {
            v26 = v25 + *p_ScbOffset;
          }
          else
          {
            v26 = 0LL;
          }
          StaticRescheduleContext = a1->StaticRescheduleContext;
          v70.Next = 0LL;
          memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
          KiStartRescheduleContext((__int64)StaticRescheduleContext, v74, 0LL);
          if ( !v20 || v71 )
          {
            if ( v72 && v71 && v18 )
            {
              if ( v18 == (struct _KSCB *)v26 )
              {
                goto LABEL_126;
              }
              while ( v18 )
              {
                v18 = v18->Parent;
                if ( v18 == (struct _KSCB *)v26 )
                {
                  goto LABEL_126;
                }
              }
              if ( !v26 || v68 )
              {
LABEL_126:
                KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v70);
              }
            }
          }
          else
          {
            if ( !KiIsThreadConstrainedBySchedulingGroup(v75)
              || KiShouldPreemptionBeDeferred(v57)
              || !KiCheckForMaxOverQuotaScb(v26) )
            {
              RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
              AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
              RescheduleContextEntryForPrcb->___u5[0] |= 2u;
              RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags | 8;
              if ( (AllCompareThreadStateFlags & 2) != 0 )
              {
                for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
                {
                  if ( &StaticRescheduleContext->ProcessorEntries[j] != RescheduleContextEntryForPrcb )
                  {
                    StaticRescheduleContext->ProcessorEntries[j].AllCompareThreadStateFlags |= 8u;
                    StaticRescheduleContext->ProcessorEntries[j].___u5[0] |= 2u;
                  }
                }
              }
              goto LABEL_126;
            }
            v61 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
            v62 = v61->AllCompareThreadStateFlags;
            v61->___u5[0] &= ~2u;
            Prcb = v61->Prcb;
            v61->CompareThread = v61->Prcb->IdleThread;
            v61->AllCompareThreadStateFlags = v62 & 0xC0 | 5;
            IdleThread = Prcb->IdleThread;
            *((_BYTE *)&v61->0 + 1) &= ~1u;
            v61->NewThread = IdleThread;
            if ( (v62 & 2) == 0 )
            {
              goto LABEL_126;
            }
            for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
            {
              if ( &StaticRescheduleContext->ProcessorEntries[k] != v61 )
              {
                StaticRescheduleContext->ProcessorEntries[k].___u5[0] &= ~2u;
                v66 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
                StaticRescheduleContext->ProcessorEntries[k].CompareThread = v66->IdleThread;
                StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags & 0xC0 | 5;
                v67 = v66->IdleThread;
                *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
                StaticRescheduleContext->ProcessorEntries[k].NewThread = v67;
              }
            }
            StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
            KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v70);
          }
          v28 = 0;
          v29 = 0LL;
          v30 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
          if ( StaticRescheduleContext->ProcessorCount )
          {
            do
            {
              v28 |= KiCommitRescheduleContextEntry(
                       (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                             + 32 * v29
                                                             + 8 * (unsigned int)v29),
                       a1,
                       v30,
                       &v70);
              v29 = (unsigned int)(v29 + 1);
            }
            while ( (unsigned int)v29 < StaticRescheduleContext->ProcessorCount );
            v31 = 16LL;
            v32 = (__int64)StaticRescheduleContext;
          }
          else
          {
            v31 = (__int64)StaticRescheduleContext;
            v32 = 16LL;
          }
          v33 = StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore;
          v34 = v31 + v32;
          v71 = (_KTHREAD *)(v31 + v32);
          if ( v33 )
          {
            v35 = *(_BYTE **)(*(_QWORD *)v34 + 36632LL);
            if ( ++v35[1] >= *v35 )
            {
              v35[1] = 0;
            }
          }
          v36 = v75;
          v37 = 0;
          v73 = 0;
          if ( *(char *)(v75 + 195) < 16
            && (*(_DWORD *)(v75 + 120) & 0x200) == 0
            && KiShouldPreemptionBeDeferred(v75)
            && (v38 & 0xC00) == 0 )
          {
            v37 = 1;
            v73 = 1;
          }
          if ( !v28 && !v70.Next && !v37 && !p_TracingListEntry )
          {
            return;
          }
          v39 = v74;
          KiReleasePrcbLocksForIsolationUnit(v74);
          if ( !v28 )
          {
            goto LABEL_70;
          }
          v40 = 0LL;
          p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
          if ( !StaticRescheduleContext->ProcessorCount )
          {
            goto LABEL_69;
          }
          while ( 2 )
          {
            v42 = StaticRescheduleContext->ProcessorEntries[v40].___u6[0];
            v43 = (__int64)StaticRescheduleContext->ProcessorEntries[v40].Prcb;
            if ( (v42 & 0x10) == 0 )
            {
              if ( (v42 & 8) != 0 && *(_BYTE *)(v43 + 7) )
              {
                TargetType = a1->DeferredDispatchInterrupts.TargetType;
                if ( !TargetType )
                {
                  goto LABEL_60;
                }
                if ( TargetType != 1 )
                {
                  goto LABEL_94;
                }
                SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                if ( SingleTargetIndex != *(_DWORD *)(v43 + 36) )
                {
                  a1->DeferredDispatchInterrupts.TargetType = 2;
                  v52 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                  v53 = v52 >> 6;
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v53 )
                  {
                    goto LABEL_93;
                  }
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v53 )
                  {
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v53 + 1;
LABEL_93:
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v53] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v53] | (1LL << (v52 & 0x3F));
                  }
LABEL_94:
                  v49 = *(unsigned __int8 *)(v43 + 208);
                  v50 = *(_QWORD *)(v43 + 200);
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v49 )
                  {
LABEL_95:
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v49] |= v50;
                    goto LABEL_61;
                  }
LABEL_88:
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v49 )
                  {
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v49 + 1;
                    goto LABEL_95;
                  }
                }
              }
LABEL_61:
              if ( (*(_BYTE *)(v34 + 40 * v40 + 35) & 2) != 0 )
              {
                EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v40].NewThread, v43, 0LL);
              }
              if ( (*(_BYTE *)(v34 + 40 * v40 + 35) & 4) != 0 )
              {
                if ( *(_QWORD *)(v43 + 36728) )
                {
                  if ( a1->SchedulerAssist )
                  {
                    if ( a1 != (struct _KPRCB *)v43 )
                    {
                      v54 = **(_DWORD **)(v43 + 36728);
                      if ( (v54 & 0x100000) != 0
                        || (v54 & 0x40000) != 0
                        && (unsigned __int8)v54 < StaticRescheduleContext->ProcessorEntries[v40].KickPriority )
                      {
                        v33 = HvlpVirtualProcessorsIdentityMapped == 0;
                        SchedulerAssist = a1->SchedulerAssist;
                        SchedulerAssist[3] = 2;
                        v56 = *(unsigned int *)(v43 + 36);
                        if ( v33 )
                        {
                          v34 = (__int64)v71;
                          LODWORD(v56) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v56] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v56] << 6);
                        }
                        SchedulerAssist[2] = v56;
                        if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                        {
                          EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v43 + 36), 2);
                        }
                        __writemsr(0x400000C2u, (unsigned int)v56);
                      }
                    }
                  }
                }
              }
              if ( (*(_BYTE *)(v34 + 40 * v40 + 35) & 1) != 0 )
              {
                _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v40].NewThread->KeReferenceCount);
              }
              v40 = (unsigned int)(v40 + 1);
              if ( (unsigned int)v40 >= StaticRescheduleContext->ProcessorCount )
              {
                v37 = v73;
                p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_69:
                KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
                v36 = v75;
                v39 = v74;
LABEL_70:
                if ( p_TracingListEntry )
                {
                  KiProcessScbTracingList((__int64)a1, &v69);
                }
                if ( v70.Next )
                {
                  KiReadyDeferredReadyList(a1, &v70);
                }
                if ( v37 )
                {
                  KiInsertDeferredPreemptionApc((__int64)a1, v36, 0);
                }
                KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, v39);
                return;
              }
              continue;
            }
            break;
          }
          v45 = a1->DeferredDispatchInterrupts.TargetType;
          if ( !v45 )
          {
LABEL_60:
            a1->DeferredDispatchInterrupts.TargetType = 1;
            a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v43 + 36);
            goto LABEL_61;
          }
          if ( v45 == 1 )
          {
            v46 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v46 == *(_DWORD *)(v43 + 36) )
            {
              goto LABEL_61;
            }
            a1->DeferredDispatchInterrupts.TargetType = 2;
            v47 = *((_DWORD *)KiGlobalState + v46);
            v48 = v47 >> 6;
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v48 )
            {
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v48 )
              {
                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v48 + 1;
                goto LABEL_86;
              }
            }
            else
            {
LABEL_86:
              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v48] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v48] | (1LL << (v47 & 0x3F));
            }
          }
          v49 = *(unsigned __int8 *)(v43 + 208);
          v50 = *(_QWORD *)(v43 + 200);
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v49 )
          {
            goto LABEL_95;
          }
          goto LABEL_88;
        }
        v12 = (struct _KSCHEDULING_GROUP *)((char *)v13 - *p_ScbOffset);
      }
    }
  }
}
