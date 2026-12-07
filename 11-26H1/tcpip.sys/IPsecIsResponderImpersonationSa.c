/*
 * XREFs of IPsecIsResponderImpersonationSa
 * Callers:
 *     IPSecFindDuplicateOutboundSA
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPsecUpdateFwdStateTokenInfo
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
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
      {
        return 1LL;
      }
      ++v1;
    }
  }
  return 0LL;
}
