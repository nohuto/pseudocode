/*
 * XREFs of WfpReportStatus
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 *     ProcessIPsecNattTransportLayerReclassifyOutbound
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInjectRedirectedPacket
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleAuthorizeListen
 *     WfpAleAuthorizePort
 *     WfpAleAuthorizeRAW
 *     WfpAleAuthorizeReceive
 *     WfpAleConnectCompletionNotification
 *     WfpAleForceReclassifyLayer
 *     WfpAleInitNonTCPRedirectionInjectionHandle
 *     WfpAlepAuthorizePortByFamily
 *     WfpAlePendOperation
 *     WfpAleReauthorizeConnection
 *     WfpAleReauthorizeConnectionFromContext
 * Callees:
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpReportStatus(unsigned int a1, const char *a2, __int64 a3)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    return WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, a3, a2, a3, a1);
  }
  return result;
}
