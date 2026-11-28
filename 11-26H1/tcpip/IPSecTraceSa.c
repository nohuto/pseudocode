/*
 * XREFs of IPSecTraceSa @ 0x1402683F8
 * Callers:
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x14026828C (IPSecUpdateSaPair.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x140274394 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140274670 (IPSecCanOffloadV2.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1402752E4 (IPSecDeleteSaOffload.c)
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecTraceSaV4 @ 0x140282B30 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x140283424 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecTraceSa(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 120) == 4 )
    return IPSecTraceSaV4();
  else
    return IPSecTraceSaV6();
}
