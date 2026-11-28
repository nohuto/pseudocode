/*
 * XREFs of PciBus_PowerReference @ 0x1C00026F0
 * Callers:
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C000DE6C (PciBus_CompleteWWPassive.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000ECFC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x1C000EF90 (PciBus_WaitWakeCompletion.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C00108C0 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0010980 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0010AF0 (PciDevice_SetPower.c)
 *     PciDevice_WakeTriggered @ 0x1C0010F84 (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0015EF0 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     BusPowerRegisterPep @ 0x1C002BEA0 (BusPowerRegisterPep.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0037740 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  int v5; // edx
  signed __int32 v6; // ecx
  bool v7; // cl

  v2 = *(_QWORD *)(a1 + 96);
  v4 = a2;
  if ( v2 && *(_BYTE *)(v2 + 12) == 2 )
    return 1;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 720), a2, 5, 19, (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids, v4);
  v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 544));
  if ( *(_QWORD *)(a1 + 712) )
  {
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 712), 0LL, 2LL);
    }
    else if ( v6 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 712), -1LL);
    }
    v7 = (*(_DWORD *)(a1 + 608) & 0x100) != 0;
    if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(a1 + 608) & 0x100) == 0 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 504), Executive, 0, 0, 0LL);
      return 1;
    }
    return v7;
  }
  else
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v5, 5, 20, (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids);
    return 1;
  }
}
