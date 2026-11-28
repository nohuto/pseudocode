/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x140006100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x140006948 (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v4; // r15
  char v5; // bp
  _QWORD *v6; // r14
  int v7; // edi
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 Pool2; // rax
  int v12; // edx
  void *v13; // rsi
  KIRQL v14; // r14
  unsigned int v16; // edi
  int v17; // eax
  int Worker; // eax
  int v19; // edx

  v4 = a2;
  v5 = 0;
  v6 = (_QWORD *)(a3 + 1368);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = a2[12];
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qD(
      *v6,
      (_DWORD)a2,
      7,
      28,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *(_QWORD *)(a3 + 32),
      v17);
  }
  v7 = v4[12];
  ChangeIdleState(a3, 3LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_D(*v6, v8, 7, 29, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, *(_DWORD *)(a3 + 4));
  }
  v9 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  if ( v9 != 259 && v9 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(*v6, v10, 8, 30, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, v9);
    }
    v16 = -1073741670;
    goto LABEL_25;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v13 = (void *)Pool2;
  if ( !Pool2 )
  {
    v16 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(*v6, v12, 8, 31, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, 154);
    }
    goto LABEL_25;
  }
  *(_DWORD *)(Pool2 + 8) = v7;
  *(_QWORD *)(Pool2 + 16) = v4;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x10u;
LABEL_9:
    *(_QWORD *)(a3 + 1232) = v13;
    v13 = 0LL;
    goto LABEL_10;
  }
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x20u;
    goto LABEL_9;
  }
  v5 = 1;
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v14);
  if ( !v5 )
    return 3221225494LL;
  Worker = AllocateWorker(a3, (__int64)IdleFinishCompletionWorker, (__int64)v13);
  v16 = Worker;
  if ( Worker >= 0 )
    return 3221225494LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v19,
      8,
      32,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      Worker);
  }
  ExFreePoolWithTag(v13, 0x43627355u);
LABEL_25:
  if ( !*(_BYTE *)(a3 + 1362) || *(_DWORD *)(a3 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a3, v16);
  ChangeIdleState(a3, 0LL);
  KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
  UsbcReleaseRemoveLock(a3, (__int64)v4);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v4, 0x20u);
  return 3221225494LL;
}
