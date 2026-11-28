/*
 * XREFs of IPsecIsResponderImpersonationSa @ 0x14027C8D0
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x14012ADC8 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecFindDuplicateOutboundSA @ 0x14026A364 (IPSecFindDuplicateOutboundSA.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsResponderImpersonationSa(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    while ( v1 < *(_DWORD *)(a1 + 8) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v1) == 1 )
        return 1LL;
      ++v1;
    }
  }
  return 0LL;
}
