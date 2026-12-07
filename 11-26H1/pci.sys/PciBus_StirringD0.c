/*
 * XREFs of PciBus_StirringD0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     PciBus_ProcessDeferredPmeEvents
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 1008);
    if ( v4 )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(v4);
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(POHANDLE *)(a1 + 1232));
  return 12LL;
}
