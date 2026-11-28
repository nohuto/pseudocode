/*
 * XREFs of IsAcceptPacketSecured @ 0x1C01FC278
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F9380 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAcceptPacketSecured(int a1, __int64 a2)
{
  return (a1 & 2) != 0 || (a1 & 0x10000) != 0 && (*(_BYTE *)(a2 + 48) & 0x20) != 0;
}
