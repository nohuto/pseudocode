/*
 * XREFs of ExReleaseFastMutexUnsafe
 * Callers:
 *     CmKtmNotification
 *     CmNotifyRunDown
 *     CmObliterateRMTxArray
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpInitCmRM
 *     CmpIsCmRm
 *     CmpLazyCommitWorker
 *     CmpLogCheckpoint
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpPrepareLightWeightTransaction
 *     CmpRunDownCmRM
 *     CmpTransInitializeTransaction
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmRmFinalizeRecovery
 *     CmSnapshotRMTxArray
 *     DifExReleaseFastMutexUnsafeWrapper
 *     DifKeReleaseGuardedMutexUnsafeWrapper
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     ExReleaseFastMutexUnsafeAndLeaveCriticalRegion
 *     FsRtlCancelNotify
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 *     FsRtlOplockGetAnyBreakOwnerProcess
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeOplock
 *     KeInitSystem
 *     KeReleaseGuardedMutexUnsafe
 *     KeStartDynamicProcessor
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetEnvironmentVariableEx
 *     NtNotifyChangeMultipleKeys
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryEnvironmentVariableInfoEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 *     NtSetSystemEnvironmentValue
 *     SepNotifyFileSystems
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeUnregisterLogonSessionTerminatedRoutine
 *     SeUnregisterLogonSessionTerminatedRoutineEx
 *     UNLOCK_TRANSACTION_LIST
 * Callees:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     HvlNotifyLongSpinWait
 *     KeAbPreWakeupThread
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 */

void __stdcall ExReleaseFastMutexUnsafe(PFAST_MUTEX FastMutex)
{
  unsigned __int64 v1; // rdx
  PFAST_MUTEX v2; // r15
  signed __int32 v3; // eax
  int v4; // edx
  int v5; // r8d
  signed __int32 v6; // ett
  _KEVENT *p_Event; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rdi
  void *v10; // r8
  LIST_ENTRY *p_WaitListHead; // r12
  __int64 Flink; // rbx
  __int64 v13; // r14
  __int64 *v14; // rax
  char v15; // al
  char v16; // r13
  __int64 v17; // rdi
  unsigned int v18; // r15d
  int v19; // eax
  __int64 v20; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rsi
  char v25; // al
  __int64 v26; // r9
  __int64 v27; // rdi
  unsigned __int8 v28; // r12
  int v29; // r13d
  struct _KPRCB *v30; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v32; // al
  signed __int8 v33; // tt
  signed __int8 v34; // al
  signed __int8 v35; // tt
  char v36; // cl
  struct _KPRCB *v37; // rcx
  signed __int32 *v38; // r8
  int *v39; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int32 v41; // eax
  unsigned __int32 v42; // ett
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  char Priority; // [rsp+88h] [rbp+10h]
  unsigned __int16 v47; // [rsp+90h] [rbp+18h]
  struct _KPRCB *v48; // [rsp+98h] [rbp+20h]

  v2 = FastMutex;
  FastMutex->Owner = 0LL;
  v3 = _InterlockedCompareExchange(&FastMutex->Count, 1, 0);
  if ( v3 )
  {
    do
    {
      v4 = -1;
      v5 = v3 & 2;
      if ( (v3 & 2) != 0 )
      {
        v4 = 1;
      }
      v1 = (unsigned int)(v3 + v4);
      v6 = v3;
      v3 = _InterlockedCompareExchange(&FastMutex->Count, v1, v3);
    }
    while ( v6 != v3 );
    if ( !v5 )
    {
      p_Event = &FastMutex->Event;
      Priority = KeGetCurrentThread()->Priority;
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
      v48 = CurrentPrcb;
      KiAcquireKobjectLockSafe(&p_Event->Header.Lock);
      p_WaitListHead = &v2->Event.Header.WaitListHead;
      v2->Event.Header.SignalState = 1;
      Flink = (__int64)v2->Event.Header.WaitListHead.Flink;
      while ( 1 )
      {
        if ( (LIST_ENTRY *)Flink == p_WaitListHead )
        {
LABEL_27:
          _InterlockedAnd(&p_Event->Header.Lock, 0xFFFFFF7F);
          if ( Priority )
          {
            Next = CurrentPrcb->DeferredReadyListHead.Next;
            if ( Next )
            {
              KeAbPreWakeupThread((AutoBoost *)&Next[-27], (struct _KTHREAD *)v2, v10);
            }
          }
          KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, CurrentIrql);
          goto LABEL_29;
        }
        v13 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink || (v14 = *(__int64 **)(Flink + 8), *v14 != Flink) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        v15 = *(_BYTE *)(Flink + 16);
        if ( v15 == 1 )
        {
          break;
        }
        if ( v15 == 2 )
        {
          *(_BYTE *)(Flink + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(Flink + 24), (LIST_ENTRY *)Flink);
LABEL_26:
          v19 = v2->Event.Header.SignalState - 1;
          v2->Event.Header.SignalState = v19;
          if ( !v19 )
          {
            goto LABEL_27;
          }
LABEL_23:
          Flink = v13;
        }
        else
        {
          if ( v15 != 4 )
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, Flink, 256LL, 0LL);
            goto LABEL_23;
          }
          *(_BYTE *)(Flink + 17) = 5;
          v2->Event.Header.SignalState = 0;
          KiInsertQueueDpc(*(_QWORD *)(Flink + 24), (__int64)p_Event, Flink, 0LL, 0);
          Flink = v13;
        }
      }
      v16 = 0;
      v17 = *(_QWORD *)(Flink + 24);
      v18 = 0;
      v47 = *(_WORD *)(Flink + 18);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 64), 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v17 + 64) );
      }
      if ( *(_BYTE *)(v17 + 388) == 5 )
      {
        v16 = KiSignalThread((__int64)v48, v17, v47, Flink);
        if ( v16 )
        {
          v39 = *(int **)(Flink + 32);
          if ( (*(_BYTE *)v39 & 0x7F) == 2 )
          {
            KiWaitSatisfyMutant(v39, (struct _KTHREAD *)v17, v48);
          }
        }
      }
      v2 = FastMutex;
      *(_QWORD *)(v17 + 64) = 0LL;
      CurrentPrcb = v48;
      ++*(_BYTE *)(Flink + 17);
      if ( !v16 )
      {
        goto LABEL_23;
      }
      goto LABEL_26;
    }
  }
LABEL_29:
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v20 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v22 = 0LL;
    v23 = **(_QWORD **)(CurrentThread + 1136);
    while ( 1 )
    {
      if ( (unsigned int)v22 >= *(unsigned __int8 *)(v23 + 14) )
      {
        v27 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, (ULONG_PTR)v2, 0LL, 0LL);
        }
        goto LABEL_53;
      }
      v24 = 48 * v22;
      v25 = *(_BYTE *)(48 * v22 + v23 + 49);
      if ( (v25 & 0x10) == 0 )
      {
        v26 = *(_QWORD *)(v24 + v23 + 16);
        if ( (*(_BYTE *)(v24 + v23 + 48) & 2) != 0 )
        {
          v26 = *(_QWORD *)(v26 + 24);
        }
        if ( (PFAST_MUTEX)v26 == v2 )
        {
          v27 = v24 + v23 + 16;
          if ( (v25 & 2) != 0 )
          {
            break;
          }
        }
      }
      v22 = (unsigned int)(v22 + 1);
    }
    v28 = -1;
    v29 = 1;
    *(_BYTE *)(v24 + v23 + 49) = v25 & 0xFC | 1;
    if ( (*(_BYTE *)(v24 + v23 + 48) & 2) != 0 )
    {
      v28 = KeGetCurrentIrql();
      if ( v28 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(CurrentThread) = 2;
        KiRaiseIrqlProcessIrqlFlags(v28, CurrentThread);
      }
      v30 = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)v30->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v41 = *SchedulerAssist;
        do
        {
          CurrentThread = v41;
          LODWORD(CurrentThread) = v41 & 0xFFDFFFFF;
          v42 = v41;
          v41 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v41 & 0xFFDFFFFF, v41);
        }
        while ( v42 != v41 );
        if ( (v41 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
      _enable();
      v29 = 0;
      _m_prefetchw((const void *)(v24 + v23 + 51));
      v32 = *(_BYTE *)(v24 + v23 + 51);
      do
      {
        v33 = v32;
        v32 = _InterlockedCompareExchange8((volatile signed __int8 *)(v24 + v23 + 51), v32 | 1, v32);
      }
      while ( v33 != v32 );
      if ( (v32 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v24 + v23 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v24 + v23 + 51));
          v34 = *(_BYTE *)(v24 + v23 + 51);
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange8((volatile signed __int8 *)(v24 + v23 + 51), v34 | 1, v34);
          }
          while ( v35 != v34 );
        }
        while ( (v34 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v24 + v23 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v24 + v23 + 51), 0xFEu);
    }
    v36 = *(_BYTE *)(v24 + v23 + 52);
    v20 = *(_QWORD *)(v24 + v23 + 56);
    *(_DWORD *)(v24 + v23 + 56) = 0;
    *(_QWORD *)v27 = 0LL;
    *(_WORD *)(v24 + v23 + 48) = 0;
    *(_WORD *)(v27 - 48LL * (v36 & 0x7F) - 8) |= 1 << (v36 & 0x7F);
    if ( v29 )
    {
LABEL_53:
      v37 = KeGetCurrentPrcb();
      v38 = (signed __int32 *)v37->SchedulerAssist;
      if ( v38 )
      {
        _m_prefetchw(v38);
        v43 = *v38;
        do
        {
          v44 = v43;
          v43 = _InterlockedCompareExchange(v38, v43 & 0xFFDFFFFF, v43);
        }
        while ( v44 != v43 );
        if ( (v43 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
      _enable();
      goto LABEL_60;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(v28);
LABEL_60:
    if ( (_DWORD)v20 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(volatile signed __int32 **)(v27 - 48LL * (*(_BYTE *)(v27 + 36) & 0x7F) - 16),
        (__int64)v2,
        v20,
        0LL);
    }
  }
  else
  {
    LegacyAutoBoost::KiAbPostRelease((ULONG_PTR)v2, (void *)v1);
  }
}
