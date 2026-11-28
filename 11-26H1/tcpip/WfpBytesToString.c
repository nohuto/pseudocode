/*
 * XREFs of WfpBytesToString @ 0x1401C4A30
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpBytesToString(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 i; // r10
  __int16 v7; // dx
  __int16 v8; // cx
  unsigned __int8 v9; // r8
  __int16 v10; // ax

  for ( i = 0LL; i < a1; ++i )
  {
    v7 = *(_BYTE *)(a2 + i) >> 4;
    v8 = v7 | 0x30;
    if ( (unsigned __int8)v7 >= 0xAu )
      v8 = v7 + 87;
    v9 = *(_BYTE *)(a2 + i) & 0xF;
    *(_WORD *)(a3 + 4 * i) = v8;
    v10 = v9 | 0x30;
    if ( v9 >= 0xAu )
      v10 = v9 + 87;
    *(_WORD *)(a3 + 4 * i + 2) = v10;
    *(_WORD *)(a3 + 4 * i + 4) = 0;
  }
  return a3;
}
