/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14028308C (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140120DBC (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecIsEspSa @ 0x14026A674 (IPSecIsEspSa.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140279348 (IPSecCheckSendInClearForNDNAT.c)
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  bool v5; // zf
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // r8
  unsigned int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r11

  if ( a3 )
  {
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v4 = *(_BYTE *)(a3 + 56);
      if ( v4 != 50 )
      {
        if ( v4 != 17 || *(_WORD *)(a3 + 52) != 500 )
          return 0LL;
        v5 = *(_WORD *)(a3 + 54) == 500;
LABEL_19:
        if ( !v5 )
          return 0LL;
      }
      return 1LL;
    }
    return 0LL;
  }
  if ( a1 && (*(_DWORD *)a1 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 64) == 17 && *(_WORD *)(a1 + 60) == 500 && *(_WORD *)(a1 + 62) == 500 )
      return 1LL;
    v6 = *(_QWORD *)(a1 + 88);
    if ( !v6 || (*(_DWORD *)(v6 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
      return 0LL;
    v8 = *(_QWORD *)(v7 + 96);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 200) & 1) != 0 )
        return 1LL;
    }
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v7);
    if ( !(unsigned int)IPSecCheckSendInClearForNDNAT(v10, IsOutboundContextTransportNegotiateDiscover) )
    {
      v5 = (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 504LL) & 0x40000000) == 0;
      goto LABEL_19;
    }
    return 0LL;
  }
  v13 = *(_QWORD *)(a2 + 8);
  if ( *(_BYTE *)(v13 + 8) == 17 && *(_WORD *)(v13 + 72) == 500 && *(_WORD *)(v13 + 88) == 500 )
    return 1LL;
  if ( !a1 )
    return 0LL;
  v14 = *(_QWORD *)(a1 + 8);
  if ( !v14 || (*(_DWORD *)(v14 + 504) & 0x100) != 0 || !(unsigned int)((__int64 (*)(void))IPSecIsEspSa)() )
    return 0LL;
  return *(_DWORD *)(v15 + 296) != 0;
}
