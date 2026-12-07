/*
 * XREFs of KeYieldExecution
 * Callers:
 *     KeDelayExecutionThread
 *     NtYieldExecution
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiActivateScb
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     KiUpdateTotalCyclesCurrentThread
 *     KiVpBackingThreadYieldExecution
 *     memset_0
 */

__int64 __fastcall KeYieldExecution(int a1)
{
  char v1; // r15
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *CurrentThread; // r14
  __int64 CurrentIrql; // r12
  struct _KPRCB *v5; // rdi
  unsigned __int64 v6; // r8
  unsigned int v7; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned int ProcessorCount; // r13d
  _KPRCB *v12; // rdi
  unsigned int v13; // r14d
  struct _KPRCB *v14; // rsi
  int v15; // edi
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  char v17; // r8
  char v18; // r14
  __int64 v19; // r11
  __int64 i; // rcx
  __int64 k; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 u5; // r10
  char v26; // cl
  char v27; // r15
  __int64 v28; // r13
  int v29; // r14d
  _KCORE_CONTROL_BLOCK *v30; // rcx
  ULONG_PTR v31; // r13
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 *v34; // r11
  unsigned int v35; // r9d
  unsigned __int8 *v36; // rax
  _KTHREAD *NextThread; // rsi
  unsigned __int64 updated; // rax
  struct _KPRCB *v39; // rcx
  unsigned __int64 v40; // rbx
  signed __int32 *v41; // r8
  unsigned __int64 v42; // rcx
  struct _KPRCB *v43; // rdx
  _QWORD *v44; // r8
  char v45; // al
  char v46; // r14
  bool v47; // zf
  AutoBoost *v48; // rcx
  int v49; // eax
  volatile signed __int32 *v50; // rdx
  int v51; // ecx
  int v52; // r8d
  struct _KPRCB *v53; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  struct _KTHREAD *v59; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v60; // r8
  unsigned int v61; // ebx
  struct _KPRCB *v63; // r12
  __int64 v64; // r10
  int v65; // eax
  char v66; // dl
  char v67; // al
  char v68; // al
  _BYTE *v69; // rax
  struct _KPRCB **v70; // rcx
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  struct _KPRCB *v73; // r9
  _BYTE *v74; // rax
  __int64 v75; // rdx
  unsigned __int64 *v76; // r8
  __int64 v77; // r14
  unsigned __int16 *p_Count; // r12
  struct _KPRCB *v79; // rdi
  char v80; // al
  __int64 Prcb; // r15
  unsigned __int8 v82; // al
  struct _KPRCB *v83; // rcx
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 v86; // rcx
  __int64 v87; // rdx
  unsigned int v88; // eax
  unsigned int v89; // r8d
  __int64 v90; // rcx
  int v91; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v93; // r13
  int v94; // eax
  int v95; // edx
  int v96; // r14d
  char v97; // cl
  __int64 j; // rdx
  char v99; // al
  int v100; // r15d
  int v101; // eax
  int v102; // edx
  int v103; // ebx
  int v104; // ecx
  _DWORD *v105; // rdx
  char v106; // dl
  char v107; // al
  char v108; // al
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-28h]
  __int64 v110; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v111; // [rsp+40h] [rbp-18h] BYREF
  _KCORE_CONTROL_BLOCK *v112; // [rsp+48h] [rbp-10h]
  unsigned int v113; // [rsp+A0h] [rbp+48h] BYREF
  struct _KPRCB *v114; // [rsp+A8h] [rbp+50h] BYREF
  struct _SINGLE_LIST_ENTRY v115; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v116; // [rsp+B8h] [rbp+60h] BYREF

  v115.Next = 0LL;
  v1 = a1;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->ReadySummary && !CurrentPrcb->SharedReadyQueue->ReadySummary )
  {
    return 1073741860;
  }
  CurrentThread = KeGetCurrentThread();
  BugCheckParameter1 = (ULONG_PTR)CurrentThread;
  CurrentIrql = KeGetCurrentIrql();
  v110 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = KeGetCurrentPrcb();
  v114 = v5;
  if ( v5->ReadySummary || v5->SharedReadyQueue->ReadySummary )
  {
    if ( (v1 & 2) != 0
      && (((*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0) & _bittest(&KiVelocityFlags, 0x14u)) != 0
      && !KiVpBackingThreadYieldExecution((__int64)CurrentThread) )
    {
      v61 = 1073741860;
      goto LABEL_82;
    }
    KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)CurrentThread);
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    CoreControlBlock = v5->CoreControlBlock;
    v112 = CoreControlBlock;
    v9 = 0LL;
    v10 = (unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFEuLL | 1;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    v116 = v10;
    if ( !(_BYTE)ProcessorCount )
    {
LABEL_21:
      v14 = v114;
      v15 = 1;
      if ( v114->NextThread )
      {
LABEL_52:
        v31 = BugCheckParameter1;
        goto LABEL_53;
      }
      v115.Next = 0LL;
      StaticRescheduleContext = v114->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext((__int64)StaticRescheduleContext, &v116, (__int64)CurrentThread);
      if ( (v1 & 1) != 0 && CurrentThread->Priority < 16 )
      {
        v17 = 0;
        v18 = 0;
      }
      else
      {
        v17 = 8;
        v18 = 8;
      }
      v19 = 0LL;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= StaticRescheduleContext->ProcessorCount )
        {
          v24 = 32LL;
          u5 = 34LL;
          goto LABEL_44;
        }
        if ( StaticRescheduleContext->ProcessorEntries[i].Prcb == v114 )
        {
          break;
        }
      }
      v19 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
      v24 = (__int64)&StaticRescheduleContext->ProcessorEntries[i].32;
      u5 = (__int64)StaticRescheduleContext->ProcessorEntries[i].___u5;
LABEL_44:
      v26 = *(_BYTE *)v24;
      *(_BYTE *)v24 |= v17 + 8;
      *(_BYTE *)u5 |= 2u;
      if ( (v26 & 2) != 0 )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          if ( &StaticRescheduleContext->ProcessorEntries[j] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v19 )
          {
            StaticRescheduleContext->ProcessorEntries[j].AllCompareThreadStateFlags |= v18 + 8;
            StaticRescheduleContext->ProcessorEntries[j].___u5[0] |= 2u;
          }
        }
      }
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v115);
      v27 = 0;
      v28 = 0LL;
      v29 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v63 = v114;
        do
        {
          v27 |= KiCommitRescheduleContextEntry(
                   (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                         + 32 * v28
                                                         + 8 * (unsigned int)v28),
                   v63,
                   v29,
                   &v115);
          v28 = (unsigned int)(v28 + 1);
        }
        while ( (unsigned int)v28 < StaticRescheduleContext->ProcessorCount );
      }
      LOBYTE(CurrentIrql) = v110;
      if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
      {
        v30 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
        if ( ++v30->ScanStartIndex >= v30->ProcessorCount )
        {
          v30->ScanStartIndex = 0;
        }
      }
      if ( !v27 && !v115.Next )
      {
        v14 = v114;
        goto LABEL_52;
      }
      v73 = v114;
      v116 = (unsigned __int64)v114 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v10 & 1) != 0 )
      {
        v74 = *(_BYTE **)(((unsigned __int64)v114 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v75) = (unsigned __int8)*v74;
        v76 = (unsigned __int64 *)(v74 + 8);
        if ( !*v74 )
        {
          goto LABEL_128;
        }
      }
      else
      {
        v76 = &v116;
        LODWORD(v75) = 1;
      }
      do
      {
        v75 = (unsigned int)(v75 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v76[v75] + 48), 0LL);
      }
      while ( (_DWORD)v75 );
LABEL_128:
      v31 = BugCheckParameter1;
      v116 = 0LL;
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      if ( v27 )
      {
        if ( StaticRescheduleContext->ProcessorCount )
        {
          v77 = 0LL;
          p_Count = &v73->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          v79 = v73;
          while ( 1 )
          {
            v80 = StaticRescheduleContext->ProcessorEntries[v77].___u6[0];
            Prcb = (__int64)StaticRescheduleContext->ProcessorEntries[v77].Prcb;
            if ( (v80 & 0x10) == 0 )
            {
              break;
            }
            TargetType = v79->DeferredDispatchInterrupts.TargetType;
            if ( !TargetType )
            {
              goto LABEL_135;
            }
            if ( TargetType == 1 )
            {
              SingleTargetIndex = v79->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == *(_DWORD *)(Prcb + 36) )
              {
                goto LABEL_136;
              }
              v79->DeferredDispatchInterrupts.TargetType = 2;
              KeAddProcessorAffinityEx(p_Count, SingleTargetIndex);
            }
            v86 = *(unsigned __int8 *)(Prcb + 208);
            v87 = *(_QWORD *)(Prcb + 200);
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v86 )
            {
              goto LABEL_162;
            }
LABEL_155:
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v86 )
            {
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v86 + 1;
LABEL_162:
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v86] |= v87;
            }
LABEL_136:
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 2) != 0 )
            {
              EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v77].NewThread, Prcb, 0LL);
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 4) != 0 )
            {
              if ( *(_QWORD *)(Prcb + 36728) )
              {
                if ( v79->SchedulerAssist )
                {
                  if ( v79 != (struct _KPRCB *)Prcb )
                  {
                    v91 = **(_DWORD **)(Prcb + 36728);
                    if ( (v91 & 0x100000) != 0
                      || (v91 & 0x40000) != 0
                      && (unsigned __int8)v91 < StaticRescheduleContext->ProcessorEntries[v77].KickPriority )
                    {
                      v47 = HvlpVirtualProcessorsIdentityMapped == 0;
                      SchedulerAssist = v79->SchedulerAssist;
                      SchedulerAssist[3] = 2;
                      v93 = *(unsigned int *)(Prcb + 36);
                      if ( v47 )
                      {
                        p_Count = &v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
                        LODWORD(v93) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v93] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v93] << 6);
                      }
                      SchedulerAssist[2] = v93;
                      if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                      {
                        EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(Prcb + 36), 2);
                      }
                      __writemsr(0x400000C2u, (unsigned int)v93);
                    }
                  }
                }
              }
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 1) != 0 )
            {
              _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v77].NewThread->KeReferenceCount);
            }
            v77 = (unsigned int)(v77 + 1);
            if ( (unsigned int)v77 >= StaticRescheduleContext->ProcessorCount )
            {
              LOBYTE(CurrentIrql) = v110;
              v83 = v79;
              v31 = BugCheckParameter1;
              v15 = 1;
              goto LABEL_144;
            }
          }
          if ( (v80 & 8) == 0 || !*(_BYTE *)(Prcb + 7) )
          {
            goto LABEL_136;
          }
          v82 = v79->DeferredDispatchInterrupts.TargetType;
          if ( !v82 )
          {
LABEL_135:
            v79->DeferredDispatchInterrupts.TargetType = 1;
            v79->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(Prcb + 36);
            goto LABEL_136;
          }
          if ( v82 == 1 )
          {
            v88 = v79->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v88 == *(_DWORD *)(Prcb + 36) )
            {
              goto LABEL_136;
            }
            v79->DeferredDispatchInterrupts.TargetType = 2;
            v89 = *((_DWORD *)KiGlobalState + v88);
            v90 = v89 >> 6;
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v90 )
            {
              goto LABEL_160;
            }
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v90 )
            {
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v90 + 1;
LABEL_160:
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v90] = v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v90] | (1LL << (v89 & 0x3F));
            }
          }
          v86 = *(unsigned __int8 *)(Prcb + 208);
          v87 = *(_QWORD *)(Prcb + 200);
          if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v86 )
          {
            goto LABEL_162;
          }
          goto LABEL_155;
        }
        v83 = v73;
LABEL_144:
        KiFlushSoftwareInterruptBatch((char *)&v83->DeferredDispatchInterrupts);
      }
      v14 = v114;
      if ( v115.Next )
      {
        KiReadyDeferredReadyList(v114, &v115);
      }
      v113 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v113);
        }
        while ( *(_QWORD *)(v31 + 64) );
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)v14, 0, &v116);
      v10 = v116;
LABEL_53:
      v32 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
      v111 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
      v33 = v10 & 1;
      if ( (v10 & 1) == 0 )
      {
        goto LABEL_59;
      }
      v34 = 0LL;
      v35 = 0;
      v10 &= ~1uLL;
      if ( (_DWORD)v33 )
      {
        if ( (_DWORD)v33 == 1 )
        {
          v36 = *(unsigned __int8 **)(v32 + 36632);
          v35 = *v36;
          v34 = (unsigned __int64 *)(v36 + 8);
        }
        if ( !v35 )
        {
          goto LABEL_58;
        }
      }
      else
      {
        v34 = &v111;
        v35 = 1;
      }
      LODWORD(v64) = 0;
      v33 = 0LL;
      do
      {
        v6 = v34[v33];
        if ( v32 == v6 )
        {
          v65 = v64;
          v64 = (unsigned int)(v64 + 1);
          if ( v65 )
          {
            v32 = *(&v111 + v64);
          }
          else
          {
            v32 = -1LL;
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v6 + 48), 0LL);
        }
        v33 = (unsigned int)(v33 + 1);
      }
      while ( (unsigned int)v33 < v35 );
LABEL_58:
      v116 = v10;
LABEL_59:
      NextThread = v14->NextThread;
      if ( NextThread )
      {
        if ( v114->NestingLevel )
        {
          v40 = *(_QWORD *)(v31 + 72);
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread((__int64)v114, v31, 0LL);
          v39 = KeGetCurrentPrcb();
          v40 = updated;
          v41 = (signed __int32 *)v39->SchedulerAssist;
          if ( v41 )
          {
            _m_prefetchw(v41);
            v71 = *v41;
            do
            {
              v72 = v71;
              v71 = _InterlockedCompareExchange(v41, v71 & 0xFFDFFFFF, v71);
            }
            while ( v72 != v71 );
            if ( (v71 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v39);
            }
          }
          _enable();
        }
        v42 = v40 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(v31);
        if ( (*(_DWORD *)(v31 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v31 + 120), 5u);
        }
        *(_QWORD *)(v31 + 32) = v42;
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v45 = *(_BYTE *)(v31 + 195);
          if ( v45 < 16 || (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
          {
            v66 = 2;
            if ( KiSchedulerForegroundBoostDecayPolicy )
            {
              KiClearForegroundBoost(v31, 3LL);
            }
            v67 = KiComputeThreadPriority((struct _KTHREAD *)v31, v66, 1);
            *(_WORD *)(v31 + 518) &= 0xF00Fu;
            v46 = v67;
            v68 = *(_BYTE *)(v31 + 870);
            if ( v68 >= 1 )
            {
              *(_BYTE *)(v31 + 870) = v68 - 1;
            }
            else
            {
              *(_BYTE *)(v31 + 870) = 0;
            }
LABEL_68:
            v47 = (*(_DWORD *)(v31 + 120) & 0x400000) == 0;
            v110 = 0LL;
            if ( !v47 )
            {
              _InterlockedOr(*(volatile signed __int32 **)(v31 + 968), 0x100000u);
              v94 = KiReadGuestSchedulerAssistPriority(v31, &v110);
              v95 = *(_DWORD *)(v31 + 1024);
              v96 = v94;
              if ( v94 != v95 )
              {
                v97 = *(_BYTE *)((char)v94 + v31 + 824);
                if ( v97 == -1 )
                {
                  KeBugCheckEx(0x157u, v31, (char)v94, 1uLL, 0LL);
                }
                *(_BYTE *)((char)v94 + v31 + 824) = v97 + 1;
                *(_DWORD *)(v31 + 856) |= 1 << v94;
                if ( v95 != 32 )
                {
                  v107 = *(_BYTE *)((char)v95 + v31 + 824);
                  if ( !v107 )
                  {
                    KeBugCheckEx(0x157u, v31, (char)v95, 2uLL, 0LL);
                  }
                  v99 = v107 - 1;
                  *(_BYTE *)((char)v95 + v31 + 824) = v99;
                  if ( !v99 )
                  {
                    *(_DWORD *)(v31 + 856) ^= 1 << v95;
                  }
                }
                *(_DWORD *)(v31 + 1024) = v96;
              }
              v100 = *(char *)(v31 + 195);
              *(_WORD *)(v31 + 518) &= 0xF00Fu;
              *(_BYTE *)(v31 + 870) = 0;
              v101 = KiComputeThreadPriority((struct _KTHREAD *)v31, 0, 0);
              v103 = v101;
              if ( v101 != v100 )
              {
                KiUpdateThreadPriority(0, v102, v31, v101, 0);
              }
              v104 = *(unsigned __int8 *)(v31 + 1122);
              if ( (_BYTE)v104
                && (v105 = *(_DWORD **)(v31 + 968)) != 0LL
                && (v105[7] || v105[8] || (v105[5] & 0x4000) != 0 || (*v105 & 0x200000) != 0) )
              {
                v104 = 0;
                v106 = 0;
              }
              else
              {
                v106 = *(_BYTE *)(v31 + 1122);
              }
              if ( v104 != *(unsigned __int8 *)(v31 + 516) )
              {
                *(_BYTE *)(v31 + 516) = v106;
              }
              if ( (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
              {
                _InterlockedAnd(*(volatile signed __int32 **)(v31 + 968), 0xFFEFFFFF);
              }
              if ( v100 != v103 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityUpdate(v31, v100, v96, v103, (char *)&v110);
              }
              goto LABEL_75;
            }
            v48 = (AutoBoost *)KeGetCurrentPrcb();
            if ( v46 > *(char *)(v31 + 195) )
            {
              v108 = *(_BYTE *)(v31 + 792);
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                if ( !v108 )
                {
                  goto LABEL_70;
                }
                v44 = (_QWORD *)(v31 + 808);
                if ( *(_QWORD *)(v31 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v43 = (struct _KPRCB *)((char *)v48 + 37432);
                if ( v48 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              else
              {
                if ( !v108 )
                {
                  goto LABEL_70;
                }
                v44 = (_QWORD *)(v31 + 808);
                if ( *(_QWORD *)(v31 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v43 = (struct _KPRCB *)((char *)v48 + 37432);
                if ( v48 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              *v44 = *(_QWORD *)&v43->MxCsr;
              *(_QWORD *)&v43->MxCsr = v44;
              _InterlockedIncrement16((volatile signed __int16 *)(v31 + 868));
              AutoBoost::KiAbpQueueAutoBoostDpc(v48, v43);
            }
LABEL_70:
            *(_BYTE *)(v31 + 195) = v46;
            v49 = KiComputeThreadQos(v31, (__int64)v43, (__int64)v44);
            if ( v49 != *(unsigned __int8 *)(v31 + 516) )
            {
              *(_BYTE *)(v31 + 516) = v49;
            }
            if ( (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
            {
              v50 = *(volatile signed __int32 **)(v31 + 968);
              v51 = *(char *)(v31 + 195);
              v52 = (unsigned __int8)*v50;
              if ( v51 != v52 )
              {
                _InterlockedAdd(v50, v51 - v52);
              }
            }
LABEL_75:
            v53 = v114;
            *(_QWORD *)(v31 + 64) = 0LL;
            v53->NextThread = 0LL;
            KiCaptureTotalCyclesCurrentThread((__int64)v53, v31);
            v53->CurrentThread = NextThread;
            if ( NextThread->WaitBlockFill6[68] == 1 )
            {
              NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
            }
            NextThread->WaitBlockFill6[68] = 2;
            SchedulerSubNode = v53->SchedulerSubNode;
            GroupSetMember = v53->GroupSetMember;
            if ( (GroupSetMember & SchedulerSubNode->StealableStandbyThreads) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
            }
            SchedulingGroup = NextThread->SchedulingGroup;
            if ( SchedulingGroup )
            {
              v57 = (__int64)SchedulingGroup + v53->ScbOffset;
              if ( v57 )
              {
                if ( (*(_WORD *)(v57 + 128) & 0x200) == 0 )
                {
                  KiActivateScb((__int64)v53, v57);
                }
              }
            }
            *(_BYTE *)(v31 + 643) = 33;
            *(_BYTE *)(v31 + 390) = CurrentIrql;
            KiQueueReadyThread(v53, (__int64 *)&v116, (__int64 *)v31, 1);
            LOBYTE(v58) = 1;
            ((void (__fastcall *)(ULONG_PTR, _KTHREAD *, __int64))KiSwapContext)(v31, NextThread, v58);
            KiAbProcessPostContextSwitch(v31, v59, v60);
            v61 = 0;
            goto LABEL_82;
          }
        }
        else
        {
          v45 = KiComputeNewPriorityNonStacking((struct _KTHREAD *)v31, (__int64)v43, 1);
        }
        v46 = v45;
        goto LABEL_68;
      }
      v114 = (struct _KPRCB *)(v10 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v10 & 1) != 0 )
      {
        v69 = *(_BYTE **)((v10 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        v15 = (unsigned __int8)*v69;
        v70 = (struct _KPRCB **)(v69 + 8);
        if ( !*v69 )
        {
LABEL_109:
          *(_QWORD *)(v31 + 64) = 0LL;
          KiAbProcessPostContextSwitch(
            v31,
            (struct _KTHREAD *)v33,
            (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)v6);
          v61 = 1073741860;
          goto LABEL_82;
        }
      }
      else
      {
        v70 = &v114;
      }
      do
      {
        v6 = (unsigned int)(v15 - 1);
        v33 = (unsigned __int64)v70[v6];
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 48), 0LL);
        --v15;
      }
      while ( (_DWORD)v6 );
      goto LABEL_109;
    }
    while ( 1 )
    {
      v12 = CoreControlBlock->Prcbs[v9];
      v13 = 0;
LABEL_18:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v12->PrcbLock, 0LL) )
      {
        break;
      }
      CoreControlBlock = v112;
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= ProcessorCount )
      {
        CurrentThread = (struct _KTHREAD *)BugCheckParameter1;
        goto LABEL_21;
      }
    }
    while ( 1 )
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_41:
          HvlNotifyLongSpinWait(v13);
          goto LABEL_30;
        }
        v6 = (unsigned int)KeNumberProcessors_0;
        for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
        {
          v22 = KiProcessorBlock[k];
          if ( (*(_BYTE *)(v22 + 35) & 1) != 0 )
          {
            v23 = *(_QWORD *)(v22 + 36728);
            if ( !v23 || !*(_BYTE *)(v23 + 65) || !*(_BYTE *)(v23 + 64) )
            {
              goto LABEL_41;
            }
          }
        }
      }
      _mm_pause();
LABEL_30:
      if ( !v12->PrcbLock )
      {
        goto LABEL_18;
      }
    }
  }
  v61 = 1073741860;
LABEL_82:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return v61;
}
