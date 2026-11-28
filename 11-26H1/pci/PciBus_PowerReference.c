/*
 * XREFs of PciBus_PowerReference @ 0x14000B1A0
 * Callers:
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciDispatchPnpPower @ 0x14000ADA0 (PciDispatchPnpPower.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     PciBus_WaitWakeCompletion @ 0x140011300 (PciBus_WaitWakeCompletion.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciBus_RegisterRetireChildPowerIrps @ 0x14001AA20 (PciBus_RegisterRetireChildPowerIrps.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     PciBus_CompleteWWPassive @ 0x14001B660 (PciBus_CompleteWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x14001C140 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     BusPowerRegisterPep @ 0x140075B64 (BusPowerRegisterPep.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciPtmControlInterface_Disable @ 0x140087C20 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140087DE0 (PciPtmControlInterface_Enable.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14009FA80 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x140029A0C (WPP_RECORDER_SF_dd_ea_140029A0C.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  signed __int32 v5; // ecx
  char v6; // si
  KIRQL v8; // al
  KIRQL CurrentIrql; // al

  v2 = *(_QWORD *)(a1 + 176);
  v4 = a2;
  if ( !v2 || *(_BYTE *)(v2 + 12) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      CurrentIrql = KeGetCurrentIrql();
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1256),
        5,
        5,
        18,
        (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
        v4,
        CurrentIrql);
    }
    v5 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 1016));
    if ( !*(_QWORD *)(a1 + 1232) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1256), a2, 5, 19, (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids);
      }
      return 1;
    }
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 1232), 0LL, 2LL);
    }
    else if ( v5 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 1232), -1LL);
    }
    if ( (*(_DWORD *)(a1 + 1112) & 0x100LL) == 0 )
    {
      v6 = 0;
      v8 = KeGetCurrentIrql();
      if ( (_DWORD)v4 )
      {
        if ( v8 >= 2u )
          return v6;
        KeWaitForSingleObject((PVOID)(a1 + 944), Executive, 0, 0, 0LL);
      }
      else
      {
        if ( v8 )
          return v6;
        PoFxActivateComponent(*(_QWORD *)(a1 + 1232), 0LL, 1LL);
        PoFxIdleComponent(*(_QWORD *)(a1 + 1232), 0LL, 2LL);
      }
    }
    return 1;
  }
  return 1;
}
