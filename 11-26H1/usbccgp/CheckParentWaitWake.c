/*
 * XREFs of CheckParentWaitWake @ 0x140009264
 * Callers:
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoWaitWake @ 0x140008FF4 (DispatchPdoWaitWake.c)
 *     WaitWakeCancelComplete @ 0x140009820 (WaitWakeCancelComplete.c)
 *     CompletePdoWaitWakeIrp @ 0x14000DDA8 (CompletePdoWaitWakeIrp.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     CancelParentWaitWakeArg @ 0x1400098FC (CancelParentWaitWakeArg.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400099E4 (WPP_RECORDER_SF_qDD.c)
 *     SubmitParentWaitWakeIrp @ 0x14000AC30 (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(char *Context)
{
  _QWORD *v2; // rsi
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // r14
  char v6; // cl
  int v7; // eax
  unsigned __int32 v8; // edi

  v2 = Context + 1368;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *v2,
      4,
      3,
      33,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v4 = *((_DWORD *)Context + 102);
  v5 = v3;
  v6 = Context[440];
  if ( !v4 )
  {
    if ( v6 )
    {
      v8 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
      CancelParentWaitWakeArg(Context, v8);
      return;
    }
    goto LABEL_5;
  }
  if ( v6 )
  {
LABEL_5:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qDD(
        *v2,
        v4,
        3,
        34,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)Context + 4),
        Context[440],
        *((_DWORD *)Context + 102));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v5);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
  v7 = SubmitParentWaitWakeIrp(Context);
  if ( v7 < 0 )
    CompleteAllPdoWaitWakeIrps(Context, v7);
}
