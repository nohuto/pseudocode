/*
 * XREFs of IPSecGetAssociatedOutboundSa @ 0x140269348
 * Callers:
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
