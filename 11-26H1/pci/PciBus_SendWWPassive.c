/*
 * XREFs of PciBus_SendWWPassive @ 0x140019E00
 * Callers:
 *     PciBus_SendCancelWW @ 0x14001C3F0 (PciBus_SendCancelWW.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 */

void __fastcall PciBus_SendWWPassive(__int64 Context)
{
  __int64 v2; // r8
  POWER_STATE v3; // r8d
  int v4; // r8d
  int v5; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_D(
      *(_QWORD *)(Context + 1256),
      4,
      5,
      22,
      (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      *(_DWORD *)(Context + 324));
  }
  v2 = *(_QWORD *)(Context + 440);
  *(_BYTE *)(Context + 456) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 320) == 3
         && ((*(_BYTE *)(*(_QWORD *)(Context + 168) + 72LL) & 4) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0)
         && *(_QWORD *)(Context + 176) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(Context + 420);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(Context + 296),
    0,
    v3,
    (PREQUEST_POWER_COMPLETE)PciBus_WaitWakeCompletion,
    (PVOID)Context,
    (PIRP *)(Context + 448));
  PciBus_WakeStateM(Context, 3, v4);
  if ( *(_QWORD *)(Context + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(Context + 136) + 1256LL),
        v5,
        5,
        23,
        (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
        Context);
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(Context + 136), 7);
  }
}
