/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x140111660
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x140268668 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IPSecAhProcessDataInbound @ 0x14026D1A0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x14026D250 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x14026D690 (IpSecAhCompleteOutbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x14026DA8C (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x14027498C (IPSecProcessNdisSendOffloadInfoV2.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 *     IPSecCheckReplayPostAuth @ 0x1402771BC (IPSecCheckReplayPostAuth.c)
 *     IPSecCheckReplayWindowSa @ 0x140277430 (IPSecCheckReplayWindowSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140278F30 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x140279EA4 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x14027DF90 (IpSecEspProcessOutbound.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027E340 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IpSecEspAuthInbound @ 0x140280028 (IpSecEspAuthInbound.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x140282A64 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
