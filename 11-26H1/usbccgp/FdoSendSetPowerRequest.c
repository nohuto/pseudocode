/*
 * XREFs of FdoSendSetPowerRequest @ 0x140006A68
 * Callers:
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     CompletionFdoSystemSetPower @ 0x14000C3E0 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoWaitWake @ 0x14000CD70 (CallbackFdoWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     AllocateWorkerIfNeeded @ 0x140006D6C (AllocateWorkerIfNeeded.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall FdoSendSetPowerRequest(
        POWER_STATE PowerState,
        PREQUEST_POWER_COMPLETE CompletionFunction,
        void *a3,
        __int64 a4)
{
  char v4; // r13
  NTSTATUS v8; // eax
  int v9; // edx
  unsigned __int32 v10; // r14d
  KSPIN_LOCK *v12; // r14
  KIRQL v13; // al
  int v14; // edx
  KIRQL v15; // r15
  int v16; // edx

  v4 = 0;
  if ( PowerState.SystemState != PowerSystemWorking )
  {
LABEL_2:
    v8 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a4 + 32), 2u, PowerState, CompletionFunction, a3, 0LL);
    v10 = v8;
    if ( v8 != 259 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a4 + 1368),
          v9,
          8,
          72,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a4 + 32),
          v8);
      }
      if ( PowerState.SystemState == PowerSystemWorking
        && (int)AllocateWorkerIfNeeded(a4, UnblockWorkBlockedOnPendingParentD0) < 0 )
      {
        UnblockWorkBlockedOnPendingParentD0((PVOID)a4);
      }
      if ( v4 )
      {
        UsbcReleaseRemoveLock(a4, (__int64)gSetD0Tag);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), gSetD0Tag, 0x20u);
      }
    }
    return v10;
  }
  v12 = (KSPIN_LOCK *)(a4 + 344);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
  v15 = v13;
  if ( !*(_DWORD *)(a4 + 336) )
  {
    *(_DWORD *)(a4 + 336) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a4 + 1368),
        v14,
        3,
        71,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a4 + 32));
    }
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = 1;
    KeReleaseSpinLock(v12, v15);
    if ( !CompletionFunction )
    {
      UsbcAcquireRemoveLock(a4, 1601662800, gSetD0Tag);
      CompletionFunction = (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0;
      v4 = 1;
    }
    goto LABEL_2;
  }
  KeReleaseSpinLock(v12, v13);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a4 + 1368),
      v16,
      3,
      70,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a4 + 32));
  }
  return 2147483665LL;
}
