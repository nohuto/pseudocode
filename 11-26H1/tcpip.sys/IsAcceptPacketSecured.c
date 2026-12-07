/*
 * XREFs of IsAcceptPacketSecured
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAcceptPacketSecured(int a1, __int64 a2)
{
  if ( (a1 & 2) != 0 )
  {
    return 1LL;
  }
  if ( (a1 & 0x10000) != 0 )
  {
    return (*(_BYTE *)(a2 + 48) & 0x20) != 0;
  }
  return 0LL;
}
