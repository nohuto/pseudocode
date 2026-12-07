/*
 * XREFs of PciBus_S0D0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     PciBus_ProcessDeferredPmeEvents
 *     PciRootPmeEventDispatcherRegisterEvent
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 v2; // rax
  __int64 i; // rbx
  __int64 v5; // rcx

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
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 1008);
    if ( v5 )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(v5);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 440) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 440), 0);
  *(_QWORD *)(a1 + 440) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 9, 0LL);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
  PoFxReportDevicePoweredOn(*(POHANDLE *)(a1 + 1232));
  PciRootPmeEventDispatcherRegisterEvent(a1, 5, 0LL);
  return 12LL;
}
