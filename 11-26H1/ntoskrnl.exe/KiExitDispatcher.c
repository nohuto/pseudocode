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

void __fastcall KiExitDispatcher(struct _KPRCB *a1, struct _KTHREAD *a2, int a3, unsigned int a4, unsigned __int8 a5)
{
  char v6; // bl
  unsigned __int64 v9; // rdi
  _KTHREAD *NextThread; // rax
  _KTHREAD *v11; // rbp
  _KTHREAD *CurrentThread; // rcx
  unsigned __int8 v13; // al
  _KTHREAD *v14; // rbx
  struct _KTHREAD *v15; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v16; // r8
  bool v17; // al
  __int64 v18; // r8
  int v19; // edx
  bool v20; // r9
  unsigned __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  int v22; // [rsp+28h] [rbp-30h] BYREF
  __int128 v23; // [rsp+2Ch] [rbp-2Ch]
  struct _KPRCB *v24; // [rsp+60h] [rbp+8h] BYREF

  v6 = (unsigned __int8)a2 & 1;
  if ( a1->DeferredReadyListHead.Next
    && (!v6 && ((unsigned __int8)a2 & 4) == 0
     || !KiDirectSwitchThread(a1, (struct _KTHREAD *)a4, ((unsigned __int8)a2 & 2) != 0)) )
  {
    KiProcessThreadWaitList(a1, a3, a4, 0);
  }
  if ( v6 )
  {
    CurrentThread = a1->CurrentThread;
    v13 = a5;
    CurrentThread->MiscFlags |= 4u;
    CurrentThread->WaitIrql = v13;
    return;
  }
  v9 = a5;
  NextThread = a1->NextThread;
  if ( a5 < 2u )
  {
    v11 = a1->CurrentThread;
    if ( NextThread )
    {
      KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)v11, a2);
      v24 = a1;
      v21 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
      KiAcquireMultiplePrcbLocks((__int64)&v24, 1u);
      v14 = a1->NextThread;
      a1->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread(a1, (__int64)v11);
      KiUpdatePriorityMatrixForRunningTransition(a1, v14);
      v11->WaitReason = 32;
      v11->WaitIrql = v9;
      KiQueueReadyThread(a1, (__int64 *)&v21, (__int64 *)&v11->Header.Lock, 0);
      LOBYTE(v14) = ((__int64 (__fastcall *)(_KTHREAD *, _KTHREAD *, _QWORD))KiSwapContext)(
                      v11,
                      v14,
                      (unsigned __int8)v9);
      KiAbProcessPostContextSwitch((__int64)v11, v15, v16);
      if ( !(_BYTE)v14 )
      {
        goto LABEL_12;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
    }
    else
    {
      if ( (v11->MiscFlags & 0x40) == 0 )
      {
LABEL_12:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
        }
        __writecr8(v9);
        return;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
    }
    __writecr8(1uLL);
    v11->MiscFlags &= ~0x40u;
    KiDeliverApc(0, 0LL, 0LL);
    goto LABEL_12;
  }
  if ( NextThread && !a1->DpcRoutineActive )
  {
    if ( a1->NestingLevel )
    {
      a1->InterruptRequest = 1;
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
