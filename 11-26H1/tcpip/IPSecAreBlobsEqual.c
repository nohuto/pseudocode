/*
 * XREFs of IPSecAreBlobsEqual @ 0x140112DB8
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecAreBlobsEqual(const void **a1, __int64 a2)
{
  unsigned int v2; // edi

  if ( !a1 && !a2 )
    return 1;
  v2 = 0;
  if ( a1 )
  {
    if ( !a2 )
      return v2;
  }
  else if ( a2 )
  {
    return v2;
  }
  if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
    return *(unsigned int *)a1 == RtlCompareMemory(a1[1], *(const void **)(a2 + 8), *(unsigned int *)a1);
  return v2;
}
