/*
 * XREFs of PciBus_SendWWPassive
 * Callers:
 *     PciBus_SendCancelWW
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_WakeStateM
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciBus_SendWWPassive(__int64 a1)
{
  __int64 v2; // r8
  POWER_STATE v3; // r8d
  __int64 v4; // r8

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1 + 1256),
      4u,
      5u,
      0x16u,
      (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      *(_DWORD *)(a1 + 324));
  }
  v2 = *(_QWORD *)(a1 + 440);
  *(_BYTE *)(a1 + 456) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(a1 + 320) == 3
         && ((*(_BYTE *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || (TestOscOverride[0] & 4) != 0)
         && *(_QWORD *)(a1 + 176) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(a1 + 420);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(a1 + 296),
    0,
    v3,
    (PREQUEST_POWER_COMPLETE)PciBus_WaitWakeCompletion,
    (PVOID)a1,
    (PIRP *)(a1 + 448));
  PciBus_WakeStateM(a1, 3LL, v4);
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 136) + 1256LL),
        4u,
        5u,
        0x17u,
        (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(_QWORD *)(a1 + 136), 7);
  }
}
