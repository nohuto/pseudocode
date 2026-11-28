/*
 * XREFs of PciBus_StirringD0 @ 0x140012140
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1400121A4 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 && *(_QWORD *)(v2 + 1008) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 1232));
  return 12LL;
}
