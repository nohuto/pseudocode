/*
 * XREFs of IPSecGetAssociatedOutboundSa @ 0x1C01FE428
 * Callers:
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 *     IPSecDeleteSaPair @ 0x1C01FDCB0 (IPSecDeleteSaPair.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0209740 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C020AF08 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C020B5BC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
