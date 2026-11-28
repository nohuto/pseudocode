/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x140268888
 * Callers:
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E2198 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x14019D098 (IPsecGetNattWireRemotePortInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
