/*
 * XREFs of KiQueueReadyThread
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 * Callees:
 *     ?KiChargeSchedulingGroupCycleTime@@YAEPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@@Z
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScbRankChange
 *     EtwTraceThreadAffinity
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeInterlockedSetProcessorAffinityEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAddThreadToScbQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiCheckPrcbAffinityEx
 *     KiCheckThreadAffinity
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiScheduleSoftParkElectionIfNecessary
 *     KiSetClockTimerDeadlineNoWake
 *     KiShouldPreemptionBeDeferred
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiQueueReadyThread(struct _KPRCB *a1, __int64 *a2, __int64 *a3, int a4)
{
  unsigned __int64 v4; // rbx
  int v5; // r13d
  char v6; // r15
  __int64 *v7; // r12
  struct _KPRCB *v8; // rsi
  struct _KSCHEDULING_GROUP *v9; // rdi
  struct _KSCB *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  _WORD *v14; // rcx
  __int64 Group; // rax
  __int64 v16; // rbx
  bool v17; // zf
  char v18; // r15
  int v19; // r14d
  struct _KPRCB *v20; // rdx
  unsigned __int8 v21; // si
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r11d
  unsigned __int64 SharedReadyQueueMask; // rdx
  _WORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rax
  __int64 v32; // r8
  int v33; // edx
  unsigned int Span; // r9d
  char v35; // al
  _KTHREAD *NextThread; // r14
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  _BYTE *v40; // rax
  __int64 **v41; // r8
  struct _SINGLE_LIST_ENTRY *v42; // r15
  __int64 *v43; // rdi
  __int64 v44; // rax
  struct _KSCB *v45; // rdx
  _BYTE *SchedulerAssist; // rax
  char v47; // di
  __int64 v48; // rsi
  unsigned int v49; // r14d
  struct _KPRCB *v50; // r8
  unsigned __int64 v51; // rcx
  _WORD *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rdx
  _KSHARED_READY_QUEUE *v55; // rdi
  _LIST_ENTRY *v56; // rsi
  _QWORD *v57; // rdx
  struct _LIST_ENTRY *v58; // rcx
  struct _LIST_ENTRY *Blink; // rax
  __int64 v60; // rcx
  volatile __int64 *v61; // rcx
  unsigned __int8 v62; // al
  char v63; // al
  char v64; // r8
  __int64 v65; // rcx
  __int64 *v66; // rdx
  _BYTE *v67; // rax
  __int64 **v68; // rdx
  struct _SINGLE_LIST_ENTRY *v69; // rdi
  struct _LIST_ENTRY *Flink; // rax
  int v71; // eax
  struct _KSCB *v72; // rax
  int v73; // r10d
  struct _KSCB *v74; // r8
  int v75; // esi
  struct _SINGLE_LIST_ENTRY *p_TracingListEntry; // r15
  __int64 PrcbLockFlags; // rdx
  unsigned int Rank; // r12d
  __int16 v79; // r14
  char v80; // al
  unsigned __int16 v81; // ax
  bool IsThreadConstrainedBySchedulingGroup; // al
  __int64 v83; // rcx
  int v84; // edi
  __int64 v85; // r8
  int v86; // edx
  __int64 v87; // rcx
  __int64 v88; // rcx
  bool v89; // al
  __int64 RelativeWeight; // r8
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rdx
  unsigned int v93; // ecx
  volatile signed __int32 *ShareRank; // rax
  __int64 v95; // rcx
  unsigned int **v96; // rdx
  unsigned int *v97; // rcx
  unsigned int **v98; // rax
  __int64 v99; // rax
  unsigned int ReadyThreadCount; // ecx
  __int64 v101; // rax
  unsigned int v102; // ecx
  unsigned int v103; // eax
  __int64 v104; // rax
  _WORD *v105; // rcx
  __int64 v106; // rcx
  unsigned int v107; // esi
  __int64 v108; // rdx
  __int64 v109; // rcx
  bool v110; // al
  __int64 v111; // r8
  int v112; // edx
  bool v113; // r9
  unsigned __int8 CurrentIrql; // di
  struct _SINGLE_LIST_ENTRY *v115; // rbx
  struct _SINGLE_LIST_ENTRY *v116; // rdi
  struct _SINGLE_LIST_ENTRY *j; // rax
  struct _SINGLE_LIST_ENTRY *i; // rax
  bool v119; // [rsp+30h] [rbp-50h]
  int v120; // [rsp+34h] [rbp-4Ch]
  int v121; // [rsp+38h] [rbp-48h]
  int v122; // [rsp+3Ch] [rbp-44h]
  struct _SINGLE_LIST_ENTRY *v123; // [rsp+40h] [rbp-40h]
  __int128 v124; // [rsp+48h] [rbp-38h] BYREF
  int v125; // [rsp+58h] [rbp-28h] BYREF
  __int128 v126; // [rsp+5Ch] [rbp-24h]
  __int64 *v129; // [rsp+D0h] [rbp+50h] BYREF
  int v130; // [rsp+D8h] [rbp+58h]

  v130 = a4;
  v129 = a3;
  v4 = a3[9];
  v5 = -1;
  v120 = *((unsigned __int8 *)a3 + 565);
  v6 = a4;
  v7 = a3;
  v8 = a1;
  v122 = -1;
  v121 = -1;
  v119 = 0;
  v123 = 0LL;
  if ( a3[71] != KiCpuSetSequence && (*((_DWORD *)a3 + 29) & 8) == 0 || v4 >= a3[4] )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)a3 + 16, 0LL) )
    {
      _interlockedbittestandset((volatile signed __int32 *)a3 + 30, 0xCu);
    }
    else
    {
      v122 = *((_DWORD *)a3 + 147);
      if ( v4 >= a3[4] )
      {
        v84 = KiComputeNewPriority((struct _KTHREAD *)a3, (__int64)a2, 1);
        if ( !KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v7, 0LL, v85, 0) )
        {
          KiUpdateThreadPriority(0, v86, (_DWORD)v7, v84, 0);
        }
        v87 = v4 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)v7);
        if ( (v7[15] & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)v7 + 30, 5u);
        }
        v7[4] = v87;
        KiTryScheduleNextForegroundBoost((__int64)v7);
        v120 = 0;
      }
      if ( !KiCheckThreadAffinity((__int64)v7) && (unsigned int)KiComputeThreadAffinity(v88) )
      {
        if ( !KiCheckPrcbAffinityEx((_WORD *)v7[72], (__int64)v8) )
        {
          _interlockedbittestandset((volatile signed __int32 *)v7 + 30, 0xCu);
        }
        v119 = (WORD2(PerfGlobalGroupMask) & 0x1000) != 0;
      }
      v121 = *((_DWORD *)v7 + 147);
      v7[8] = 0LL;
    }
  }
  v9 = (struct _KSCHEDULING_GROUP *)v7[13];
  if ( v9 )
  {
    v10 = (struct _KSCB *)((char *)v9 + v8->ScbOffset);
    if ( v10 )
    {
      v75 = 0;
      p_TracingListEntry = 0LL;
      while ( 1 )
      {
        PrcbLockFlags = v10->PrcbLockFlags;
        Rank = v10->Rank;
        v79 = v10->PrcbLockFlags & 2;
        if ( (PrcbLockFlags & 4) != 0 )
        {
          if ( KiCheckMaxOverQuotaTransition(v10, v9) )
          {
            if ( (*(_BYTE *)&v10->0 & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue(a1, v10, 1);
            }
          }
          else if ( v10->GenerationCycles >= v10->RankCycleTarget && (*(_BYTE *)&v10->0 & 2) == 0 )
          {
            KiRecomputeGroupSchedulingRank(v9, v10, a1);
          }
        }
        else
        {
          if ( (PrcbLockFlags & 0x12) != 0 )
          {
            LOBYTE(a3) = 0;
          }
          else
          {
            v89 = KiChargeSchedulingGroupCycleTime(v9, v10);
            PrcbLockFlags = v10->PrcbLockFlags;
            LOBYTE(a3) = v89;
            if ( (PrcbLockFlags & 0x80u) == 0LL || v10->GenerationCycles <= v10->MaxQuotaCycleTarget )
            {
              if ( v89 )
              {
                LOWORD(PrcbLockFlags) = PrcbLockFlags | 2;
                v10->PrcbLockFlags = PrcbLockFlags;
              }
            }
            else
            {
              LOWORD(PrcbLockFlags) = PrcbLockFlags | 2;
              LOBYTE(a3) = 1;
              v10->PrcbLockFlags = PrcbLockFlags;
            }
          }
          if ( (PrcbLockFlags & 0x24) != 0 || v10->GenerationCycles < v10->MinQuotaCycleTarget )
          {
            v80 = 0;
          }
          else
          {
            LOWORD(PrcbLockFlags) = PrcbLockFlags | 4;
            v80 = 1;
            v10->PrcbLockFlags = PrcbLockFlags;
          }
          if ( (PrcbLockFlags & 0x20) == 0 && v80 || (PrcbLockFlags & 0x10) == 0 && (_BYTE)a3 )
          {
            v10->PrcbLockFlags = PrcbLockFlags | 4;
            RelativeWeight = v9->RelativeWeight;
            v91 = (unsigned __int64)(KiCycleDivisorLongTerm * RelativeWeight) >> 7;
            v92 = v10->LongTermCycles % v91;
            v93 = v10->LongTermCycles / v91 + 1;
            ShareRank = (volatile signed __int32 *)v10->ShareRank;
            v10->Rank = v93;
            if ( ShareRank )
            {
              _InterlockedAdd(ShareRank, v93);
            }
            v10->RankCycleTarget = v10->MinQuotaCycleTarget
                                 + ((unsigned __int64)(KiCycleDivisorShortTerm * RelativeWeight) >> 7);
            KiCheckForEffectivePriorityChange(a1, (union _KISOLATION_UNIT_LOCK_HANDLE *)v92, v10);
          }
          v81 = v10->PrcbLockFlags;
          if ( (v81 & 1) != 0 )
          {
            if ( (v81 & 2) != 0 )
            {
              KiRemoveSchedulingGroupQueue(a1, v10, 1);
            }
            else
            {
              KiResortScbQueue(a1, v10, 1);
            }
          }
          if ( (*(_BYTE *)&v10->0 & 4) != 0 && !a1->GroupSchedulingOverQuota )
          {
            KeInterlockedSetProcessorAffinityEx((__int64)KiGroupSchedulingOverQuotaMask, a1->Number);
            v17 = KiClockTimerPerCpuTickScheduling == 0;
            a1->GroupSchedulingOverQuota = 1;
            if ( !v17 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 15 )
              {
                __writecr8(0xFuLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(PrcbLockFlags) = 15;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, PrcbLockFlags);
              }
              KiSetClockTimerDeadlineNoWake((__int64)a1);
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
            }
          }
        }
        if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0
          && (Rank != v10->Rank || (v79 != 0) != ((v10->PrcbLockFlags >> 1) & 1)) )
        {
          v10->PrcbLockFlags |= 0x100u;
          v10->TracingListEntry.Next = p_TracingListEntry;
          p_TracingListEntry = &v10->TracingListEntry;
        }
        v75 += v10->Rank;
        v10 = v10->Parent;
        if ( !v10 )
        {
          break;
        }
        v9 = (struct _KSCHEDULING_GROUP *)((char *)v10 - a1->ScbOffset);
      }
      v7 = v129;
      v123 = p_TracingListEntry;
      IsThreadConstrainedBySchedulingGroup = KiIsThreadConstrainedBySchedulingGroup((__int64)v129, PrcbLockFlags, a3);
      v6 = v130;
      v5 = -1;
      if ( IsThreadConstrainedBySchedulingGroup && KiShouldPreemptionBeDeferred(v83) && v75 )
      {
        v8 = a1;
        if ( (v7[15] & 0xC00) == 0 )
        {
          _interlockedbittestandset((volatile signed __int32 *)v7 + 30, 0xBu);
        }
      }
      else
      {
        v8 = a1;
      }
    }
  }
  v11 = 0LL;
  if ( *((char *)v7 + 195) >= KiRebalanceMinPriority || (v8->IdleState & 0x10) != 0 )
  {
    v12 = v7[13];
    if ( v12 && (v13 = v12 + v8->ScbOffset) != 0 )
    {
      while ( (*(_BYTE *)(v13 + 128) & 2) == 0 )
      {
        v13 = *(_QWORD *)(v13 + 440);
        if ( !v13 )
        {
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      v14 = (_WORD *)v7[72];
      Group = v8->Group;
      if ( (unsigned __int16)Group < *v14 )
      {
        v11 = *(_QWORD *)&v14[4 * Group + 4];
      }
      v11 &= v8->SchedulerSubNode->IdleNonParkedCpuSet;
    }
  }
  LODWORD(v16) = 1;
  v17 = (v6 & 1) == 0;
  v18 = 2;
  if ( (_bittest(&KiVelocityFlags, 0x16u) & v17) != 0 )
  {
    if ( *((char *)v7 + 195) >= 16 || !v7[13] )
    {
      goto LABEL_31;
    }
    v19 = 0;
    if ( v8 )
    {
      v20 = a1;
      v21 = 2;
      CurrentPrcb = a1;
    }
    else
    {
      v21 = KeGetCurrentIrql();
      if ( v21 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v21, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v20 = a1;
    }
    v23 = v7[13];
    if ( v23 )
    {
      v24 = CurrentPrcb->ScbOffset + v23;
      if ( v24 )
      {
        if ( v20 )
        {
          if ( *((char *)v7 + 195) < 16 && (v7[15] & 0x200) == 0 )
          {
            v25 = v24;
            do
            {
              if ( (*(_BYTE *)(v25 + 128) & 2) != 0 )
              {
                v19 = -1;
                goto LABEL_26;
              }
              v25 = *(_QWORD *)(v25 + 440);
            }
            while ( v25 );
            do
            {
              v19 = *(_DWORD *)(v24 + 140);
              if ( v19 )
              {
                break;
              }
              v24 = *(_QWORD *)(v24 + 440);
            }
            while ( v24 );
          }
        }
        else
        {
          do
          {
            v19 = (*(unsigned __int16 *)(v24 + 128) >> 3) & 1;
            if ( (*(_WORD *)(v24 + 128) & 8) != 0 )
            {
              break;
            }
            v24 = *(_QWORD *)(v24 + 440);
          }
          while ( v24 );
        }
      }
    }
LABEL_26:
    if ( v21 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
      }
      __writecr8(v21);
    }
    if ( v19 )
    {
      v26 = 1;
    }
    else
    {
LABEL_31:
      v26 = *((char *)v7 + 195);
    }
    v8 = a1;
    if ( (v7[15] & 0x2000) != 0
      && (SharedReadyQueueMask = a1->SharedReadyQueueMask) != 0
      && ((v28 = (_WORD *)v7[72], v29 = a1->Group, (unsigned __int16)v29 >= *v28)
        ? (v30 = 0LL)
        : (v30 = *(_QWORD *)&v28[4 * v29 + 4]),
          (SharedReadyQueueMask & v30) == SharedReadyQueueMask) )
    {
      SharedReadyQueue = a1->SharedReadyQueue;
      v32 = 0LL;
      v33 = v26;
      Span = SharedReadyQueue->Span;
      if ( !(_BYTE)Span )
      {
        goto LABEL_43;
      }
      do
      {
        if ( (SharedReadyQueue->RunningSummary[v32].AllFields & 0x7F) < v33 )
        {
          v33 = SharedReadyQueue->RunningSummary[v32].AllFields & 0x7F;
        }
        v32 = (unsigned int)(v32 + 1);
      }
      while ( (unsigned int)v32 < Span );
    }
    else
    {
      v33 = *(_BYTE *)&a1->PriorityState->0 & 0x7F;
    }
    if ( v26 > v33 )
    {
      _interlockedbittestandset((volatile signed __int32 *)v7 + 30, 0xCu);
    }
  }
LABEL_43:
  if ( (v7[15] & 0x1000) != 0 || v11 )
  {
    v35 = *((_BYTE *)v7 + 388);
    NextThread = v8->NextThread;
    if ( v35 == 1 )
    {
      *((_DWORD *)v7 + 29) |= 2u;
    }
    else if ( v35 == 5 )
    {
      v37 = SharedUserData.TickCount.LowPart - *((_DWORD *)v7 + 109);
      if ( *((_BYTE *)v7 + 391) )
      {
        v7[125] += v37;
      }
      else
      {
        v7[124] += v37;
      }
    }
    *((_BYTE *)v7 + 388) = 7;
    v38 = *a2;
    v39 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v129 = (__int64 *)v39;
    if ( (v38 & 1) != 0 )
    {
      v40 = *(_BYTE **)(v39 + 36632);
      LODWORD(v39) = (unsigned __int8)*v40;
      v41 = (__int64 **)(v40 + 8);
      if ( !*v40 )
      {
LABEL_52:
        v42 = v123;
        *a2 = 0LL;
        if ( v123 )
        {
          v116 = v123;
          do
          {
            EtwTraceScbRankChange(
              (__int64)&v116[-57] - v8->ScbOffset,
              v8->Number,
              HIDWORD(v116[-40].Next),
              ((__int64)v116[-41].Next & 2) != 0);
            v116 = v116->Next;
          }
          while ( v116 );
          LODWORD(v129) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v129);
            }
            while ( v8->PrcbLock );
          }
          for ( i = v123->Next; ; i = i->Next )
          {
            LOWORD(v42[-41].Next) &= ~0x100u;
            v42->Next = 0LL;
            if ( !i )
            {
              break;
            }
            v42 = i;
          }
          _InterlockedAnd64((volatile signed __int64 *)&v8->PrcbLock, 0LL);
        }
        _interlockedbittestandreset((volatile signed __int32 *)v7 + 30, 0xCu);
        *((_BYTE *)v7 + 565) = v120;
        v129 = 0LL;
        KiDeferredReadySingleThread(v8);
        if ( v129 )
        {
          v129 = (__int64 *)*v129;
          do
          {
            KiDeferredReadySingleThread(a1);
            v43 = v129;
            LOBYTE(v16) = v16 + 1;
            if ( v129 )
            {
              v129 = (__int64 *)*v129;
            }
            if ( (v16 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((char *)&v8->DeferredDispatchInterrupts);
            }
          }
          while ( v43 );
          v8 = a1;
        }
        KiFlushSoftwareInterruptBatch((char *)&v8->DeferredDispatchInterrupts);
        if ( !NextThread && v8->CurrentThread != v8->IdleThread && v8->NextThread )
        {
          if ( v8->NestingLevel )
          {
            v8->InterruptRequest = 1;
          }
          else
          {
            v126 = 0LL;
            if ( (KiTrapFeatures & 0x10) != 0 )
            {
              v110 = HalpDisableInterrupts();
              v112 = *(_DWORD *)(v111 + 168);
              v113 = v110;
              *(_DWORD *)(v111 + 168) = v112 | 4;
              if ( !v112 )
              {
                __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
              }
              if ( v113 )
              {
                _enable();
              }
            }
            v125 = 5;
            HalpInterruptSendIpi((__int64)&v125, 0x2Fu);
          }
        }
        goto LABEL_105;
      }
    }
    else
    {
      v41 = &v129;
      LODWORD(v39) = 1;
    }
    do
    {
      v39 = (unsigned int)(v39 - 1);
      _InterlockedAnd64(v41[v39] + 6, 0LL);
    }
    while ( (_DWORD)v39 );
    goto LABEL_52;
  }
  *((_BYTE *)v7 + 565) = 0;
  *((_DWORD *)v7 + 109) = SharedUserData.TickCount.LowPart;
  v44 = v7[13];
  if ( v44 )
  {
    v45 = (struct _KSCB *)(v44 + v8->ScbOffset);
  }
  else
  {
    v45 = 0LL;
  }
  SchedulerAssist = v8->SchedulerAssist;
  if ( SchedulerAssist )
  {
    SchedulerAssist[16] = 0;
  }
  v47 = 0;
  *((_BYTE *)v7 + 388) = 1;
  if ( !v45 )
  {
    goto LABEL_71;
  }
  v71 = *((_DWORD *)v7 + 30);
  if ( (v71 & 0xC00) != 0 )
  {
    goto LABEL_71;
  }
  if ( *((char *)v7 + 195) >= 16 || (v71 & 0x200) != 0 || KiShouldPreemptionBeDeferred((__int64)v7) )
  {
    v5 = 0;
  }
  else
  {
    v72 = v45;
    while ( (*(_BYTE *)&v72->0 & 2) == 0 )
    {
      v72 = v72->Parent;
      if ( !v72 )
      {
        v5 = 0;
        v73 = 0;
        v74 = v45;
        do
        {
          v5 += v74->Rank;
          if ( v45->ShareRank )
          {
            v73 += *v74->ShareRank;
          }
          else if ( v5 )
          {
            break;
          }
          v74 = v74->Parent;
        }
        while ( v74 );
        if ( v73 )
        {
          v47 = 1;
        }
        break;
      }
    }
  }
  if ( !v5 )
  {
LABEL_71:
    v48 = *((char *)v7 + 195);
    v49 = *((char *)v7 + 195);
    if ( (v7[15] & 0x400000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v7[121], 0x40000u);
    }
    KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion((__int64)v7);
    if ( (v7[15] & 0x2000) == 0
      || (v50 = a1, (v51 = a1->SharedReadyQueueMask) == 0)
      || ((v52 = (_WORD *)v7[72], v53 = a1->Group, (unsigned __int16)v53 >= *v52)
        ? (v54 = 0LL)
        : (v54 = *(_QWORD *)&v52[4 * v53 + 4]),
          (v51 & v54) != v51 || v47) )
    {
      v95 = v48 + 2124;
      v8 = a1;
      v96 = (unsigned int **)(v7 + 27);
      v97 = &a1->MxCsr + 4 * v95;
      if ( v120 )
      {
        v99 = *(_QWORD *)v97;
        if ( *(unsigned int **)(*(_QWORD *)v97 + 8LL) != v97 )
        {
          goto LABEL_83;
        }
        *v96 = (unsigned int *)v99;
        v7[28] = (__int64)v97;
        *(_QWORD *)(v99 + 8) = v96;
        *(_QWORD *)v97 = v96;
        _bittestandset(&a1->AffinitizedSelectionMask, v49);
      }
      else
      {
        v98 = (unsigned int **)*((_QWORD *)v97 + 1);
        if ( *v98 != v97 )
        {
          goto LABEL_83;
        }
        *v96 = v97;
        v7[28] = (__int64)v98;
        *v98 = (unsigned int *)v96;
        *((_QWORD *)v97 + 1) = v96;
      }
      a1->ReadySummary |= 1 << v49;
      KiUpdateLocalReadyQueueStatisticsOnInsertion((__int64)a1, (__int64)v7);
      v63 = 0;
      goto LABEL_96;
    }
    v55 = a1->SharedReadyQueue;
    v56 = &v55->ReadyListHead[v48];
    v124 = 0LL;
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v124 + 1) = v55;
      *(_QWORD *)&v124 = 0LL;
      v57 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v55, (__int64)&v124);
      if ( !v57 )
      {
LABEL_81:
        v58 = (struct _LIST_ENTRY *)(v7 + 27);
        if ( !v120 )
        {
          Blink = v56->Blink;
          if ( Blink->Flink != v56 )
          {
            goto LABEL_83;
          }
          v58->Flink = v56;
          v7[28] = (__int64)Blink;
          Blink->Flink = v58;
          v56->Blink = v58;
LABEL_203:
          v55->ReadySummary |= 1 << v49;
          *((_DWORD *)v7 + 134) |= 0x80000000;
          ReadyThreadCount = v55->ReadyThreadCount;
          v55->ReadyThreadCount = ReadyThreadCount + 1;
          if ( !ReadyThreadCount )
          {
            _InterlockedOr64((volatile signed __int64 *)&v55->SubNode->StealableSharedReadyQueues, v55->Affinity);
          }
          v101 = *((unsigned int *)v7 + 21);
          *((_DWORD *)v7 + 446) = v101;
          v55->ReadyQueueExpectedRunTime += v101;
          v102 = *((_DWORD *)v7 + 21);
          *((_BYTE *)v7 + 1828) = *((_BYTE *)v7 + 516);
          *((_DWORD *)v7 + 447) = v102;
          v103 = *((_DWORD *)v7 + 20);
          if ( v103 <= v102 )
          {
            v103 = v102;
          }
          *((_BYTE *)v7 + 1830) = v103 >= KiDynamicHeteroCpuPolicyExpectedCycles;
          *((_BYTE *)v7 + 1829) = *((_BYTE *)v7 + 517);
          v104 = v55->Group;
          *(_OWORD *)(v7 + 225) = 0LL;
          v105 = (_WORD *)v7[72];
          *((_WORD *)v7 + 904) = v104;
          if ( (unsigned __int16)v104 >= *v105 )
          {
            v106 = 0LL;
          }
          else
          {
            v106 = *(_QWORD *)&v105[4 * v104 + 4];
          }
          v7[225] = v106;
          if ( *((_DWORD *)v7 + 447) > (unsigned int)KeSoftParkedQueueThreshold )
          {
            *((_DWORD *)v7 + 447) = KeSoftParkedQueueThreshold;
          }
          v107 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v55->SoftParkElectionLock, 0LL) )
          {
            do
            {
              if ( (++v107 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v107);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( v55->SoftParkElectionLock );
          }
          v7[224] = v55->SoftParkElectionGeneration;
          ++v55->SoftParkElectionThreadCount;
          v55->SoftParkElectionRunTime += *((unsigned int *)v7 + 447);
          v55->SoftParkElectionAffinityStats.AffinitySummary |= v7[225];
          v108 = *((unsigned __int8 *)v7 + 1830) + 2LL * *((unsigned __int8 *)v7 + 1828);
          v109 = *((unsigned __int8 *)v7 + 1829) + 8 * v108;
          v55->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v109] += *((unsigned int *)v7 + 447);
          KiScheduleSoftParkElectionIfNecessary((__int64)v55, v108);
          _InterlockedAnd64((volatile signed __int64 *)&v55->SoftParkElectionLock, 0LL);
          v8 = a1;
          if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark((__int64)v7) )
          {
            KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)a1, (__int64)v55);
          }
          if ( (KiVelocityFlags & 0x200000) == 0 )
          {
            _InterlockedAnd64((volatile signed __int64 *)v55, 0LL);
            goto LABEL_95;
          }
          _m_prefetchw(&v124);
          v60 = v124;
          if ( !(_QWORD)v124 )
          {
            if ( (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)&v124 + 1),
                               0LL,
                               (signed __int64)&v124) == &v124 )
            {
LABEL_95:
              v63 = 1;
LABEL_96:
              v18 = v63;
              goto LABEL_97;
            }
            v60 = KxWaitForLockChainValid((__int64 *)&v124);
          }
          *(_QWORD *)&v124 = 0LL;
          v61 = (volatile __int64 *)(v60 + 8);
          v62 = BYTE8(v124);
          if ( ((v62 ^ (unsigned __int8)_InterlockedExchange64(v61, *((__int64 *)&v124 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll((unsigned __int64)v61);
          }
          goto LABEL_95;
        }
        Flink = v56->Flink;
        if ( v56->Flink->Blink == v56 )
        {
          v58->Flink = Flink;
          v7[28] = (__int64)v56;
          Flink->Blink = v58;
          v56->Flink = v58;
          _bittestandreset(&v50->AffinitizedSelectionMask, v49);
          goto LABEL_203;
        }
LABEL_83:
        __fastfail(3u);
      }
      KxWaitForLockOwnerShip((__int64)&v124, v57);
    }
    else
    {
      LODWORD(v129) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v55, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v129);
        }
        while ( v55->Lock );
      }
    }
    v50 = a1;
    goto LABEL_81;
  }
  KiAddThreadToScbQueue(v8, v45, (__int64)v7, v120);
LABEL_97:
  v64 = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
  {
    v64 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)v7 + 434);
  }
  v65 = *a2;
  v66 = (__int64 *)(*a2 & 0xFFFFFFFFFFFFFFFEuLL);
  v129 = v66;
  if ( (v65 & 1) == 0 )
  {
    v68 = &v129;
    do
    {
LABEL_101:
      v16 = (unsigned int)(v16 - 1);
      _InterlockedAnd64(v68[v16] + 6, 0LL);
    }
    while ( (_DWORD)v16 );
    goto LABEL_102;
  }
  v67 = (_BYTE *)v66[4579];
  LODWORD(v16) = (unsigned __int8)*v67;
  v68 = (__int64 **)(v67 + 8);
  if ( *v67 )
  {
    goto LABEL_101;
  }
LABEL_102:
  *a2 = 0LL;
  if ( v64 )
  {
    EtwTraceReadyQueueInsertion((__int64)v7, v8->Number, v18, 0LL);
    _InterlockedDecrement16((volatile signed __int16 *)v7 + 434);
  }
  v69 = v123;
  if ( v123 )
  {
    v115 = v123;
    do
    {
      EtwTraceScbRankChange(
        (__int64)&v115[-57] - v8->ScbOffset,
        v8->Number,
        HIDWORD(v115[-40].Next),
        ((__int64)v115[-41].Next & 2) != 0);
      v115 = v115->Next;
    }
    while ( v115 );
    LODWORD(v129) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v8->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v129);
      }
      while ( v8->PrcbLock );
    }
    for ( j = v123->Next; ; j = j->Next )
    {
      LOWORD(v69[-41].Next) &= ~0x100u;
      v69->Next = 0LL;
      if ( !j )
      {
        break;
      }
      v69 = j;
    }
    _InterlockedAnd64((volatile signed __int64 *)&v8->PrcbLock, 0LL);
  }
LABEL_105:
  if ( v119 )
  {
    EtwTraceThreadAffinity(
      (__int64)v7,
      *((_WORD *)v7 + 292),
      (*((_DWORD *)v7 + 29) & 8) != 0,
      0,
      (unsigned __int16 *)v7[72],
      0x536u);
  }
  if ( v122 != v121 && (xmmword_140FC1C10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor((__int64)v7, 0x546u, v122, v121);
  }
}
