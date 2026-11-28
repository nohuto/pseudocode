/*
 * XREFs of CheckParentIdleWorker @ 0x140005AB0
 * Callers:
 *     <none>
 * Callees:
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x140006948 (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x140007B50 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     SubmitParentIdleIrp @ 0x14000FC80 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x140027E20 (PauseIdleTimer.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

void __fastcall CheckParentIdleWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KIRQL v3; // al
  unsigned int *v4; // r8
  KIRQL v5; // r15
  unsigned int i; // edx
  int *v7; // rdi
  _QWORD *v8; // r14
  __int64 *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rdx

  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v4 = (unsigned int *)*((_QWORD *)Context + 16);
  Context[860] = 0;
  v5 = v3;
  for ( i = 0; i < *v4; ++i )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v4[2 * i + 2] + 64LL) + 304LL) & 0x17) == 0 )
    {
      v7 = (int *)(Context + 688);
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_18:
        KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v5);
        goto LABEL_19;
      }
      v10 = *v7;
      v12 = *((_QWORD *)Context + 171);
      v13 = 22;
LABEL_23:
      LOBYTE(i) = 4;
      WPP_RECORDER_SF_qL(
        v12,
        i,
        7,
        v13,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *((_QWORD *)Context + 82),
        v10);
      goto LABEL_18;
    }
  }
  v7 = (int *)(Context + 688);
  if ( *((_DWORD *)Context + 172) == 1 )
    goto LABEL_17;
  v8 = Context + 1368;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(i) = 4;
    WPP_RECORDER_SF_(*v8, i, 7, 19, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
  }
  v9 = (__int64 *)(Context + 1368);
  if ( *v7 == 2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v5);
    DisableIdleTimer(Context, v14, 1346586964LL);
    if ( !Context[1376] )
      WaitForSignal(Context + 960);
    LOBYTE(v15) = 1;
    EnableIdleTimer(Context, v15, 1346586964LL);
    v7 = (int *)(Context + 688);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
    v9 = (__int64 *)(Context + 1368);
  }
  v10 = *v7;
  if ( *v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    v12 = *v9;
    v13 = 21;
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(i) = 4;
    WPP_RECORDER_SF_(*v8, i, 7, 20, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
  }
  ChangeIdleState(Context, 1LL);
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v5);
  if ( Context[442] == 1 || !Context[440] )
    v11 = PretendToSubmitParentIdleIrp((__int64)Context, *((_IRP **)Context + 82));
  else
    v11 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v11 < 0 )
  {
    CancelFdoIdleIrp(Context, 0LL);
    ChangeIdleState(Context, 0LL);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_19:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  UsbcReleaseRemoveLock(Context, CheckParentIdleWorker);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
