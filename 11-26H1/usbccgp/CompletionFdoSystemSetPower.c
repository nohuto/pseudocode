/*
 * XREFs of CompletionFdoSystemSetPower @ 0x14000C3E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     MapSystemStateToDeviceState @ 0x14000C74C (MapSystemStateToDeviceState.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char v4; // r12
  _IRP *v6; // rsi
  int Status; // eax
  unsigned int LowPart; // r15d
  POWER_STATE v9; // ebx
  int v10; // eax
  int v11; // edx
  int v12; // r15d
  int v13; // eax
  int v14; // edx
  KIRQL v15; // r14
  LONG StateEvent; // eax
  unsigned int v18; // ecx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v6 = a2;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  Status = a2->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1368),
        (_DWORD)a2,
        8,
        15,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        Status);
    }
    goto LABEL_24;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a3 + 1368),
        4u,
        3u,
        0x12u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        1,
        1);
    v13 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1368),
        v14,
        8,
        19,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v13);
    }
    v12 = v6->IoStatus.Status;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
    if ( (*(_DWORD *)(a3 + 1228) & 1) != 0 )
    {
      StateEvent = KeReadStateEvent((PRKEVENT)(a3 + 312));
      v18 = *(_DWORD *)(a3 + 1228) & 0xFFFFFFFE;
      *(_DWORD *)(a3 + 1228) = v18;
      if ( StateEvent )
        v4 = 1;
      else
        *(_DWORD *)(a3 + 1228) = v18 | 4;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v15);
    if ( v4 )
      AllocateWorker(a3, (__int64)IdleTimerEnableWorker, 0LL);
    goto LABEL_20;
  }
  if ( LowPart != 2 && LowPart != 3 && LowPart != 4 && LowPart - 5 > 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a3 + 1368),
        2u,
        8u,
        0x14u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        LowPart);
LABEL_24:
    v12 = v6->IoStatus.Status;
LABEL_20:
    PoStartNextPowerIrp(v6);
    v6->IoStatus.Status = v12;
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(a3, (__int64)v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v6, 0x20u);
    return 3221225494LL;
  }
  v9.SystemState = MapSystemStateToDeviceState(a3, LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1368),
      4u,
      3u,
      0x10u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a3 + 32),
      LowPart,
      v9.SystemState);
  v10 = FdoSendSetPowerRequest(v9, (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetDx, v6, a3);
  v12 = v10;
  if ( v10 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1368),
        v11,
        8,
        17,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v10);
    }
    goto LABEL_20;
  }
  return 3221225494LL;
}
