/*
 * XREFs of KiDeferGroupSchedulingPreemption
 * Callers:
 *     KiDispatchInterrupt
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
 *     KiAddThreadToScbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredPreemptionApc
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiReadyDeferredReadyList
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     memset_0
 */

char __fastcall KiDeferGroupSchedulingPreemption(__int64 a1, struct _KPRCB *a2)
{
  char v2; // r8
  __int64 v4; // rdx
  struct _KTHREAD *v5; // rbx
  char v6; // r15
  __int64 v8; // rsi
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  struct _SINGLE_LIST_ENTRY *v10; // r10
  _KTHREAD *NextThread; // r13
  _KAFFINITY_EX *Affinity; // rdx
  __int64 Group; // rax
  _KSCHEDULING_GROUP *volatile v14; // rcx
  int v15; // r14d
  __int64 v16; // r12
  unsigned __int8 *v17; // rax
  struct _KTHREAD **v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // r8d
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  _KTHREAD *CurrentThread; // rax
  int v24; // r15d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v25; // r10
  _KPRCB *v26; // rax
  unsigned __int8 v27; // dl
  struct _KTHREAD *v28; // r8
  _KTHREAD *v29; // rcx
  unsigned __int8 v30; // dl
  __int64 m; // r15
  __int64 v32; // r9
  bool v33; // zf
  _KTHREAD *NewThread; // rcx
  _KPRCB *v35; // r11
  unsigned __int64 v36; // rax
  _KTHREAD *SmtIsolationThread; // r10
  unsigned __int8 v38; // cl
  __int64 v39; // r10
  __int64 v40; // r11
  struct _KSCB *v41; // rdx
  char v42; // r8
  char v43; // r15
  char v44; // r12
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rcx
  _BYTE *v48; // rcx
  struct _KTHREAD *v49; // r14
  struct _SINGLE_LIST_ENTRY *v50; // rax
  __int64 v51; // rdx
  struct _SINGLE_LIST_ENTRY *v52; // r8
  __int64 Number; // r12
  __int64 v54; // r13
  char v55; // al
  _KPRCB *v56; // r14
  unsigned __int8 TargetType; // al
  unsigned __int8 v58; // al
  unsigned int v59; // edx
  __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  unsigned int SingleTargetIndex; // eax
  unsigned int v63; // r8d
  __int64 v64; // rcx
  __int64 v65; // rcx
  unsigned __int64 GroupSetMember; // rdx
  int v67; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rdx
  int v72; // r8d
  unsigned __int8 v73; // cl
  unsigned __int8 v74; // dl
  unsigned __int8 v75; // cl
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v77; // rdx
  unsigned __int8 AllCompareThreadStateFlags; // cl
  _KPRCB *Prcb; // r8
  _KTHREAD *IdleThread; // rax
  __int64 i; // r9
  unsigned __int8 v82; // r8
  _KPRCB *v83; // r10
  _KTHREAD *v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v87; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v88; // rdx
  unsigned __int8 v89; // cl
  _KPRCB *v90; // r8
  _KTHREAD *v91; // rax
  __int64 k; // r9
  unsigned __int8 v93; // r10
  _KPRCB *v94; // r15
  _KTHREAD *v95; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v96; // rcx
  __int64 j; // r15
  struct _KSCB *v98; // [rsp+30h] [rbp-30h]
  int v99; // [rsp+30h] [rbp-30h]
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v100; // [rsp+38h] [rbp-28h]
  struct _SINGLE_LIST_ENTRY v101; // [rsp+40h] [rbp-20h] BYREF
  __int64 v102; // [rsp+48h] [rbp-18h] BYREF
  struct _KTHREAD *v103; // [rsp+50h] [rbp-10h]
  struct _SINGLE_LIST_ENTRY v104; // [rsp+58h] [rbp-8h] BYREF
  struct _KTHREAD *v105; // [rsp+A0h] [rbp+40h] BYREF
  char v106; // [rsp+B0h] [rbp+50h]
  int v107; // [rsp+B8h] [rbp+58h] BYREF

  v105 = (struct _KTHREAD *)a1;
  v2 = 0;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = (struct _KTHREAD *)a1;
  v101.Next = 0LL;
  v107 = 0;
  v102 = 0LL;
  if ( !v4 || !(v4 + a2->ScbOffset) || !KiShouldPreemptionBeDeferred(a1) )
  {
    return v2;
  }
  LODWORD(v8) = 1;
  while ( 2 )
  {
    KiAcquirePrcbLocksForIsolationUnit(a2, 1, &v102);
    SchedulingGroup = v5->SchedulingGroup;
    v10 = 0LL;
    NextThread = a2->NextThread;
    if ( !SchedulingGroup
      || !(_KSCHEDULING_GROUP *volatile)((char *)SchedulingGroup + a2->ScbOffset)
      || NextThread == a2->IdleThread
      || (Affinity = v5->Affinity, Group = a2->Group, (unsigned __int16)Group >= Affinity->Count)
      || ((Affinity->Bitmap[Group] >> a2->GroupIndex) & 1) == 0 )
    {
LABEL_17:
      v6 = (char)v10;
      if ( !v102 )
      {
        return v6;
      }
      v105 = (struct _KTHREAD *)(v102 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v102 & 1) != 0 )
      {
        if ( (v102 & 1) == 1 )
        {
          v17 = *(unsigned __int8 **)((v102 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          LODWORD(v8) = *v17;
          v18 = (struct _KTHREAD **)(v17 + 8);
        }
        else
        {
          v18 = (struct _KTHREAD **)v10;
          LODWORD(v8) = (_DWORD)v10;
        }
        if ( !(_DWORD)v8 )
        {
          return v6;
        }
      }
      else
      {
        v18 = &v105;
      }
      do
      {
        v8 = (unsigned int)(v8 - 1);
        _InterlockedAnd64((volatile signed __int64 *)&v18[v8]->StackLimit, (unsigned __int64)v10);
      }
      while ( (_DWORD)v8 );
      return (char)v10;
    }
    v14 = NextThread->SchedulingGroup;
    v15 = 0;
    v106 = 0;
    if ( !v14 )
    {
      v98 = 0LL;
      v16 = 0LL;
      goto LABEL_16;
    }
    v16 = (__int64)v14 + a2->ScbOffset;
    if ( v16 )
    {
      if ( !KiIsThreadConstrainedBySchedulingGroup((__int64)NextThread) || KiShouldPreemptionBeDeferred(v19) )
      {
        v98 = (struct _KSCB *)v16;
      }
      else
      {
        v98 = (struct _KSCB *)v16;
        if ( KiCheckForMaxOverQuotaScb(v16) )
        {
          v15 = -1;
        }
        else
        {
          v20 = v16;
          v21 = (int)v10;
          do
          {
            v15 += *(_DWORD *)(v20 + 140);
            if ( *(_QWORD *)(v16 + 144) )
            {
              v21 += **(_DWORD **)(v20 + 144);
            }
            else if ( v15 )
            {
              break;
            }
            v20 = *(_QWORD *)(v20 + 440);
          }
          while ( v20 );
          v106 = 1;
          if ( v21 )
          {
LABEL_34:
            if ( v15 )
            {
              goto LABEL_35;
            }
            goto LABEL_16;
          }
        }
      }
      v106 = (char)v10;
      goto LABEL_34;
    }
    v98 = 0LL;
LABEL_16:
    if ( NextThread->Priority > v5->Priority )
    {
      goto LABEL_17;
    }
LABEL_35:
    StaticRescheduleContext = a2->StaticRescheduleContext;
    v101.Next = v10;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext(StaticRescheduleContext, &v102, 0LL);
    CurrentThread = a2->CurrentThread;
    v103 = CurrentThread;
    v24 = *(&CurrentThread->MiscFlags + 1);
    if ( (v24 & 0x1000) != 0 || CurrentThread == a2->SmtIsolationThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a2);
      v77 = RescheduleContextEntryForPrcb;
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
      *((_BYTE *)&v77->0 + 1) &= ~1u;
      v77->NewThread = IdleThread;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          if ( &StaticRescheduleContext->ProcessorEntries[i] != v77 )
          {
            v82 = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags;
            v83 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
            if ( (v82 & 0x20) == 0 )
            {
              StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 1u;
            }
            StaticRescheduleContext->ProcessorEntries[i].___u5[0] &= ~2u;
            StaticRescheduleContext->ProcessorEntries[i].CompareThread = v83->IdleThread;
            StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = v82 & 0xC0 | 5;
            v84 = v83->IdleThread;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[i].NewThread = v84;
          }
        }
LABEL_52:
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    else
    {
      v25 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a2);
      v100 = v25;
      if ( (unsigned __int8)((v24 & 2) != 0) > (unsigned __int8)((*((_DWORD *)&NextThread->0 + 1) & 2) != 0) )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          v96 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                               + 32 * j
                                               + 8 * (unsigned int)j);
          if ( v25 != v96 )
          {
            if ( !KiDoesThreadDominateRescheduleContextEntry(v96, v103, 2, 0LL) )
            {
              v87 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a2);
              v88 = v87;
              v89 = v87->AllCompareThreadStateFlags;
              v90 = v87->Prcb;
              if ( (v89 & 0x20) == 0 )
              {
                v87->___u5[0] |= 1u;
              }
              v87->___u5[0] &= ~2u;
              v87->CompareThread = v90->IdleThread;
              v87->AllCompareThreadStateFlags = v89 & 0xC0 | 5;
              v91 = v90->IdleThread;
              *((_BYTE *)&v88->0 + 1) &= ~1u;
              v88->NewThread = v91;
              if ( (v89 & 2) != 0 )
              {
                for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
                {
                  if ( &StaticRescheduleContext->ProcessorEntries[k] != v88 )
                  {
                    v93 = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags;
                    v94 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
                    if ( (v93 & 0x20) == 0 )
                    {
                      StaticRescheduleContext->ProcessorEntries[k].___u5[0] |= 1u;
                    }
                    StaticRescheduleContext->ProcessorEntries[(unsigned int)k].___u5[0] &= ~2u;
                    StaticRescheduleContext->ProcessorEntries[k].CompareThread = v94->IdleThread;
                    StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = v93 & 0xC0 | 5;
                    v95 = v94->IdleThread;
                    *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
                    StaticRescheduleContext->ProcessorEntries[k].NewThread = v95;
                  }
                }
                goto LABEL_52;
              }
              goto LABEL_53;
            }
            v25 = v100;
          }
        }
      }
      v26 = v25->Prcb;
      v27 = v25->AllCompareThreadStateFlags;
      v28 = v103;
      v29 = v25->Prcb->CurrentThread;
      v25->CompareThread = v29;
      v30 = (v29 == v26->IdleThread) | v27 & 0xFE;
      v25->AllCompareThreadStateFlags = v30;
      LODWORD(v26) = *((_DWORD *)&v29->0 + 1);
      *((_BYTE *)&v25->0 + 1) &= ~1u;
      v25->___u5[0] |= 1u;
      v25->NewThread = 0LL;
      v25->AllCompareThreadStateFlags = (v30 ^ ((2 * ((unsigned int)v26 >> 1)) ^ v30) & 2) & 0xC3 | 4;
      if ( ((*((_BYTE *)&NextThread->MiscFlags + 4) | *((_BYTE *)&v28->MiscFlags + 4)) & 2) != 0 )
      {
        for ( m = 0LL; (unsigned int)m < StaticRescheduleContext->ProcessorCount; m = (unsigned int)(m + 1) )
        {
          v32 = m;
          if ( v25 != &StaticRescheduleContext->ProcessorEntries[m] )
          {
            v33 = (*((_DWORD *)&v28->0 + 1) & 2) == 0;
            NewThread = StaticRescheduleContext->ProcessorEntries[m].NewThread;
            v35 = StaticRescheduleContext->ProcessorEntries[m].Prcb;
            v104.Next = 0LL;
            v36 = (unsigned __int64)&NewThread[-1].Padding[4] + 7;
            if ( v33 )
            {
              SmtIsolationThread = v35->IdleThread;
              if ( v36 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v32].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v85 + 116) |= 2u;
                }
                *(_BYTE *)(v85 + 565) = 1;
                KiInsertDeferredReadyList(&v104, v85);
              }
              StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags |= 1u;
              v38 = StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags;
              StaticRescheduleContext->ProcessorEntries[v32].CompareThread = SmtIsolationThread;
              StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags = (v38 ^ ((2
                                                                                                 * (*((_DWORD *)&SmtIsolationThread->0 + 1) >> 1)) ^ v38) & 2) & 0xC3 | 4;
            }
            else
            {
              SmtIsolationThread = v35->SmtIsolationThread;
              if ( v36 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v32].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v86 + 116) |= 2u;
                }
                *(_BYTE *)(v86 + 565) = 1;
                KiInsertDeferredReadyList(&v104, v86);
                v28 = v103;
              }
              v73 = StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags;
              StaticRescheduleContext->ProcessorEntries[v32].CompareThread = v28;
              StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags = v73 & 0xFE;
              v74 = v73 & 0xC4 | (2 * ((*((_DWORD *)&v28->0 + 1) & 2) != 0)) & 0xC7 | 4;
              v75 = v73 & 0xC4 | (2 * ((*((_DWORD *)&v28->0 + 1) & 2) != 0)) & 0xC7 | 0x24;
              if ( v28 == SmtIsolationThread )
              {
                v75 = v74;
              }
              StaticRescheduleContext->ProcessorEntries[v32].AllCompareThreadStateFlags = v75;
            }
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v32].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v32].NewThread = SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(v39 + 536) = *(_DWORD *)(v40 + 36);
            }
            v25 = v100;
          }
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = (*((_DWORD *)&v28->0 + 1) >> 1) & 1;
    }
LABEL_53:
    v41 = v98;
    NextThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    NextThread->WaitBlockFill6[68] = 1;
    if ( !v98 )
    {
      goto LABEL_54;
    }
    if ( !KiIsThreadConstrainedBySchedulingGroup((__int64)NextThread) || KiShouldPreemptionBeDeferred(v69) )
    {
      v15 = 0;
    }
    else if ( KiCheckForMaxOverQuotaScb(v70) )
    {
      v15 = -1;
    }
    else
    {
      v15 = 0;
      v72 = 0;
      do
      {
        v15 += *(_DWORD *)(v71 + 140);
        if ( *(_QWORD *)(v16 + 144) )
        {
          v72 += **(_DWORD **)(v71 + 144);
        }
        else if ( v15 )
        {
          break;
        }
        v71 = *(_QWORD *)(v71 + 440);
      }
      while ( v71 );
      v106 = 1;
      if ( v72 )
      {
        goto LABEL_128;
      }
    }
    v106 = 0;
LABEL_128:
    v41 = v98;
LABEL_54:
    if ( v15 )
    {
      KiAddThreadToScbQueue(a2, v41, (__int64)NextThread, 1);
      v42 = 2;
      v107 = 2;
    }
    else
    {
      KiAddThreadToPrcbQueue(a2, (__int64)NextThread, NextThread->Priority, 1, v106, &v107);
      v42 = v107;
    }
    if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
    {
      EtwTraceReadyQueueInsertion((__int64)NextThread, a2->Number, v42, 0LL);
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v101);
    v43 = 0;
    v44 = 0;
    if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
    {
      v43 = 2;
    }
    v45 = 0LL;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v44 |= KiCommitRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                       + 32 * v45
                                                       + 8 * (unsigned int)v45),
                 a2,
                 v43,
                 &v101);
        v45 = (unsigned int)(v45 + 1);
      }
      while ( (unsigned int)v45 < StaticRescheduleContext->ProcessorCount );
      v46 = 16LL;
      v47 = (__int64)StaticRescheduleContext;
    }
    else
    {
      v46 = (__int64)StaticRescheduleContext;
      v47 = 16LL;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      v48 = *(_BYTE **)(*(_QWORD *)(v46 + v47) + 36632LL);
      if ( ++v48[1] >= *v48 )
      {
        v48[1] = 0;
      }
    }
    v103 = a2->NextThread;
    v49 = v103;
    v6 = v103 == 0LL;
    v104.Next = (struct _SINGLE_LIST_ENTRY *)(v102 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v102 & 1) != 0 )
    {
      if ( (v102 & 1) == 1 )
      {
        v50 = *(struct _SINGLE_LIST_ENTRY **)((v102 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v51) = LOBYTE(v50->Next);
        v52 = v50 + 1;
      }
      else
      {
        v52 = 0LL;
        LODWORD(v51) = 0;
      }
      goto LABEL_68;
    }
    v52 = &v104;
    LODWORD(v51) = 1;
    do
    {
      v51 = (unsigned int)(v51 - 1);
      _InterlockedAnd64((volatile signed __int64 *)&v52[v51].Next[6], 0LL);
LABEL_68:
      ;
    }
    while ( (_DWORD)v51 );
    v102 = 0LL;
    if ( !v44 )
    {
      goto LABEL_86;
    }
    Number = 0LL;
    v99 = 0;
    if ( !StaticRescheduleContext->ProcessorCount )
    {
      goto LABEL_85;
    }
    do
    {
      v54 = Number;
      v55 = StaticRescheduleContext->ProcessorEntries[Number].___u6[0];
      v56 = StaticRescheduleContext->ProcessorEntries[Number].Prcb;
      if ( (v55 & 0x10) == 0 )
      {
        if ( (v55 & 8) == 0 || !v56->IdleHalt )
        {
          goto LABEL_77;
        }
        TargetType = a2->DeferredDispatchInterrupts.TargetType;
        if ( !TargetType )
        {
          goto LABEL_76;
        }
        if ( TargetType != 1 )
        {
          goto LABEL_100;
        }
        SingleTargetIndex = a2->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == v56->Number )
        {
          goto LABEL_77;
        }
        a2->DeferredDispatchInterrupts.TargetType = 2;
        v63 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v64 = v63 >> 6;
        if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v64 )
        {
          if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned int)v64 )
          {
LABEL_100:
            v65 = v56->Group;
            GroupSetMember = v56->GroupSetMember;
            if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v65 )
            {
              goto LABEL_101;
            }
            if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v65 )
            {
              a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v65 + 1;
LABEL_101:
              a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v65] |= GroupSetMember;
              goto LABEL_77;
            }
            goto LABEL_77;
          }
          a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v64 + 1;
        }
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v64] = a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v64] | (1LL << (v63 & 0x3F));
        goto LABEL_100;
      }
      v58 = a2->DeferredDispatchInterrupts.TargetType;
      if ( !v58 )
      {
LABEL_76:
        a2->DeferredDispatchInterrupts.TargetType = 1;
        a2->DeferredDispatchInterrupts.SingleTargetIndex = v56->Number;
        goto LABEL_77;
      }
      if ( v58 == 1 )
      {
        v59 = a2->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v59 == v56->Number )
        {
          goto LABEL_77;
        }
        a2->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v59);
      }
      v60 = v56->Group;
      v61 = v56->GroupSetMember;
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v60 )
      {
        goto LABEL_94;
      }
      if ( a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v60 )
      {
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v60 + 1;
LABEL_94:
        a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v60] |= v61;
      }
LABEL_77:
      if ( (StaticRescheduleContext->ProcessorEntries[Number].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[Number].NewThread, v56, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[Number].___u6[0] & 4) != 0 )
      {
        if ( v56->SchedulerAssist )
        {
          if ( a2->SchedulerAssist )
          {
            if ( a2 != v56 )
            {
              v67 = *(_DWORD *)v56->SchedulerAssist;
              if ( (v67 & 0x100000) != 0
                || (v67 & 0x40000) != 0
                && (unsigned __int8)v67 < StaticRescheduleContext->ProcessorEntries[Number].KickPriority )
              {
                v33 = HvlpVirtualProcessorsIdentityMapped == 0;
                SchedulerAssist = a2->SchedulerAssist;
                SchedulerAssist[3] = 2;
                Number = v56->Number;
                if ( v33 )
                {
                  LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                SchedulerAssist[2] = Number;
                if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(v56->Number, 2);
                }
                __writemsr(0x400000C2u, (unsigned int)Number);
                LODWORD(Number) = v99;
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v54].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v54].NewThread->KeReferenceCount);
      }
      Number = (unsigned int)(Number + 1);
      v99 = Number;
    }
    while ( (unsigned int)Number < StaticRescheduleContext->ProcessorCount );
    v49 = v103;
LABEL_85:
    KiFlushSoftwareInterruptBatch(&a2->DeferredDispatchInterrupts);
LABEL_86:
    if ( v101.Next )
    {
      KiReadyDeferredReadyList(a2, &v101);
      if ( v49 )
      {
        return v6;
      }
      if ( !a2->NextThread )
      {
        goto LABEL_155;
      }
      v5 = v105;
      continue;
    }
    break;
  }
  if ( !v49 )
  {
LABEL_155:
    KiInsertDeferredPreemptionApc((__int64)a2, v105, 0);
  }
  return v6;
}
