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
  __int64 v43; // rdx
  char v44; // al
  char v45; // r14
  bool v46; // zf
  AutoBoost *v47; // rcx
  int v48; // eax
  volatile signed __int32 *v49; // rdx
  int v50; // ecx
  int v51; // r8d
  struct _KPRCB *v52; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  struct _KTHREAD *v58; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v59; // r8
  unsigned int v60; // ebx
  struct _KPRCB *v62; // r12
  __int64 v63; // r10
  int v64; // eax
  char v65; // dl
  char v66; // al
  char v67; // al
  _BYTE *v68; // rax
  struct _KPRCB **v69; // rcx
  signed __int32 v70; // eax
  signed __int32 v71; // ett
  struct _KPRCB *v72; // r9
  _BYTE *v73; // rax
  __int64 v74; // rdx
  unsigned __int64 *v75; // r8
  __int64 v76; // r14
  unsigned __int16 *p_Count; // r12
  struct _KPRCB *v78; // rdi
  char v79; // al
  __int64 Prcb; // r15
  unsigned __int8 v81; // al
  struct _KPRCB *v82; // rcx
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 v85; // rcx
  __int64 v86; // rdx
  unsigned int v87; // eax
  unsigned int v88; // r8d
  __int64 v89; // rcx
  int v90; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v92; // r13
  int v93; // eax
  int v94; // edx
  int v95; // r14d
  char v96; // cl
  __int64 j; // rdx
  char v98; // al
  int v99; // r15d
  int v100; // eax
  int v101; // edx
  int v102; // ebx
  int v103; // ecx
  _DWORD *v104; // rdx
  char v105; // dl
  char v106; // al
  char v107; // al
  _QWORD *v108; // r8
  struct _KPRCB *v109; // rdx
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-28h]
  __int64 v111; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v112; // [rsp+40h] [rbp-18h] BYREF
  _KCORE_CONTROL_BLOCK *v113; // [rsp+48h] [rbp-10h]
  unsigned int v114; // [rsp+A0h] [rbp+48h] BYREF
  struct _KPRCB *v115; // [rsp+A8h] [rbp+50h] BYREF
  struct _SINGLE_LIST_ENTRY v116; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v117; // [rsp+B8h] [rbp+60h] BYREF

  v116.Next = 0LL;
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
  v111 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = KeGetCurrentPrcb();
  v115 = v5;
  if ( v5->ReadySummary || v5->SharedReadyQueue->ReadySummary )
  {
    if ( (v1 & 2) != 0
      && (((*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0) & _bittest(&KiVelocityFlags, 0x14u)) != 0
      && !KiVpBackingThreadYieldExecution((__int64)CurrentThread) )
    {
      v60 = 1073741860;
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
    v113 = CoreControlBlock;
    v9 = 0LL;
    v10 = (unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFEuLL | 1;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    v117 = v10;
    if ( !(_BYTE)ProcessorCount )
    {
LABEL_21:
      v14 = v115;
      v15 = 1;
      if ( v115->NextThread )
      {
LABEL_52:
        v31 = BugCheckParameter1;
        goto LABEL_53;
      }
      v116.Next = 0LL;
      StaticRescheduleContext = v115->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext((__int64)StaticRescheduleContext, &v117, (__int64)CurrentThread);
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
        if ( StaticRescheduleContext->ProcessorEntries[i].Prcb == v115 )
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
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v116);
      v27 = 0;
      v28 = 0LL;
      v29 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v62 = v115;
        do
        {
          v27 |= KiCommitRescheduleContextEntry(
                   (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                         + 32 * v28
                                                         + 8 * (unsigned int)v28),
                   v62,
                   v29,
                   &v116);
          v28 = (unsigned int)(v28 + 1);
        }
        while ( (unsigned int)v28 < StaticRescheduleContext->ProcessorCount );
      }
      LOBYTE(CurrentIrql) = v111;
      if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
      {
        v30 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
        if ( ++v30->ScanStartIndex >= v30->ProcessorCount )
        {
          v30->ScanStartIndex = 0;
        }
      }
      if ( !v27 && !v116.Next )
      {
        v14 = v115;
        goto LABEL_52;
      }
      v72 = v115;
      v117 = (unsigned __int64)v115 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v10 & 1) != 0 )
      {
        v73 = *(_BYTE **)(((unsigned __int64)v115 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v74) = (unsigned __int8)*v73;
        v75 = (unsigned __int64 *)(v73 + 8);
        if ( !*v73 )
        {
          goto LABEL_128;
        }
      }
      else
      {
        v75 = &v117;
        LODWORD(v74) = 1;
      }
      do
      {
        v74 = (unsigned int)(v74 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v75[v74] + 48), 0LL);
      }
      while ( (_DWORD)v74 );
LABEL_128:
      v31 = BugCheckParameter1;
      v117 = 0LL;
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      if ( v27 )
      {
        if ( StaticRescheduleContext->ProcessorCount )
        {
          v76 = 0LL;
          p_Count = &v72->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          v78 = v72;
          while ( 1 )
          {
            v79 = StaticRescheduleContext->ProcessorEntries[v76].___u6[0];
            Prcb = (__int64)StaticRescheduleContext->ProcessorEntries[v76].Prcb;
            if ( (v79 & 0x10) == 0 )
            {
              break;
            }
            TargetType = v78->DeferredDispatchInterrupts.TargetType;
            if ( !TargetType )
            {
              goto LABEL_135;
            }
            if ( TargetType == 1 )
            {
              SingleTargetIndex = v78->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == *(_DWORD *)(Prcb + 36) )
              {
                goto LABEL_136;
              }
              v78->DeferredDispatchInterrupts.TargetType = 2;
              KeAddProcessorAffinityEx(p_Count, SingleTargetIndex);
            }
            v85 = *(unsigned __int8 *)(Prcb + 208);
            v86 = *(_QWORD *)(Prcb + 200);
            if ( v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v85 )
            {
              goto LABEL_162;
            }
LABEL_155:
            if ( v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v85 )
            {
              v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v85 + 1;
LABEL_162:
              v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v85] |= v86;
            }
LABEL_136:
            if ( (StaticRescheduleContext->ProcessorEntries[v76].___u6[0] & 2) != 0 )
            {
              EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v76].NewThread, Prcb, 0LL);
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v76].___u6[0] & 4) != 0 )
            {
              if ( *(_QWORD *)(Prcb + 36728) )
              {
                if ( v78->SchedulerAssist )
                {
                  if ( v78 != (struct _KPRCB *)Prcb )
                  {
                    v90 = **(_DWORD **)(Prcb + 36728);
                    if ( (v90 & 0x100000) != 0
                      || (v90 & 0x40000) != 0
                      && (unsigned __int8)v90 < StaticRescheduleContext->ProcessorEntries[v76].KickPriority )
                    {
                      v46 = HvlpVirtualProcessorsIdentityMapped == 0;
                      SchedulerAssist = v78->SchedulerAssist;
                      SchedulerAssist[3] = 2;
                      v92 = *(unsigned int *)(Prcb + 36);
                      if ( v46 )
                      {
                        p_Count = &v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
                        LODWORD(v92) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v92] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v92] << 6);
                      }
                      SchedulerAssist[2] = v92;
                      if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                      {
                        EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(Prcb + 36), 2);
                      }
                      __writemsr(0x400000C2u, (unsigned int)v92);
                    }
                  }
                }
              }
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v76].___u6[0] & 1) != 0 )
            {
              _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v76].NewThread->KeReferenceCount);
            }
            v76 = (unsigned int)(v76 + 1);
            if ( (unsigned int)v76 >= StaticRescheduleContext->ProcessorCount )
            {
              LOBYTE(CurrentIrql) = v111;
              v82 = v78;
              v31 = BugCheckParameter1;
              v15 = 1;
              goto LABEL_144;
            }
          }
          if ( (v79 & 8) == 0 || !*(_BYTE *)(Prcb + 7) )
          {
            goto LABEL_136;
          }
          v81 = v78->DeferredDispatchInterrupts.TargetType;
          if ( !v81 )
          {
LABEL_135:
            v78->DeferredDispatchInterrupts.TargetType = 1;
            v78->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(Prcb + 36);
            goto LABEL_136;
          }
          if ( v81 == 1 )
          {
            v87 = v78->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v87 == *(_DWORD *)(Prcb + 36) )
            {
              goto LABEL_136;
            }
            v78->DeferredDispatchInterrupts.TargetType = 2;
            v88 = *((_DWORD *)KiGlobalState + v87);
            v89 = v88 >> 6;
            if ( v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v89 )
            {
              goto LABEL_160;
            }
            if ( v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v89 )
            {
              v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v89 + 1;
LABEL_160:
              v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v89] = v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v89] | (1LL << (v88 & 0x3F));
            }
          }
          v85 = *(unsigned __int8 *)(Prcb + 208);
          v86 = *(_QWORD *)(Prcb + 200);
          if ( v78->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v85 )
          {
            goto LABEL_162;
          }
          goto LABEL_155;
        }
        v82 = v72;
LABEL_144:
        KiFlushSoftwareInterruptBatch((char *)&v82->DeferredDispatchInterrupts);
      }
      v14 = v115;
      if ( v116.Next )
      {
        KiReadyDeferredReadyList(v115, &v116);
      }
      v114 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v114);
        }
        while ( *(_QWORD *)(v31 + 64) );
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)v14, 0, &v117);
      v10 = v117;
LABEL_53:
      v32 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
      v112 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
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
        v34 = &v112;
        v35 = 1;
      }
      LODWORD(v63) = 0;
      v33 = 0LL;
      do
      {
        v6 = v34[v33];
        if ( v32 == v6 )
        {
          v64 = v63;
          v63 = (unsigned int)(v63 + 1);
          if ( v64 )
          {
            v32 = *(&v112 + v63);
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
      v117 = v10;
LABEL_59:
      NextThread = v14->NextThread;
      if ( NextThread )
      {
        if ( v115->NestingLevel )
        {
          v40 = *(_QWORD *)(v31 + 72);
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread((__int64)v115, v31, 0LL);
          v39 = KeGetCurrentPrcb();
          v40 = updated;
          v41 = (signed __int32 *)v39->SchedulerAssist;
          if ( v41 )
          {
            _m_prefetchw(v41);
            v70 = *v41;
            do
            {
              v71 = v70;
              v70 = _InterlockedCompareExchange(v41, v70 & 0xFFDFFFFF, v70);
            }
            while ( v71 != v70 );
            if ( (v70 & 0x200000) != 0 )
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
          v44 = *(_BYTE *)(v31 + 195);
          if ( v44 < 16 || (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
          {
            v65 = 2;
            if ( KiSchedulerForegroundBoostDecayPolicy )
            {
              KiClearForegroundBoost(v31);
            }
            v66 = KiComputeThreadPriority((struct _KTHREAD *)v31, v65, 1);
            *(_WORD *)(v31 + 518) &= 0xF00Fu;
            v45 = v66;
            v67 = *(_BYTE *)(v31 + 870);
            if ( v67 >= 1 )
            {
              *(_BYTE *)(v31 + 870) = v67 - 1;
            }
            else
            {
              *(_BYTE *)(v31 + 870) = 0;
            }
LABEL_68:
            v46 = (*(_DWORD *)(v31 + 120) & 0x400000) == 0;
            v111 = 0LL;
            if ( !v46 )
            {
              _InterlockedOr(*(volatile signed __int32 **)(v31 + 968), 0x100000u);
              v93 = KiReadGuestSchedulerAssistPriority(v31, &v111);
              v94 = *(_DWORD *)(v31 + 1024);
              v95 = v93;
              if ( v93 != v94 )
              {
                v96 = *(_BYTE *)((char)v93 + v31 + 824);
                if ( v96 == -1 )
                {
                  KeBugCheckEx(0x157u, v31, (char)v93, 1uLL, 0LL);
                }
                *(_BYTE *)((char)v93 + v31 + 824) = v96 + 1;
                *(_DWORD *)(v31 + 856) |= 1 << v93;
                if ( v94 != 32 )
                {
                  v106 = *(_BYTE *)((char)v94 + v31 + 824);
                  if ( !v106 )
                  {
                    KeBugCheckEx(0x157u, v31, (char)v94, 2uLL, 0LL);
                  }
                  v98 = v106 - 1;
                  *(_BYTE *)((char)v94 + v31 + 824) = v98;
                  if ( !v98 )
                  {
                    *(_DWORD *)(v31 + 856) ^= 1 << v94;
                  }
                }
                *(_DWORD *)(v31 + 1024) = v95;
              }
              v99 = *(char *)(v31 + 195);
              *(_WORD *)(v31 + 518) &= 0xF00Fu;
              *(_BYTE *)(v31 + 870) = 0;
              v100 = KiComputeThreadPriority((struct _KTHREAD *)v31, 0, 0);
              v102 = v100;
              if ( v100 != v99 )
              {
                KiUpdateThreadPriority(0, v101, v31, v100, 0);
              }
              v103 = *(unsigned __int8 *)(v31 + 1122);
              if ( (_BYTE)v103
                && (v104 = *(_DWORD **)(v31 + 968)) != 0LL
                && (v104[7] || v104[8] || (v104[5] & 0x4000) != 0 || (*v104 & 0x200000) != 0) )
              {
                v103 = 0;
                v105 = 0;
              }
              else
              {
                v105 = *(_BYTE *)(v31 + 1122);
              }
              if ( v103 != *(unsigned __int8 *)(v31 + 516) )
              {
                *(_BYTE *)(v31 + 516) = v105;
              }
              if ( (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
              {
                _InterlockedAnd(*(volatile signed __int32 **)(v31 + 968), 0xFFEFFFFF);
              }
              if ( v99 != v102 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityUpdate(v31, v99, v95, v102, (char *)&v111);
              }
              goto LABEL_75;
            }
            v47 = (AutoBoost *)KeGetCurrentPrcb();
            if ( v45 > *(char *)(v31 + 195) )
            {
              v107 = *(_BYTE *)(v31 + 792);
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                if ( !v107 )
                {
                  goto LABEL_70;
                }
                v108 = (_QWORD *)(v31 + 808);
                if ( *(_QWORD *)(v31 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v109 = (struct _KPRCB *)((char *)v47 + 37432);
                if ( v47 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              else
              {
                if ( !v107 )
                {
                  goto LABEL_70;
                }
                v108 = (_QWORD *)(v31 + 808);
                if ( *(_QWORD *)(v31 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v109 = (struct _KPRCB *)((char *)v47 + 37432);
                if ( v47 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              *v108 = *(_QWORD *)&v109->MxCsr;
              *(_QWORD *)&v109->MxCsr = v108;
              _InterlockedIncrement16((volatile signed __int16 *)(v31 + 868));
              AutoBoost::KiAbpQueueAutoBoostDpc(v47, v109);
            }
LABEL_70:
            *(_BYTE *)(v31 + 195) = v45;
            v48 = KiComputeThreadQos(v31);
            if ( v48 != *(unsigned __int8 *)(v31 + 516) )
            {
              *(_BYTE *)(v31 + 516) = v48;
            }
            if ( (*(_DWORD *)(v31 + 120) & 0x400000) != 0 )
            {
              v49 = *(volatile signed __int32 **)(v31 + 968);
              v50 = *(char *)(v31 + 195);
              v51 = (unsigned __int8)*v49;
              if ( v50 != v51 )
              {
                _InterlockedAdd(v49, v50 - v51);
              }
            }
LABEL_75:
            v52 = v115;
            *(_QWORD *)(v31 + 64) = 0LL;
            v52->NextThread = 0LL;
            KiCaptureTotalCyclesCurrentThread((__int64)v52, v31);
            v52->CurrentThread = NextThread;
            if ( NextThread->WaitBlockFill6[68] == 1 )
            {
              NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
            }
            NextThread->WaitBlockFill6[68] = 2;
            SchedulerSubNode = v52->SchedulerSubNode;
            GroupSetMember = v52->GroupSetMember;
            if ( (GroupSetMember & SchedulerSubNode->StealableStandbyThreads) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
            }
            SchedulingGroup = NextThread->SchedulingGroup;
            if ( SchedulingGroup )
            {
              v56 = (__int64)SchedulingGroup + v52->ScbOffset;
              if ( v56 )
              {
                if ( (*(_WORD *)(v56 + 128) & 0x200) == 0 )
                {
                  KiActivateScb((__int64)v52, v56);
                }
              }
            }
            *(_BYTE *)(v31 + 643) = 33;
            *(_BYTE *)(v31 + 390) = CurrentIrql;
            KiQueueReadyThread(v52, (__int64 *)&v117, (__int64 *)v31, 1);
            LOBYTE(v57) = 1;
            ((void (__fastcall *)(ULONG_PTR, _KTHREAD *, __int64))KiSwapContext)(v31, NextThread, v57);
            KiAbProcessPostContextSwitch(v31, v58, v59);
            v60 = 0;
            goto LABEL_82;
          }
        }
        else
        {
          v44 = KiComputeNewPriorityNonStacking((struct _KTHREAD *)v31, v43, 1);
        }
        v45 = v44;
        goto LABEL_68;
      }
      v115 = (struct _KPRCB *)(v10 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v10 & 1) != 0 )
      {
        v68 = *(_BYTE **)((v10 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        v15 = (unsigned __int8)*v68;
        v69 = (struct _KPRCB **)(v68 + 8);
        if ( !*v68 )
        {
LABEL_109:
          *(_QWORD *)(v31 + 64) = 0LL;
          KiAbProcessPostContextSwitch(
            v31,
            (struct _KTHREAD *)v33,
            (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)v6);
          v60 = 1073741860;
          goto LABEL_82;
        }
      }
      else
      {
        v69 = &v115;
      }
      do
      {
        v6 = (unsigned int)(v15 - 1);
        v33 = (unsigned __int64)v69[v6];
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
      CoreControlBlock = v113;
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
  v60 = 1073741860;
LABEL_82:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return v60;
}
