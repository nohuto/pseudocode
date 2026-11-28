/*
 * XREFs of WfpGetTickCount @ 0x1400D7420
 * Callers:
 *     IPSecSetupSaLifetime @ 0x140268D10 (IPSecSetupSaLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x14026A6FC (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x14026A7E0 (IPSecReapSa.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1402704E8 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x140270790 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x140272560 (IPsecUpdateActivityLevel.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x140275ED8 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecUpdateLifeTimeSa @ 0x140277644 (IPSecUpdateLifeTimeSa.c)
 *     IPSecCheckHardLifetimeSa @ 0x14027A7E0 (IPSecCheckHardLifetimeSa.c)
 *     IPSecCheckLifetime @ 0x14027A890 (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x14027AC20 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402869D0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402872F8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140287490 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
