/*
 * XREFs of FseFreeSocketOpContext @ 0x1401BF974
 * Callers:
 *     FseWskAcceptEvent @ 0x1401BD510 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1401BD9D0 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1401BDA70 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401BDB2C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401BFCE0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1401BFE30 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1401BFF70 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1401C1580 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1401C16B0 (OnCloseSocketComplete.c)
 * Callees:
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     FseCleanupSocketOpContext @ 0x1401BF754 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreeSocketOpContext(_QWORD *P)
{
  if ( P )
  {
    if ( *((_BYTE *)P + 16) )
    {
      FseDereference(P[4] + 8LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
          P);
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 0x74537346u);
    }
  }
}
