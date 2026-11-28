/*
 * XREFs of PciBus_S0D0 @ 0x140011640
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1400121A4 (PciBus_ProcessDeferredPmeEvents.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001EE30 (PciUnconfigureTraditionalBusNumber.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140025B28 (PciUnconfigureTraditionalMemoryWindows.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 v2; // rax
  __int64 i; // rbx

  if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_BYTE *)(i + 52) == 1 )
      {
        PciUnconfigureTraditionalBusNumber(i);
        PciUnconfigureTraditionalMemoryWindows(i);
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 && *(_QWORD *)(v2 + 1008) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 440) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 440), 0);
  *(_QWORD *)(a1 + 440) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 9LL);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 1232));
  PciRootPmeEventDispatcherRegisterEvent(a1, 5LL);
  return 12LL;
}
