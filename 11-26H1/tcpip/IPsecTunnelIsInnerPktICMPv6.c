/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6 @ 0x14026C1B4
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14028308C (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( ((*(_WORD *)a1 - 14) & 0xFFFB) == 0 && *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58 )
      return 1LL;
  }
  else if ( *(_DWORD *)a2 == 6 )
  {
    return *(_BYTE *)(a2 + 56) == 58;
  }
  return 0LL;
}
