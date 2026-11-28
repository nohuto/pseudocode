/*
 * XREFs of WPP_SF_qq @ 0x1401756E4
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x140122D60 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     FseProcessPortReleaseRequest @ 0x1401379EC (FseProcessPortReleaseRequest.c)
 *     WfpAleOnProxyHandleChanged @ 0x140175C64 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1401BD8D0 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1401BDA70 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401BDB2C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401BFCE0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1401BFE30 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1401C0128 (FseWskOpSendCommon.c)
 *     FseProcessRequestMessageCommon @ 0x1401C0F04 (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x14027DF08 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
