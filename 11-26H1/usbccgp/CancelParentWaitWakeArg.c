/*
 * XREFs of CancelParentWaitWakeArg @ 0x1400098FC
 * Callers:
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     CancelParentWaitWake @ 0x14000A050 (CancelParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall CancelParentWaitWakeArg(__int64 a1, int a2)
{
  _IRP *v3; // rdi

  if ( a2 )
  {
    v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    if ( v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1368),
          4u,
          3u,
          0x1Fu,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a1 + 32),
          v3);
      IoCancelIrp(v3);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 396), 1) )
        IofCompleteRequest(v3, 0);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      a2,
      3,
      32,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
}
