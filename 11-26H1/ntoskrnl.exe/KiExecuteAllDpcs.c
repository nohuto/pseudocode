/*
 * XREFs of KiExecuteAllDpcs
 * Callers:
 *     KiExecuteDpc
 *     KiRetireDpcList
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwTraceLongDpcDetectionEvent
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KiAcquireMultiplePrcbLocks
 *     KiAcquireSpinLockInstrumented
 *     KiEnterLongDpcProcessing
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiInsertNewDpcRuntime
 *     KiIsPrcbThread
 *     KiReadyDeferredReadyList
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     RtlGetSystemTimePrecise
 */

char __fastcall KiExecuteAllDpcs(struct _KPRCB *a1, _KTHREAD *a2, _DWORD *a3, unsigned int a4)
{
  _KTHREAD *v4; // r14
  char *v6; // r15
  int *v7; // rsi
  struct _SINGLE_LIST_ENTRY *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rsi
  __int64 v11; // r12
  __int16 v13; // ax
  unsigned int v14; // ecx
  int v15; // eax
  bool v16; // bl
  volatile signed __int32 *v17; // rbx
  ULONG_PTR **v18; // rdx
  ULONG_PTR *v19; // rcx
  ULONG_PTR *v20; // rax
  __int64 v21; // r14
  struct _SINGLE_LIST_ENTRY *v22; // rsi
  struct _KPRCB *v23; // r8
  signed __int32 *v24; // rdx
  __int64 HostPerfCounter; // rax
  int v26; // ebx
  unsigned int v27; // edx
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int CombinedApcDisable; // edi
  _DWORD *v33; // rdx
  int v34; // ecx
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  unsigned int v37; // r8d
  unsigned __int64 v38; // r14
  _QWORD *DpcLog; // rax
  __int64 v40; // rdx
  _RTL_HASH_TABLE *DpcRuntimeHistoryHashTable; // rax
  __int64 v42; // r15
  ULONG_PTR v43; // r9
  unsigned int BucketAndMaskBitCounts; // ecx
  _SINGLE_LIST_ENTRY *v45; // rdx
  unsigned __int64 v46; // r14
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  volatile signed __int32 *v49; // rax
  unsigned int v50; // edi
  __int16 Next; // si
  unsigned int v52; // ebx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v56; // rsi
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  unsigned __int64 v59; // rbx
  _KTHREAD *DpcDelegateThread; // rax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  _KTHREAD *CurrentThread; // r10
  int v63; // r8d
  _KTHREAD *v64; // r11
  __int64 v65; // rdx
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r14
  _KI_RESCHEDULE_CONTEXT_ENTRY *v67; // r15
  _KPRCB *Prcb; // rax
  _KTHREAD *v69; // rcx
  unsigned __int8 v70; // dl
  __int64 i; // r8
  __int64 v72; // r9
  _KPRCB *v73; // r15
  _KTHREAD *NewThread; // rcx
  unsigned __int64 v75; // rax
  _KTHREAD *SmtIsolationThread; // r11
  __int64 v77; // r11
  unsigned __int8 v78; // al
  int v79; // r14d
  unsigned __int8 *v80; // rax
  _KPRCB *v81; // r15
  char v82; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v85; // r8d
  __int64 v86; // rcx
  unsigned __int64 GroupSetMember; // rdx
  __int64 Group; // rcx
  unsigned int v89; // eax
  unsigned int v90; // r8d
  __int64 v91; // rcx
  int v92; // edx
  _DWORD *v93; // rdx
  __int64 Number; // rcx
  char v95; // r15
  char v96; // r14
  __int64 v97; // rax
  _BYTE *v98; // rcx
  _BYTE *v99; // rax
  __int64 v100; // rdx
  signed __int32 v101; // eax
  signed __int32 v102; // ett
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v104; // dl
  unsigned __int8 v105; // cl
  __int64 v106; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v107; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v108; // rax
  unsigned __int8 v109; // r10
  _KPRCB *v110; // r8
  unsigned int k; // r9d
  _KPRCB *v112; // r11
  unsigned __int8 v113; // r8
  __int64 v114; // rcx
  __int64 v115; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  unsigned __int8 v117; // r11
  _KPRCB *v118; // r8
  __int64 j; // r10
  _KI_RESCHEDULE_CONTEXT_ENTRY *v120; // r8
  _KPRCB *v121; // r14
  unsigned __int8 v122; // r9
  unsigned int v123; // [rsp+30h] [rbp-1B8h]
  int v124; // [rsp+30h] [rbp-1B8h]
  char PreviousMode; // [rsp+34h] [rbp-1B4h]
  struct _SINGLE_LIST_ENTRY v126; // [rsp+38h] [rbp-1B0h] BYREF
  unsigned int v127; // [rsp+40h] [rbp-1A8h]
  unsigned int v128; // [rsp+44h] [rbp-1A4h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-1A0h] BYREF
  _QWORD v130[2]; // [rsp+50h] [rbp-198h] BYREF
  ULONG_PTR v131; // [rsp+60h] [rbp-188h]
  struct _SINGLE_LIST_ENTRY v132; // [rsp+68h] [rbp-180h] BYREF
  char *v133; // [rsp+70h] [rbp-178h]
  struct _SINGLE_LIST_ENTRY *v134; // [rsp+78h] [rbp-170h]
  struct _KPRCB *p_PreviousMode; // [rsp+80h] [rbp-168h]
  unsigned int v136; // [rsp+90h] [rbp-158h]
  unsigned int *v137; // [rsp+98h] [rbp-150h]
  int *v138; // [rsp+A0h] [rbp-148h]
  _KTHREAD *v139; // [rsp+A8h] [rbp-140h]
  __int64 v140; // [rsp+B0h] [rbp-138h]
  __int64 v141; // [rsp+B8h] [rbp-130h]
  _KI_RESCHEDULE_CONTEXT *v142; // [rsp+C0h] [rbp-128h]
  __int64 v143; // [rsp+C8h] [rbp-120h]
  _DWORD *v144; // [rsp+D0h] [rbp-118h]
  ULONG_PTR v145; // [rsp+D8h] [rbp-110h]
  ULONG_PTR **v146; // [rsp+E0h] [rbp-108h]
  ULONG_PTR v147; // [rsp+E8h] [rbp-100h]
  struct _KPRCB *v148; // [rsp+F0h] [rbp-F8h]
  _KTHREAD *v149; // [rsp+F8h] [rbp-F0h]
  char *v150; // [rsp+100h] [rbp-E8h]
  __int64 v151; // [rsp+108h] [rbp-E0h]
  _DWORD *v152; // [rsp+110h] [rbp-D8h]
  __int64 v153; // [rsp+120h] [rbp-C8h]
  volatile unsigned __int64 *v154; // [rsp+128h] [rbp-C0h]
  ULONG_PTR v155; // [rsp+130h] [rbp-B8h]
  char *v156; // [rsp+138h] [rbp-B0h]
  unsigned __int64 v157; // [rsp+140h] [rbp-A8h]
  __int128 v158; // [rsp+148h] [rbp-A0h] BYREF
  __int128 v159; // [rsp+158h] [rbp-90h]
  __int128 v160; // [rsp+168h] [rbp-80h]
  _QWORD v161[2]; // [rsp+178h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v162; // [rsp+188h] [rbp-60h] BYREF
  ULONG_PTR *p_BugCheckParameter2; // [rsp+198h] [rbp-50h]
  __int64 v164; // [rsp+1A0h] [rbp-48h]
  __int64 retaddr; // [rsp+1E8h] [rbp+0h]

  v127 = a4;
  v144 = a3;
  v4 = a2;
  v139 = a2;
  v148 = a1;
  v149 = a2;
  v152 = a3;
  v136 = a4;
  BugCheckParameter2 = 0LL;
  v158 = 0LL;
  v126.Next = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v143 = a4;
  v6 = (char *)a1 + 48 * a4;
  v133 = v6;
  v7 = (int *)(v6 + 14552);
  v138 = (int *)(v6 + 14552);
  if ( !*((_DWORD *)v6 + 3638) )
  {
    return 1;
  }
  v151 = a4;
  v146 = (ULONG_PTR **)(v6 + 14528);
  v150 = v6 + 14552;
  if ( SBYTE4(PerfGlobalGroupMask[0]) < 0 )
  {
    if ( a4 )
    {
      v13 = 3906;
      HIDWORD(v126.Next) = 5249026;
    }
    else
    {
      v13 = 3908;
      HIDWORD(v126.Next) = 5245442;
    }
    LOWORD(v126.Next) = v13;
    v134 = &v126;
    v9 = (__int64)&v126.Next + 4;
    v8 = &v126;
  }
  else
  {
    v8 = 0LL;
    v134 = 0LL;
    v9 = 4LL;
  }
  v137 = (unsigned int *)v9;
  v153 = v9;
  v132.Next = (struct _SINGLE_LIST_ENTRY *)&a1->IsrDpcStats;
  v130[0] = a1->IsrDpcStats;
  v156 = v6 + 14528;
  v140 = 16LL;
  LODWORD(v11) = 1;
  while ( 1 )
  {
    v14 = *((_DWORD *)v6 + 3638);
    v15 = *((_DWORD *)v6 + 3642);
    v16 = !a4 && (v15 || v14 >= KiLongDpcQueueThreshold);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      if ( !v16 )
      {
        goto LABEL_19;
      }
      EtwTraceLongDpcDetectionEvent(v14, v15 != 0);
    }
    if ( v16 && KiEnterLongDpcProcessing(a1, v4) )
    {
      return 0;
    }
LABEL_19:
    v17 = (volatile signed __int32 *)(v6 + 14544);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v17, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)v6 + 3636);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)v6 + 3636);
    }
    if ( *v7 <= 1 )
    {
      _InterlockedAnd16((volatile signed __int16 *)&a1->14652 + v143, 0xFFEDu);
      *((_DWORD *)v6 + 3642) = 0;
      if ( !*v7 )
      {
        KxReleaseSpinLock((PKSPIN_LOCK)v6 + 1818);
LABEL_98:
        v132.Next->Next = (struct _SINGLE_LIST_ENTRY *)v130[0];
        if ( (a1->PrcbFlagsReserved & 0x800) != 0 )
        {
          v56 = 0LL;
          v126.Next = 0LL;
          if ( v4 != a1->DpcDelegateThread )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v101 = *SchedulerAssist;
              do
              {
                v102 = v101;
                v101 = _InterlockedCompareExchange(SchedulerAssist, v101 & 0xFFDFFFFF, v101);
              }
              while ( v102 != v101 );
              if ( (v101 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
            _enable();
            p_PreviousMode = a1;
            v59 = (unsigned __int64)a1 | 1;
            v130[0] = (unsigned __int64)a1 | 1;
            KiAcquireMultiplePrcbLocks((__int64)a1->CoreControlBlock->Prcbs, a1->CoreControlBlock->ProcessorCount);
            a1->PrcbFlagsReserved &= ~0x800u;
            DpcDelegateThread = a1->DpcDelegateThread;
            if ( DpcDelegateThread && a1->NextThread == DpcDelegateThread )
            {
              v126.Next = 0LL;
              StaticRescheduleContext = a1->StaticRescheduleContext;
              v142 = StaticRescheduleContext;
              memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
              KiStartRescheduleContext(StaticRescheduleContext, v130, 0LL);
              CurrentThread = a1->CurrentThread;
              v130[0] = CurrentThread;
              v63 = *(&CurrentThread->MiscFlags + 1);
              if ( (v63 & 0x1000) == 0 && CurrentThread != a1->SmtIsolationThread )
              {
                v64 = a1->DpcDelegateThread;
                p_PreviousMode = (struct _KPRCB *)v64;
                v65 = 0LL;
                ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
                while ( 1 )
                {
                  v67 = StaticRescheduleContext->ProcessorEntries;
                  if ( (unsigned int)v65 >= StaticRescheduleContext->ProcessorCount )
                  {
                    goto LABEL_112;
                  }
                  if ( StaticRescheduleContext->ProcessorEntries[v65].Prcb == a1 )
                  {
                    break;
                  }
                  v65 = (unsigned int)(v65 + 1);
                }
                v56 = &ProcessorEntries[v65];
LABEL_112:
                if ( (unsigned __int8)((v63 & 2) != 0) <= (unsigned __int8)((*((_DWORD *)&v64->0 + 1) & 2) != 0) )
                {
LABEL_113:
                  Prcb = v56->Prcb;
                  v69 = v56->Prcb->CurrentThread;
                  v56->CompareThread = v69;
                  v70 = (v69 == Prcb->IdleThread) | v56->AllCompareThreadStateFlags & 0xFE;
                  v56->AllCompareThreadStateFlags = v70;
                  v56->AllCompareThreadStateFlags = (v70 ^ ((2 * (*((_DWORD *)&v69->0 + 1) >> 1)) ^ v70) & 2) & 0xC3 | 4;
                  v56->NewThread = 0LL;
                  *((_BYTE *)&v56->0 + 1) &= ~1u;
                  v56->___u5[0] |= 1u;
                  if ( ((*((_BYTE *)&v64->MiscFlags + 4) | *((_BYTE *)&CurrentThread->MiscFlags + 4)) & 2) != 0 )
                  {
                    for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
                    {
                      v72 = i;
                      if ( v56 != &ProcessorEntries[i] )
                      {
                        v132.Next = 0LL;
                        v73 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
                        NewThread = StaticRescheduleContext->ProcessorEntries[i].NewThread;
                        v75 = (unsigned __int64)&NewThread[-1].Padding[4] + 7;
                        if ( (*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0 )
                        {
                          SmtIsolationThread = v73->SmtIsolationThread;
                          if ( v75 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                          {
                            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v72].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v115 + 116) |= 2u;
                            }
                            *(_BYTE *)(v115 + 565) = 1;
                            KiInsertDeferredReadyList(&v132, v115);
                          }
                          StaticRescheduleContext->ProcessorEntries[v72].CompareThread = CurrentThread;
                          AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags;
                          StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xFE;
                          v104 = AllCompareThreadStateFlags & 0xC4 | (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0)) & 0xC7 | 4;
                          v105 = AllCompareThreadStateFlags & 0xE4 | (2 * ((*((_DWORD *)&CurrentThread->0 + 1) & 2) != 0)) & 0xE7 | 0x24;
                          if ( CurrentThread == SmtIsolationThread )
                          {
                            v105 = v104;
                          }
                          StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags = v105;
                        }
                        else
                        {
                          SmtIsolationThread = v73->IdleThread;
                          if ( v75 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                          {
                            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v72].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v114 + 116) |= 2u;
                            }
                            *(_BYTE *)(v114 + 565) = 1;
                            KiInsertDeferredReadyList(&v132, v114);
                          }
                          StaticRescheduleContext->ProcessorEntries[v72].CompareThread = SmtIsolationThread;
                          StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags |= 1u;
                          StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags ^ ((2 * (*((_DWORD *)&SmtIsolationThread->0 + 1) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v72].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                        }
                        StaticRescheduleContext->ProcessorEntries[v72].NewThread = SmtIsolationThread;
                        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v72].0 + 1) &= ~1u;
                        if ( !KiIsPrcbThread(SmtIsolationThread) )
                        {
                          *(_DWORD *)(v77 + 536) = v73->Number;
                        }
                      }
                    }
                  }
                  StaticRescheduleContext->MaximumThreadIsolationWidth = (*((_DWORD *)&CurrentThread->0 + 1) >> 1) & 1;
                  LODWORD(v56) = 0;
                  goto LABEL_174;
                }
                v106 = 0LL;
                while ( 1 )
                {
                  v124 = v106;
                  if ( (unsigned int)v106 >= StaticRescheduleContext->ProcessorCount )
                  {
                    v64 = (_KTHREAD *)p_PreviousMode;
                    goto LABEL_113;
                  }
                  v107 = &v67[v106];
                  if ( v56 != v107 )
                  {
                    if ( !KiDoesThreadDominateRescheduleContextEntry(v107, CurrentThread, 2, 0LL) )
                    {
                      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
                      v117 = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
                      v118 = RescheduleContextEntryForPrcb->Prcb;
                      if ( (v117 & 0x20) == 0 )
                      {
                        RescheduleContextEntryForPrcb->___u5[0] |= 1u;
                      }
                      RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
                      RescheduleContextEntryForPrcb->CompareThread = v118->IdleThread;
                      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = v117 & 0xC0 | 5;
                      RescheduleContextEntryForPrcb->NewThread = v118->IdleThread;
                      *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
                      if ( (v117 & 2) != 0 )
                      {
                        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
                        {
                          v120 = &v67[j];
                          if ( v120 != RescheduleContextEntryForPrcb )
                          {
                            v121 = v120->Prcb;
                            v122 = v120->AllCompareThreadStateFlags;
                            if ( (v122 & 0x20) == 0 )
                            {
                              v120->___u5[0] |= 1u;
                            }
                            v67[(unsigned int)j].___u5[0] &= ~2u;
                            v120->CompareThread = v121->IdleThread;
                            v120->AllCompareThreadStateFlags = v122 & 0xC0 | 5;
                            v120->NewThread = v121->IdleThread;
                            *((_BYTE *)&v120->0 + 1) &= ~1u;
                          }
                        }
                        if ( (v117 & 2) != 0 )
                        {
                          LODWORD(v56) = 0;
                          goto LABEL_173;
                        }
                      }
                      LODWORD(v56) = 0;
                      goto LABEL_174;
                    }
                    CurrentThread = (_KTHREAD *)v130[0];
                  }
                  v106 = (unsigned int)(v124 + 1);
                  v67 = StaticRescheduleContext->ProcessorEntries;
                }
              }
              v108 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
              v109 = v108->AllCompareThreadStateFlags;
              v110 = v108->Prcb;
              if ( (v109 & 0x20) == 0 )
              {
                v108->___u5[0] |= 1u;
              }
              v108->___u5[0] &= ~2u;
              v108->CompareThread = v110->IdleThread;
              v108->AllCompareThreadStateFlags = v109 & 0xC0 | 5;
              v108->NewThread = v110->IdleThread;
              *((_BYTE *)&v108->0 + 1) &= ~1u;
              if ( (v109 & 2) != 0 )
              {
                for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
                {
                  if ( &StaticRescheduleContext->ProcessorEntries[k] != v108 )
                  {
                    v112 = StaticRescheduleContext->ProcessorEntries[k].Prcb;
                    v113 = StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags;
                    if ( (v113 & 0x20) == 0 )
                    {
                      StaticRescheduleContext->ProcessorEntries[k].___u5[0] |= 1u;
                    }
                    StaticRescheduleContext->ProcessorEntries[k].___u5[0] &= ~2u;
                    StaticRescheduleContext->ProcessorEntries[k].CompareThread = v112->IdleThread;
                    StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = v113 & 0xC0 | 5;
                    StaticRescheduleContext->ProcessorEntries[k].NewThread = v112->IdleThread;
                    *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[k].0 + 1) &= ~1u;
                  }
                }
                if ( (v109 & 2) != 0 )
                {
LABEL_173:
                  StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
                }
              }
LABEL_174:
              KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v126);
              v95 = 0;
              v96 = 0;
              if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
              {
                v96 = 2;
              }
              if ( StaticRescheduleContext->ProcessorCount )
              {
                do
                {
                  v95 |= KiCommitRescheduleContextEntry(
                           (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                 + 32 * (unsigned int)v56
                                                                 + 8 * (unsigned int)v56),
                           a1,
                           v96,
                           &v126);
                  LODWORD(v56) = (_DWORD)v56 + 1;
                }
                while ( (unsigned int)v56 < StaticRescheduleContext->ProcessorCount );
                v97 = 16LL;
                v140 = (__int64)StaticRescheduleContext;
              }
              else
              {
                v97 = (__int64)StaticRescheduleContext;
              }
              if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
              {
                v98 = *(_BYTE **)(*(_QWORD *)(v97 + v140) + 36632LL);
                if ( ++v98[1] >= *v98 )
                {
                  v98[1] = 0;
                }
              }
              v130[0] = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
              v99 = *(_BYTE **)(((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              LODWORD(v100) = (unsigned __int8)*v99;
              if ( *v99 )
              {
                do
                {
                  v100 = (unsigned int)(v100 - 1);
                  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v99[8 * v100 + 8] + 48LL), 0LL);
                }
                while ( (_DWORD)v100 );
              }
              v59 = 0LL;
              if ( v95 )
              {
                v79 = 0;
                if ( StaticRescheduleContext->ProcessorCount )
                {
                  while ( 1 )
                  {
                    v81 = StaticRescheduleContext->ProcessorEntries[v79].Prcb;
                    v82 = StaticRescheduleContext->ProcessorEntries[v79].___u6[0];
                    if ( (v82 & 0x10) != 0 )
                    {
                      TargetType = a1->DeferredDispatchInterrupts.TargetType;
                      if ( !TargetType )
                      {
                        goto LABEL_124;
                      }
                      if ( TargetType == 1 )
                      {
                        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                        if ( SingleTargetIndex == v81->Number )
                        {
                          goto LABEL_125;
                        }
                        a1->DeferredDispatchInterrupts.TargetType = 2;
                        v85 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                        v86 = v85 >> 6;
                        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v86 )
                        {
                          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v86 )
                          {
                            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v86 + 1;
                            goto LABEL_149;
                          }
                        }
                        else
                        {
LABEL_149:
                          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v86] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v86] | (1LL << (v85 & 0x3F));
                        }
                      }
                      GroupSetMember = v81->GroupSetMember;
                      Group = v81->Group;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
                      {
                        goto LABEL_158;
                      }
                      goto LABEL_151;
                    }
                    if ( (v82 & 8) == 0 || !v81->IdleHalt )
                    {
                      goto LABEL_125;
                    }
                    v78 = a1->DeferredDispatchInterrupts.TargetType;
                    if ( !v78 )
                    {
LABEL_124:
                      a1->DeferredDispatchInterrupts.TargetType = 1;
                      a1->DeferredDispatchInterrupts.SingleTargetIndex = v81->Number;
                      goto LABEL_125;
                    }
                    if ( v78 == 1 )
                    {
                      v89 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                      if ( v89 == v81->Number )
                      {
                        goto LABEL_125;
                      }
                      a1->DeferredDispatchInterrupts.TargetType = 2;
                      v90 = *((_DWORD *)KiGlobalState + v89);
                      v91 = v90 >> 6;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v91 )
                      {
                        goto LABEL_156;
                      }
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v91 )
                      {
                        break;
                      }
                    }
LABEL_157:
                    GroupSetMember = v81->GroupSetMember;
                    Group = v81->Group;
                    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
                    {
                      goto LABEL_158;
                    }
LABEL_151:
                    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)Group )
                    {
                      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
LABEL_158:
                      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
                    }
LABEL_125:
                    if ( (StaticRescheduleContext->ProcessorEntries[v79].___u6[0] & 2) != 0 )
                    {
                      EtwTraceScheduleThread(
                        (__int64)StaticRescheduleContext->ProcessorEntries[v79].NewThread,
                        v81,
                        0LL);
                    }
                    if ( (StaticRescheduleContext->ProcessorEntries[v79].___u6[0] & 4) != 0 )
                    {
                      if ( v81->SchedulerAssist )
                      {
                        if ( a1->SchedulerAssist )
                        {
                          if ( a1 != v81 )
                          {
                            v92 = *(_DWORD *)v81->SchedulerAssist;
                            if ( (v92 & 0x100000) != 0
                              || (v92 & 0x40000) != 0
                              && (unsigned __int8)v92 < StaticRescheduleContext->ProcessorEntries[v79].KickPriority )
                            {
                              v93 = a1->SchedulerAssist;
                              v93[3] = 2;
                              Number = v81->Number;
                              v123 = v81->Number;
                              if ( !HvlpVirtualProcessorsIdentityMapped )
                              {
                                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number
                                                                                             + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                v123 = Number;
                                StaticRescheduleContext = v142;
                              }
                              v93[2] = Number;
                              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                              {
                                EtwTraceXSchedulerPriorityKickSend(v81->Number, 2);
                                LODWORD(Number) = v123;
                              }
                              __writemsr(0x400000C2u, (unsigned int)Number);
                            }
                          }
                        }
                      }
                    }
                    if ( (StaticRescheduleContext->ProcessorEntries[v79].___u6[0] & 1) != 0 )
                    {
                      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v79].NewThread->KeReferenceCount);
                    }
                    if ( ++v79 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
                    {
                      LODWORD(v11) = 1;
                      goto LABEL_133;
                    }
                  }
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v91 + 1;
LABEL_156:
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v91] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v91] | (1LL << (v90 & 0x3F));
                  goto LABEL_157;
                }
LABEL_133:
                KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
              }
              if ( v126.Next )
              {
                KiReadyDeferredReadyList(a1, &v126);
              }
            }
            if ( v59 )
            {
              v130[0] = v59 & 0xFFFFFFFFFFFFFFFEuLL;
              if ( (v59 & 1) != 0 )
              {
                v80 = *(unsigned __int8 **)((v59 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                v10 = v80 + 8;
                LODWORD(v11) = *v80;
              }
              else
              {
                v10 = v130;
              }
              while ( (_DWORD)v11 )
              {
                v11 = (unsigned int)(v11 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v10[v11] + 48LL), 0LL);
              }
            }
            _disable();
          }
        }
        return 1;
      }
    }
    v18 = v146;
    v19 = *v146;
    v20 = (ULONG_PTR *)**v146;
    *v146 = v20;
    if ( !v20 )
    {
      *((_QWORD *)v6 + 1817) = v18;
    }
    v21 = (__int64)(v19 - 1);
    BugCheckParameter2 = v19[2];
    v155 = v19[3];
    v147 = v19[4];
    v131 = v19[5];
    v22 = (struct _SINGLE_LIST_ENTRY *)v19[6];
    v141 = (__int64)v22;
    v19[6] = 0LL;
    *((_DWORD *)v6 + 3638) = *v138 - 1;
    *((_QWORD *)v6 + 1820) = v19 - 1;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v17, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v6 + 1818, retaddr);
    }
    v23 = KeGetCurrentPrcb();
    v24 = (signed __int32 *)v23->SchedulerAssist;
    if ( v24 )
    {
      _m_prefetchw(v24);
      v47 = *v24;
      do
      {
        v48 = v47;
        v47 = _InterlockedCompareExchange(v24, v47 & 0xFFDFFFFF, v47);
      }
      while ( v48 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v23);
      }
    }
    _enable();
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      *(_QWORD *)&v158 = BugCheckParameter2;
      *((_QWORD *)&v158 + 1) = 0x7E35C6C7F3DD7277LL
                             * (KiWaitNever ^ __ROR8__(
                                                BugCheckParameter2 ^ _byteswap_uint64(KiWaitAlways ^ v21),
                                                KiWaitNever));
      v161[0] = &v158;
      v161[1] = 16LL;
      EtwTraceKernelEvent((__int64)v161, 1u, 0x20040000u, 3941, 0x500A02u);
    }
    if ( v8 )
    {
      HostPerfCounter = 0LL;
      v128 = 0;
      if ( qword_140FCAC80 )
      {
        v26 = 0;
        v27 = *(_DWORD *)(qword_140FCAC80 + 4520);
        v28 = !_BitScanForward((unsigned int *)&v29, v27);
        if ( !v28 )
        {
          do
          {
            v27 &= v27 - 1;
            v30 = (unsigned int)v29;
            v31 = 32 * v29;
            if ( v31 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + v31 + 4560) & 0x80u) != 0 )
            {
              v26 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v30 + 4505);
            }
            v28 = !_BitScanForward((unsigned int *)&v29, v27);
          }
          while ( !v28 );
          HostPerfCounter = 0LL;
        }
      }
      else
      {
        LOBYTE(v26) = 30;
      }
      if ( (v26 & 2) != 0 )
      {
        *(_QWORD *)&v159 = EtwpGetPerfCounter();
        HostPerfCounter = 0LL;
      }
      else
      {
        *(_QWORD *)&v159 = 0LL;
      }
      if ( (v26 & 4) != 0 )
      {
        *((_QWORD *)&v159 + 1) = RtlGetSystemTimePrecise();
        HostPerfCounter = 0LL;
      }
      else
      {
        *((_QWORD *)&v159 + 1) = 0LL;
      }
      if ( (v26 & 8) != 0 )
      {
        *(_QWORD *)&v160 = __rdtsc();
        HostPerfCounter = 0LL;
      }
      else
      {
        *(_QWORD *)&v160 = 0LL;
      }
      if ( (v26 & 0x10) != 0 )
      {
        HostPerfCounter = EtwpGetHostPerfCounter();
      }
      *((_QWORD *)&v160 + 1) = HostPerfCounter;
    }
    v142 = (_KI_RESCHEDULE_CONTEXT *)&v139->WaitBlockFill11[164];
    CombinedApcDisable = v139->CombinedApcDisable;
    v128 = CombinedApcDisable;
    p_PreviousMode = (struct _KPRCB *)&v139->PreviousMode;
    PreviousMode = v139->PreviousMode;
    v33 = v144;
    v34 = (*v144)++;
    v35 = 3LL * (v34 & 0xF);
    *(_QWORD *)&v33[2 * v35 + 4] = BugCheckParameter2;
    *(_QWORD *)&v33[2 * v35 + 6] = SharedUserData.TickCountQuad;
    v154 = (volatile unsigned __int64 *)&v33[2 * v35 + 8];
    *v154 = 0LL;
    a1->DpcTimeCount = 0;
    v36 = __rdtsc();
    v157 = v36;
    v132.Next->Next = v22;
    if ( v22 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v22[4].Next = (struct _SINGLE_LIST_ENTRY *)v36;
    }
    if ( !v127 )
    {
      a1->CurrentDpcRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))BugCheckParameter2;
      a1->CurrentDpcStartTime = v36;
      a1->DpcRoutineActive = 1;
    }
    guard_dispatch_icall_no_overrides(v21, v155, v147, v131);
    v37 = v127;
    v38 = __rdtsc();
    if ( !v127 )
    {
      a1->DpcRoutineActive = 0;
      DpcLog = a1->DpcLog;
      if ( DpcLog )
      {
        v40 = 3LL * a1->DpcLogIndex;
        DpcLog[v40] = BugCheckParameter2;
        DpcLog[v40 + 1] = v36;
        DpcLog[v40 + 2] = v38;
        if ( ++a1->DpcLogIndex >= 0x20 )
        {
          a1->DpcLogIndex = 0;
        }
      }
      DpcRuntimeHistoryHashTable = a1->DpcRuntimeHistoryHashTable;
      if ( DpcRuntimeHistoryHashTable )
      {
        v42 = v38 - v36;
        v43 = BugCheckParameter2;
        BucketAndMaskBitCounts = DpcRuntimeHistoryHashTable->BucketAndMaskBitCounts;
        v128 = BucketAndMaskBitCounts;
        if ( BucketAndMaskBitCounts >= 0x20 )
        {
          v141 = -1LL << (BucketAndMaskBitCounts & 0x1F);
          v145 = BugCheckParameter2 & v141;
          v45 = &a1->DpcRuntimeHistoryHashTable->Buckets[((v128 >> 5) - 1) & (((BugCheckParameter2 & v141) >> 56)
                                                                            + 37
                                                                            * ((unsigned __int8)((BugCheckParameter2 & v141) >> 48)
                                                                             + 37
                                                                             * ((unsigned __int8)((unsigned __int16)((BugCheckParameter2 & v141) >> 32) >> 8)
                                                                              + 37
                                                                              * ((unsigned __int8)((BugCheckParameter2 & v141) >> 32)
                                                                               + 37
                                                                               * ((((unsigned int)BugCheckParameter2 & (unsigned int)v141) >> 24)
                                                                                + 37
                                                                                * (BYTE2(v145)
                                                                                 + 37
                                                                                 * (BYTE1(v145)
                                                                                  + 37
                                                                                  * ((unsigned __int8)v145 + 11623883))))))))];
          while ( 1 )
          {
            v45 = v45->Next;
            if ( ((unsigned __int8)v45 & 1) != 0 )
            {
              break;
            }
            if ( v145 == (v141 & (__int64)v45[1].Next) )
            {
              DpcRuntimeHistoryHashTable = a1->DpcRuntimeHistoryHashTable;
              v43 = BugCheckParameter2;
              goto LABEL_59;
            }
          }
          DpcRuntimeHistoryHashTable = a1->DpcRuntimeHistoryHashTable;
          v43 = BugCheckParameter2;
        }
        v45 = 0LL;
LABEL_59:
        if ( v45 )
        {
          v45[2].Next = (struct _SINGLE_LIST_ENTRY *)(((unsigned __int64)v45[2].Next >> 2)
                                                    + ((unsigned __int64)(3 * v42) >> 2));
          LOBYTE(v45[3].Next) = 1;
        }
        else
        {
          KiInsertNewDpcRuntime(DpcRuntimeHistoryHashTable, v43, v42);
        }
        v6 = v133;
      }
      a1->CurrentDpcRoutine = 0LL;
      a1->CurrentDpcRuntimeHistoryCached = -1LL;
      a1->CurrentDpcStartTime = 0LL;
      v37 = v127;
    }
    if ( v22 != (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v46 = v38 - (unsigned __int64)v22[4].Next;
      v22[3].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v22[3].Next + v46);
      ++v22[5].Next;
      v22[10].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v22[10].Next + v46);
      ++v22[11].Next;
    }
    *v154 = SharedUserData.TickCountQuad;
    if ( CombinedApcDisable != *(_DWORD *)&v142->ProcessorCount )
    {
      KeBugCheckEx(0xC7u, 4uLL, BugCheckParameter2, CombinedApcDisable, *(unsigned int *)&v142->ProcessorCount);
    }
    if ( PreviousMode != LOBYTE(p_PreviousMode->MxCsr) )
    {
      KeBugCheckEx(0x1F9u, BugCheckParameter2, SLOBYTE(p_PreviousMode->MxCsr), 4uLL, 0LL);
    }
    v49 = (volatile signed __int32 *)a1->SchedulerAssist;
    if ( v49 && !v37 )
    {
      _InterlockedDecrement(v49 + 7);
    }
    if ( v134 )
    {
      v50 = *v137;
      Next = (__int16)v134->Next;
      v128 = 0;
      p_BugCheckParameter2 = &BugCheckParameter2;
      v164 = 8LL;
      v52 = *(_DWORD *)(EtwpHostSiloState + 4520);
      v28 = !_BitScanForward((unsigned int *)&v53, v52);
      if ( !v28 )
      {
        do
        {
          v52 &= v52 - 1;
          v54 = (unsigned int)v53;
          v55 = 32 * v53;
          if ( v55 + EtwpHostSiloState + 4556 && (*(_DWORD *)(v55 + EtwpHostSiloState + 4560) & 0x80u) != 0 )
          {
            v162.Ptr = (ULONGLONG)&v158 + 8 * *(unsigned __int8 *)(EtwpHostSiloState + 2 * v54 + 4505) + 8;
            *(_QWORD *)&v162.Size = 8LL;
            EtwpLogKernelEvent(
              &v162,
              (_SLIST_ENTRY *)EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2 * v54 + 4504),
              2u,
              Next,
              v50);
          }
          v28 = !_BitScanForward((unsigned int *)&v53, v52);
        }
        while ( !v28 );
        v6 = v133;
      }
    }
    _disable();
    a4 = v127;
    v8 = v134;
    v7 = v138;
    v4 = v139;
    if ( !*((_DWORD *)v6 + 3638) )
    {
      goto LABEL_98;
    }
  }
}
