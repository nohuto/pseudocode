/*
 * XREFs of CallbackFdoWaitWake @ 0x14000CD70
 * Callers:
 *     <none>
 * Callees:
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall CallbackFdoWaitWake(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v6; // bl
  int Status; // esi
  int v8; // edx
  int v9; // eax
  int v10; // edx
  KIRQL v11; // bp
  int v12; // edx

  v6 = 1;
  Status = IoStatus->Status;
  if ( IoStatus->Status >= 0 && *(_DWORD *)(Context + 4) != 1 )
  {
    v9 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, Context);
    Status = v9;
    if ( v9 == 259 || v9 == -2147483631 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 344));
      if ( !KeReadStateEvent((PRKEVENT)(Context + 312)) )
      {
        *(_DWORD *)(Context + 1228) |= 8u;
        v6 = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 344), v11);
      if ( !v6 )
        return;
      Status = AllocateWorker(Context, (__int64)WaitWakeFinishCompletionWorker, 0LL);
      if ( Status >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(Context + 1368),
            v12,
            3,
            26,
            (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
            *(_QWORD *)(Context + 32));
        }
        return;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 1368),
        v10,
        8,
        27,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(Context + 32));
    }
  }
  if ( !*(_BYTE *)(Context + 1362) )
  {
    v8 = Status;
LABEL_4:
    CompleteAllPdoWaitWakeIrps((char *)Context, v8);
    return;
  }
  if ( *(_DWORD *)(Context + 576) == 2 )
  {
    v8 = -1073741536;
    goto LABEL_4;
  }
  FinishWaitWakeCompletionForFunctionSuspend((PVOID)Context);
}
