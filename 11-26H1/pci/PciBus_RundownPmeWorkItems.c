/*
 * XREFs of PciBus_RundownPmeWorkItems @ 0x140028FE4
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_Dqi @ 0x1400291F8 (WPP_RECORDER_SF_Dqi.c)
 */

void __fastcall PciBus_RundownPmeWorkItems(__int64 a1, __int64 a2, int a3)
{
  int v4; // r8d

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Dqi(*(_QWORD *)(a1 + 1248), *(_DWORD *)(a1 + 324), a3, 21);
  }
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, File, 1u, 0x20u) >= 0 )
  {
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_Dqi(*(_QWORD *)(a1 + 1248), *(_DWORD *)(a1 + 324), v4, 23);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Dq(
      *(_QWORD *)(a1 + 1248),
      3u,
      2u,
      0x16u,
      (__int64)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids,
      *(_DWORD *)(a1 + 324),
      a1);
  }
}
