/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x140014FB0
 * Callers:
 *     <none>
 * Callees:
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 171),
      4,
      3,
      25,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  if ( Context[1362] )
  {
    if ( *((_DWORD *)Context + 144) != 2 )
    {
      FinishWaitWakeCompletionForFunctionSuspend(Context);
      return;
    }
    v2 = -1073741536;
  }
  else
  {
    v2 = 0;
  }
  CompleteAllPdoWaitWakeIrps(Context, v2);
}
