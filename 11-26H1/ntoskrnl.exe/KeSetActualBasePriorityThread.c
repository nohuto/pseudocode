/*
 * XREFs of KeSetActualBasePriorityThread
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUpdateMemoryCondition@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     CmpSetPriorityThread
 *     EtwpLogger
 *     ExpWorkQueueManagerThread
 *     IoApplyPriorityInfoThread
 *     IopCreatePassiveInterruptRealtimeThreads
 *     KeSetThreadSchedulerAssist
 *     MiAgingThread
 *     MiFileOnlyReaperWorker
 *     MiFlushAllStoreSwapPages
 *     MiInsertPageInList
 *     MiMappedPageWriter
 *     MiModifiedPageWriter
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterDeterminePriority
 *     MiModifiedWriterInitialize
 *     MiNodeZeroConductor
 *     MiReapFileOnlyPfns
 *     MiSetZeroPageThreadPriority
 *     MiStoreUpdateMemoryConditions
 *     MiThreadFaultClusterAgingThread
 *     MiTrimmingThread
 *     MiWakeAllZeroingThreads
 *     MiWakeModifiedPageWriter
 *     MiZeroThreadContextSetExiting
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     PfpServiceMainThreadBoost
 *     PfpServiceMainThreadUnboost
 *     PopCreatePowerThread
 *     PopFxStaticWorkPoolThread
 *     SmKmStoreHelperWorker
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiPriQueueThreadPriorityChanged
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeSetActualBasePriorityThread(ULONG_PTR BugCheckParameter1, int a2)
{
  ULONG_PTR v2; // r12
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v6; // edi
  _KTHREAD *CurrentThread; // rsi
  unsigned int v8; // edi
  AutoBoost *v9; // rcx
  char v10; // al
  _QWORD *v11; // r8
  struct _KPRCB *v12; // rdx
  ULONG_PTR v13; // rdx
  int v14; // eax
  char v15; // al
  char v16; // cl
  char v18; // al
  unsigned int v19; // r13d
  int IsEnabledNoReportingNoInline; // eax
  int v21; // ecx
  int v22; // r9d
  unsigned int v23; // r8d
  char v24; // al
  int v25; // edx
  signed int v26; // eax
  int v27; // eax
  unsigned __int64 updated; // rdi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v30; // rcx
  unsigned __int64 *v31; // r8
  volatile signed __int32 *v32; // rcx
  char v33; // si
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  unsigned int v37; // r8d
  int v38; // edx
  unsigned int v39; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v40; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v39 = 0;
  if ( *(_UNKNOWN **)(BugCheckParameter1 + 544) == &unk_140FCAF40 )
  {
    return 1LL;
  }
  v40.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v8 = *(char *)(BugCheckParameter1 + 563);
  *(_BYTE *)(BugCheckParameter1 + 645) = 0;
  v9 = (AutoBoost *)KeGetCurrentPrcb();
  if ( (char)v2 < (char)v8 )
  {
    v10 = *(_BYTE *)(BugCheckParameter1 + 793);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( v10 )
      {
        v11 = (_QWORD *)(BugCheckParameter1 + 816);
        if ( *(_QWORD *)(BugCheckParameter1 + 816) == 1LL )
        {
          v12 = (struct _KPRCB *)((char *)v9 + 37424);
          if ( v9 != (AutoBoost *)-37424LL )
          {
LABEL_17:
            *v11 = *(_QWORD *)&v12->MxCsr;
            *(_QWORD *)&v12->MxCsr = v11;
            _InterlockedIncrement16((volatile signed __int16 *)(BugCheckParameter1 + 868));
            AutoBoost::KiAbpQueueAutoBoostDpc(v9, v12);
          }
        }
      }
    }
    else if ( v10 )
    {
      v11 = (_QWORD *)(BugCheckParameter1 + 816);
      if ( *(_QWORD *)(BugCheckParameter1 + 816) == 1LL )
      {
        v12 = (struct _KPRCB *)((char *)v9 + 37424);
        if ( v9 != (AutoBoost *)-37424LL )
        {
          goto LABEL_17;
        }
      }
    }
  }
  v13 = *(int *)(BugCheckParameter1 + 1028);
  *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
  *(_BYTE *)(BugCheckParameter1 + 563) = v2;
  *(_BYTE *)(BugCheckParameter1 + 870) = 0;
  if ( (int)v2 >= 16 )
  {
    v16 = *(_BYTE *)(v2 + BugCheckParameter1 + 824);
    if ( v16 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v2, 1uLL, 0LL);
    }
    *(_BYTE *)(v2 + BugCheckParameter1 + 824) = v16 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v2;
    v14 = v2;
  }
  else
  {
    v14 = 32;
  }
  *(_DWORD *)(BugCheckParameter1 + 1028) = v14;
  if ( (_DWORD)v13 != 32 )
  {
    v15 = *(_BYTE *)(v13 + BugCheckParameter1 + 824);
    if ( !v15 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v13, 2uLL, 0LL);
    }
    v18 = v15 - 1;
    *(_BYTE *)(v13 + BugCheckParameter1 + 824) = v18;
    if ( !v18 )
    {
      *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v13;
    }
  }
  v19 = v8;
  IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  v21 = *(char *)(BugCheckParameter1 + 563);
  v22 = v21;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( (char)v21 < 16 )
    {
      v24 = 0;
      v25 = v21 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
      if ( v25 <= v21 )
      {
        v25 = *(char *)(BugCheckParameter1 + 563);
      }
      if ( *(char *)(BugCheckParameter1 + 870) > 0 )
      {
        v24 = *(_BYTE *)(BugCheckParameter1 + 870);
      }
      v22 = v25 + v24;
      if ( v22 >= 16 )
      {
        v22 = 15;
      }
      v23 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
      if ( (unsigned __int8)(v23 >> 4) > v22 )
      {
        v22 = (unsigned __int8)(v23 >> 4);
      }
    }
    v26 = *(_DWORD *)(BugCheckParameter1 + 856);
    if ( !v26 )
    {
      goto LABEL_46;
    }
  }
  else
  {
    if ( (char)v21 < 16 )
    {
      v38 = v21 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
      if ( __OFSUB__(v38, v21) || v38 == v21 )
      {
        v38 = *(char *)(BugCheckParameter1 + 563);
      }
      v22 = v21 + *(char *)(BugCheckParameter1 + 870);
      if ( v22 <= v38 )
      {
        v22 = v38;
      }
      v37 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
      if ( (unsigned __int8)(v37 >> 4) > v22 )
      {
        v22 = (unsigned __int8)(v37 >> 4);
      }
      if ( v22 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
      {
        v22 = 15;
      }
    }
    v26 = *(_DWORD *)(BugCheckParameter1 + 856);
    if ( !v26 )
    {
      goto LABEL_46;
    }
  }
  _BitScanReverse((unsigned int *)&v26, v26);
  v39 = 0;
  if ( v22 < v26 )
  {
    v22 = v26;
  }
LABEL_46:
  v27 = *(char *)(BugCheckParameter1 + 195);
  v39 = v22;
  if ( v22 != v27 )
  {
    if ( (_KTHREAD *)BugCheckParameter1 != CurrentThread || CurrentPrcb->NestingLevel )
    {
      updated = *(_QWORD *)(BugCheckParameter1 + 72);
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, BugCheckParameter1, 0LL);
      SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v35 = *SchedulerAssist;
        do
        {
          v36 = v35;
          v35 = _InterlockedCompareExchange(SchedulerAssist, v35 & 0xFFDFFFFF, v35);
        }
        while ( v36 != v35 );
        if ( (v35 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick();
        }
      }
      _enable();
    }
    v30 = updated + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(BugCheckParameter1);
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 5u);
    }
    v31 = (unsigned __int64 *)v39;
    *(_QWORD *)(BugCheckParameter1 + 32) = v30;
    KiSetPriorityThread(BugCheckParameter1, &v40, v31);
  }
  v32 = *(volatile signed __int32 **)(BugCheckParameter1 + 232);
  if ( v32 && (*(_BYTE *)v32 & 0x7F) == 0x15 )
  {
    KiPriQueueThreadPriorityChanged(v32, BugCheckParameter1);
  }
  else
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  if ( v40.Next )
  {
    v33 = 0;
    v40.Next = v40.Next->Next;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb);
      Next = v40.Next;
      ++v33;
      if ( v40.Next )
      {
        v40.Next = v40.Next->Next;
      }
      if ( (v33 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
  }
  KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
  KiCheckForThreadDispatch(CurrentPrcb, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 )
  {
    EtwTracePriority(BugCheckParameter1, 0x531u, v19, v2, &v39);
  }
  return v19;
}
