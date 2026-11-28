/*
 * XREFs of PciBus_S0D0 @ 0x1C000E7F0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C000E418 (PciBus_ProcessDeferredPmeEvents.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000ECFC (PciBus_SignalWorkerRetireD0Irps.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0015D08 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 && *(_QWORD *)(v1 + 672) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFF7FF);
  *(_DWORD *)(*(_QWORD *)(a1 + 360) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 360), 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x100u);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x100u);
  KeSetEvent((PRKEVENT)(a1 + 504), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 712));
  PciBus_SignalWorkerRetireD0Irps(a1);
  return 12LL;
}
