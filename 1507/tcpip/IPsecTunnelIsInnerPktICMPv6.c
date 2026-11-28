/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6 @ 0x1C01FC004
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F9B84 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( *(_WORD *)a1 != 14 && *(_WORD *)a1 != 18 )
      return 0LL;
    return *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58;
  }
  else
  {
    if ( *(_DWORD *)a2 != 6 )
      return 0LL;
    return *(_BYTE *)(a2 + 56) == 58;
  }
}
