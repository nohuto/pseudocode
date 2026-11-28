/*
 * XREFs of IPSecIsEncryptionSa @ 0x1402796FC
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x140121F50 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x14012ADC8 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1402785EC (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEncryptionSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  while ( v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 3) <= 1 )
      return 1LL;
  }
  return 0LL;
}
