/*
 * XREFs of UsbcReleaseRemoveLock @ 0x140005FE0
 * Callers:
 *     ParentResetOrCyclePort @ 0x140001AF0 (ParentResetOrCyclePort.c)
 *     CompletionPdoSelectInterface @ 0x140002A70 (CompletionPdoSelectInterface.c)
 *     DispatchPdoPower @ 0x140004BA4 (DispatchPdoPower.c)
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1400050E0 (PdoIdleCancelComplete.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     PdoIdleCancelCompleteWorker @ 0x140005990 (PdoIdleCancelCompleteWorker.c)
 *     UsbcWorkerFunction @ 0x140005A30 (UsbcWorkerFunction.c)
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     USBC_PnpComplete @ 0x140005E00 (USBC_PnpComplete.c)
 *     CompletionFdoDeviceSetPower @ 0x140005E90 (CompletionFdoDeviceSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     CallbackFdoDeviceSetD0 @ 0x140006CC0 (CallbackFdoDeviceSetD0.c)
 *     IdleFinishCompletionWorker @ 0x1400070E0 (IdleFinishCompletionWorker.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140008520 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     WaitWakeCancelComplete @ 0x140009820 (WaitWakeCancelComplete.c)
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x14000A070 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000A5D8 (CancelRemoteWakeNotificationIrp.c)
 *     CallbackFdoDeviceSetDx @ 0x14000ACC0 (CallbackFdoDeviceSetDx.c)
 *     CompletionFdoSystemQueryPower @ 0x14000C1D0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x14000C3E0 (CompletionFdoSystemSetPower.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     CompletePdoWaitWakeIrp @ 0x14000DDA8 (CompletePdoWaitWakeIrp.c)
 *     CallbackFdoDeviceQueryPower @ 0x14000E530 (CallbackFdoDeviceQueryPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000EAA0 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     PdoInvokeIdleCallbackWorker @ 0x14002C800 (PdoInvokeIdleCallbackWorker.c)
 *     USBC_ParentSystemControl @ 0x14002CB98 (USBC_ParentSystemControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *i; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD *)(a1 + 232);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)*i;
    if ( i[3] == a2 )
    {
      if ( (_QWORD *)v6[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
