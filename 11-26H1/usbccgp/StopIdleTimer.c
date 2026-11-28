/*
 * XREFs of StopIdleTimer @ 0x140027F60
 * Callers:
 *     DisableIdleTimer @ 0x140007B50 (DisableIdleTimer.c)
 *     TerminateIdleTimer @ 0x140027B44 (TerminateIdleTimer.c)
 *     PauseIdleTimer @ 0x140027E20 (PauseIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

__int64 __fastcall StopIdleTimer(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 704));
    KeFlushQueuedDpcs();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 2, 52, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    return WaitForSignal((PVOID)(a1 + 768));
  }
  return result;
}
