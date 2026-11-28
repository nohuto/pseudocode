/*
 * XREFs of FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x14000CD70 (CallbackFdoWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014FB0 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     IdleFinishCompletionWorker @ 0x1400070E0 (IdleFinishCompletionWorker.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 */

void __fastcall FinishWaitWakeCompletionForFunctionSuspend(char *Context)
{
  KSPIN_LOCK *v1; // r14
  void *v3; // rdi
  char v4; // bp
  __int64 v5; // rsi
  int v6; // edx
  KIRQL v7; // r15
  void *v8; // rax
  KIRQL v9; // r15
  int v10; // edx

  v1 = (KSPIN_LOCK *)(Context + 400);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 171),
      v6,
      3,
      24,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  }
  v8 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v8 )
  {
    v3 = v8;
    *((_QWORD *)Context + 48) = 0LL;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock(v1, v7);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v10 = *((_DWORD *)Context + 307);
  if ( (v10 & 0x20) != 0 )
  {
    v5 = *((_QWORD *)Context + 154);
    *((_DWORD *)Context + 307) = v10 & 0xFFFFFFDF;
    v4 = 1;
    *((_QWORD *)Context + 154) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v9);
  if ( v4 && (int)AllocateWorker((__int64)Context, (__int64)IdleFinishCompletionWorker, v5) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v5);
  CheckParentWaitWake(Context);
  if ( v3 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v3);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v3, 0x20u);
  }
}
