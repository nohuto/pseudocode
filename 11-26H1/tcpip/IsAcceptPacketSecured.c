/*
 * XREFs of IsAcceptPacketSecured @ 0x14026C300
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAcceptPacketSecured(int a1, __int64 a2)
{
  if ( (a1 & 2) != 0 )
    return 1LL;
  if ( (a1 & 0x10000) != 0 )
    return (*(_BYTE *)(a2 + 48) & 0x20) != 0;
  return 0LL;
}
