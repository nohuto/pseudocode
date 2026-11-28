/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x140101450
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     IPSecSetOutboundContextBatchingEnabled @ 0x14026F018 (IPSecSetOutboundContextBatchingEnabled.c)
 *     IPSecDestroyOutboundSessionContext @ 0x140276700 (IPSecDestroyOutboundSessionContext.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecCreateOutboundSessionContext @ 0x1402800F8 (IPSecCreateOutboundSessionContext.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x140282978 (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdi
  _DWORD *SecurityContext; // rax
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF

  v15[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v15, 0LL);
  v11 = v15[0];
  v12 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_13;
  *(_QWORD *)(v15[0] + 72LL) = a2;
  if ( a1 )
  {
    IPSecRefSa(v10, a1);
    IPSecSetTransportModeSaOnOutboundContext(a1, v11);
  }
  *(_OWORD *)(v11 + 8) = *a3;
  *(_OWORD *)(v11 + 24) = a3[1];
  *(_OWORD *)(v11 + 40) = a3[2];
  *(_OWORD *)(v11 + 56) = a3[3];
  v12 = IpSecSetSecurityContext(a4, v11);
  if ( v12 )
  {
LABEL_13:
    if ( !v11 || (IPSecDestroyOutboundSessionContext(v11), v12) )
      WfpReportErrorIPSec(v12, (int)"IPSecSetupTunnelSendInjectionContext", 1101);
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
      IPSecSetOutboundContextBatchingEnabled(v11);
  }
  return v12;
}
