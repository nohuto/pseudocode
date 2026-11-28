/*
 * XREFs of PciDisablePme @ 0x14000ABFC
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     ExpressRootPortAckPmeEvent @ 0x140007D10 (ExpressRootPortAckPmeEvent.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     PciAdjustPmeEnable @ 0x140017494 (PciAdjustPmeEnable.c)
 */

char __fastcall PciDisablePme(__int64 a1)
{
  _UNKNOWN **v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1712) & 0x800LL) != 0 )
  {
    PciAdjustPmeEnable(a1, 0LL, 0LL);
    v2 = *(_UNKNOWN ***)(a1 + 144);
    if ( *((_DWORD *)v2 + 80) == 3 )
    {
      if ( (*((_DWORD *)v2[21] + 18) & 4) != 0
        || (PciSystemWideHackFlags & 0x80u) != 0LL
        || (LOBYTE(v2) = WPP_MAIN_CB.Dpc.DeferredContext, ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0) )
      {
        v2 = *(_UNKNOWN ***)(a1 + 144);
        v3 = v2[22];
        if ( v3 )
        {
          v4 = v3[126];
          if ( *(_DWORD *)v4 != 4 )
          {
            if ( *(_DWORD *)v4 == 5 )
            {
              v4 = *(_QWORD *)(v4 + 2496);
            }
            else
            {
              if ( *(_DWORD *)v4 != 6 )
                return (char)v2;
              v4 = *(_QWORD *)(v4 + 2928);
            }
          }
          if ( v4 )
            LOBYTE(v2) = ExpressRootPortAckPmeEvent(v4);
        }
      }
    }
  }
  else
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        LOBYTE(v2) = WPP_RECORDER_SF_Dq(
                       *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                       4,
                       6,
                       45,
                       (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
                       a1);
    }
  }
  return (char)v2;
}
