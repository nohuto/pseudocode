/*
 * XREFs of WfpReportStatus @ 0x140003AB0
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1400025B0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleInitNonTCPRedirectionInjectionHandle @ 0x140003A64 (WfpAleInitNonTCPRedirectionInjectionHandle.c)
 *     WfpAleAuthorizeRAW @ 0x1400043E8 (WfpAleAuthorizeRAW.c)
 *     WfpAleAuthorizeListen @ 0x140024A34 (WfpAleAuthorizeListen.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400AB420 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlePendOperation @ 0x1400AED60 (WfpAlePendOperation.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400E20E8 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     WfpAleConnectCompletionNotification @ 0x1400E9450 (WfpAleConnectCompletionNotification.c)
 *     TlShimInjectRedirectedPacket @ 0x14012615C (TlShimInjectRedirectedPacket.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1401365C4 (WfpAleReauthorizeConnectionFromContext.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14016FADC (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     WPP_SF_sDd @ 0x140153988 (WPP_SF_sDd_ea_140153988.c)
 */

__int64 __fastcall WfpReportStatus(unsigned int a1, int a2, int a3)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, a3, a2, a3, a1);
  }
  return result;
}
