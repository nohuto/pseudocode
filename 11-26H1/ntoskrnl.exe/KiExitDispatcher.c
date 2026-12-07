/*
 * XREFs of KiExitDispatcher
 * Callers:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpPostStackOverflow
 *     FsRtlReleaseHeaderMutex
 *     IopCompleteIrpInFileObjectList
 *     IopPassiveInterruptDpc
 *     IopReleaseFileObjectLock
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx2
 *     IoSetIoCompletionEx3
 *     KeAdjustTimerDelayProcess
 *     KeAlertMultipleThreadByThreadId
 *     KeAlertThread
 *     KeAlertThreadByThreadIdEx
 *     KeDeleteMutant
 *     KeForceResumeProcess
 *     KeForceResumeThread
 *     KeFreezeProcess
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KeInsertQueueApc
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRequestTerminationThread
 *     KeResumeThread
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSetTimer
 *     KeSetTimerEx
 *     KeSignalGate
 *     KeSuspendThread
 *     KeThawMultiProcess
 *     KeTimeOutQueueWaiters
 *     KeWakeWaitChain
 *     KiInsertQueue
 *     KiRundownMutants
 *     KiSchedulerApc
 *     KiSetSystemTimeDpc
 *     KiSetTimerEx
 *     MiReleaseControlAreaWaiters
 *     NtReleaseWorkerFactoryWorker
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquireMultiplePrcbLocks
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeliverApc
 *     KiDirectSwitchThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiUpdatePriorityMatrixForRunningTransition
 */

void __fastcall KiExitDispatcher(__int64 a1, struct _KTHREAD *a2, int a3, unsigned int a4, unsigned __int8 a5)
{
  char v6; // bl
  unsigned __int64 v9; // rdi
  _KTHREAD *v10; // rax
  __int64 v11; // rbp
  _KTHREAD *v12; // rcx
  unsigned __int8 v13; // al
  __int64 v14; // rbx
  struct _KTHREAD *v15; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v16; // r8
  bool v17; // al
  __int64 v18; // r8
  int v19; // edx
  bool v20; // r9
  unsigned __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  int v22; // [rsp+28h] [rbp-30h] BYREF
  __int128 v23; // [rsp+2Ch] [rbp-2Ch]
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v6 = (unsigned __int8)a2 & 1;
  if ( *(_QWORD *)(a1 + 11656)
    && (!v6 && ((unsigned __int8)a2 & 4) == 0
     || !KiDirectSwitchThread((struct _KPRCB *)a1, (struct _KTHREAD *)a4, ((unsigned __int8)a2 & 2) != 0)) )
  {
    KiProcessThreadWaitList((struct _KPRCB *)a1, a3, a4, 0);
  }
  if ( v6 )
  {
    v12 = *(_KTHREAD **)(a1 + 8);
    v13 = a5;
    v12->MiscFlags |= 4u;
    v12->WaitIrql = v13;
    return;
  }
  v9 = a5;
  v10 = *(_KTHREAD **)(a1 + 16);
  if ( a5 < 2u )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( v10 )
    {
      KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)v11, a2);
      v24 = a1;
      v21 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      KiAcquireMultiplePrcbLocks((__int64)&v24, 1u);
      v14 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      KiCaptureTotalCyclesCurrentThread(a1, v11);
      KiUpdatePriorityMatrixForRunningTransition(a1, v14);
      *(_BYTE *)(v11 + 643) = 32;
      *(_BYTE *)(v11 + 390) = v9;
      KiQueueReadyThread((struct _KPRCB *)a1, (__int64 *)&v21, (__int64 *)v11, 0);
      LOBYTE(v14) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))KiSwapContext)(v11, v14, (unsigned __int8)v9);
      KiAbProcessPostContextSwitch(v11, v15, v16);
      if ( !(_BYTE)v14 )
      {
        goto LABEL_12;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v11 + 116) & 0x40) == 0 )
      {
LABEL_12:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v9);
        }
        __writecr8(v9);
        return;
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
    }
    __writecr8(1uLL);
    *(_DWORD *)(v11 + 116) &= ~0x40u;
    KiDeliverApc(0, 0LL, 0LL);
    goto LABEL_12;
  }
  if ( v10 && !*(_BYTE *)(a1 + 14650) )
  {
    if ( *(_BYTE *)(a1 + 32) )
    {
      *(_BYTE *)(a1 + 6) = 1;
    }
    else
    {
      v23 = 0LL;
      if ( (KiTrapFeatures & 0x10) != 0 )
      {
        v17 = HalpDisableInterrupts();
        v19 = *(_DWORD *)(v18 + 168);
        v20 = v17;
        *(_DWORD *)(v18 + 168) = v19 | 4;
        if ( !v19 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v20 )
        {
          _enable();
        }
      }
      v22 = 5;
      HalpInterruptSendIpi((__int64)&v22, 0x2Fu);
    }
  }
}
