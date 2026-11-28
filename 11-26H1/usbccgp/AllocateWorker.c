/*
 * XREFs of AllocateWorker @ 0x14000521C
 * Callers:
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1400050E0 (PdoIdleCancelComplete.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     AllocateWorkerIfNeeded @ 0x140006D6C (AllocateWorkerIfNeeded.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     CompletionFdoSystemSetPower @ 0x14000C3E0 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoWaitWake @ 0x14000CD70 (CallbackFdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edx
  _QWORD *Pool2; // rbx
  PIO_WORKITEM WorkItem; // rax
  int v9; // edx
  struct _IO_WORKITEM *v10; // r15
  unsigned int v11; // esi
  int v13; // edx
  int v14; // r9d

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v10 = WorkItem;
    if ( WorkItem )
    {
      Pool2[2] = a2;
      Pool2[3] = WorkItem;
      Pool2[4] = a3;
      Pool2[1] = a1;
      *(_DWORD *)Pool2 = 1802661719;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v9) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1368),
            v9,
            3,
            56,
            (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
            a2,
            a3);
        }
      }
      v11 = UsbcAcquireRemoveLock(a1, 1802661719LL, a2);
      if ( (v11 & 0x80000000) == 0 )
      {
        IoQueueWorkItem(v10, UsbcWorkerFunction, CriticalWorkQueue, Pool2);
        return v11;
      }
      ExFreePoolWithTag(Pool2, 0x43627355u);
      IoFreeWorkItem(v10);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v11;
      v14 = 57;
    }
    else
    {
      v11 = -1073741670;
      ExFreePoolWithTag(Pool2, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v11;
      v14 = 55;
    }
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v13, 8, v14, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    return v11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 54, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
  }
  return 3221225626LL;
}
