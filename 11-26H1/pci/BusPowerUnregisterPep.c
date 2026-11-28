/*
 * XREFs of BusPowerUnregisterPep @ 0x14006F900
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 */

char __fastcall BusPowerUnregisterPep(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      LOBYTE(v2) = WPP_RECORDER_SF_D(
                     *(_QWORD *)(a1 + 1256),
                     4,
                     5,
                     10,
                     (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
                     *(_DWORD *)(a1 + 324));
  }
  if ( *(_QWORD *)(a1 + 1232) )
  {
    *(_QWORD *)(a1 + 1232) = 0LL;
    LOBYTE(v2) = PoFxUnregisterDevice();
  }
  return (char)v2;
}
