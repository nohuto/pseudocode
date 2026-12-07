/*
 * XREFs of WfpGetTickCount
 * Callers:
 *     IdpProcessStateLookup
 *     IdpQosCreateFlow
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IPSecCheckHardLifetimeSa
 *     IPSecCheckLifetime
 *     IPsecCreateFwdStateHelper
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecHandleAuthFailureInbound
 *     IPSecHandlePossibleUdpIdle
 *     IPsecHandleSALookupFailure
 *     IPSecOptionalProcessSaIdle
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecReapSa
 *     IPSecSetupSaLifetime
 *     IPsecUpdateActivityLevel
 *     IPsecUpdateFwdStateForAllowedPkt
 *     IPSecUpdateLifeTimeSa
 *     IPsecVerifyFwdStateIdleCallback
 *     IPsecVerifyPerConnectionThrottle
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
}
