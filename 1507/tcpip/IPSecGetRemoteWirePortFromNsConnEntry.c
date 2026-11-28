/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02000A8
 * Callers:
 *     IPsecGetNattWireRemotePortInbound @ 0x1C01729B8 (IPsecGetNattWireRemotePortInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01729D8 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
