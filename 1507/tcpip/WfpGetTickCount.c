/*
 * XREFs of WfpGetTickCount @ 0x1C00B311C
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C01F5FBC (IPSecHandlePossibleUdpIdle.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F76FC (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C01F8120 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C01F81A8 (IPsecVerifyThrottle.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FB1B8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecCheckLifetime @ 0x1C01FD5A0 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C01FE724 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C01FE7F0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C01FEA14 (IPSecSetupSaLifetime.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C01FF1FC (IPSecUpdateLifeTimeSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0204134 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0205240 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02054E0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0208B4C (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C020CD8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C020CF40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C020D73C (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C020D8E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
