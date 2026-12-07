/*
 * XREFs of ExpressBridgeDisconnectInterrupt
 * Callers:
 *     PciBus_Remove
 *     PciBus_SurpriseRemoval
 * Callees:
 *     ExpressDownstreamSwitchPortDisconnectInterrupt
 *     ExpressRootPortDisconnectInterrupt
 */

void __fastcall ExpressBridgeDisconnectInterrupt(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisconnectInterrupt((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisconnectInterrupt((__int64)a1);
  }
}
