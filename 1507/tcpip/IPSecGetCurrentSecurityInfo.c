/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C00B4F3C
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C01F5840 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C01F5958 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C01F5BC4 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01F5D70 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F76FC (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C01FD5F4 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C01FD6D8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C01FEB00 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0200C6C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0200D20 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0200F18 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C020140C (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C0201510 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020164C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020170C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0201994 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0201B30 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020B73C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
