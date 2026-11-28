/*
 * XREFs of IPSecTraceSa @ 0x1C01FEF20
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01FDACC (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C01FDBE4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C01FDCB0 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C01FE054 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C01FF274 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C0205888 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0205B2C (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C0207708 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0207B50 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0209BD4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C020A94C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C020B064 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTraceSa(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 120) == 4 )
    return IPSecTraceSaV4();
  else
    return IPSecTraceSaV6();
}
