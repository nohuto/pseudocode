/*
 * XREFs of PciBus_PowerDereference @ 0x14000B3A0
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x140002F50 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciBus_CancelWWPassive @ 0x14000B970 (PciBus_CancelWWPassive.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140011C88 (PciRootPmeEventDispatcherHandleEvent.c)
 *     PciBus_PowerCompletion @ 0x140012650 (PciBus_PowerCompletion.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciBus_SendWWPassive @ 0x140019E00 (PciBus_SendWWPassive.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     PciBus_CompleteWWPassive @ 0x14001B660 (PciBus_CompleteWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x14001C140 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1400292F4 (PciBus_ConventionalWakeTriggered.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciPtmControlInterface_Disable @ 0x140087C20 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140087DE0 (PciPtmControlInterface_Enable.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14009FA80 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 157), 5, 5, 20, (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids, a2);
  }
  result = *((_QWORD *)a1 + 22);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 254], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 154);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 154), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 154), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 157),
                 a2,
                 5,
                 21,
                 (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids);
      }
    }
  }
  return result;
}
