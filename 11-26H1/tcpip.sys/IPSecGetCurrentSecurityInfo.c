/*
 * XREFs of IPSecGetCurrentSecurityInfo
 * Callers:
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IPSecCheckReplayPostAuth
 *     IPSecCheckReplayWindowSa
 *     IPSecCleanupSaSecurityOperationCryptoInfo
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspInitOutbound
 *     IpSecEspLsoPacketProcessing
 *     IpSecEspProcessOutbound
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromSa
 *     IPsecHandleAuthFailureInbound
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPSecSetupSaSecurityOperationCryptoInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
