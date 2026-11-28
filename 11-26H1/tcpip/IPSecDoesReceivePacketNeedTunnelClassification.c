/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x14027C7A0
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14007C0DC (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsPacketPolicyExempt @ 0x14019C748 (IPSecIsPacketPolicyExempt.c)
 *     IPsecIsFwdLayerId @ 0x14027C884 (IPsecIsFwdLayerId.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x14027C8A4 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  BOOL v9; // edi
  __int64 SecurityContext; // rax
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx

  if ( (unsigned int)IPsecIsFwdLayerId(*a1) && v7 && (*v7 & 0x300000) != 0 )
    return WfpReportSysErrorAsNtStatus(v8, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  v9 = 0;
  SecurityContext = IpSecGetSecurityContext(a3);
  v11 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v12 = *(_QWORD *)(SecurityContext + 8);
    if ( v12 )
      v9 = IPSecIsSaVirtualIfTunneled(v12) != 0;
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v9 )
    return WfpReportSysErrorAsNtStatus(v8, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( !v11 )
  {
    if ( !IPSecIsPacketPolicyExempt(a4, a3) )
      goto LABEL_9;
    return WfpReportSysErrorAsNtStatus(v8, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( (*v11 & 0x20) != 0 )
    return WfpReportSysErrorAsNtStatus(v8, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
LABEL_9:
  v13 = 0LL;
  if ( ((*a1 - 12) & 0xFFFD) == 0 )
  {
    v8 = *(unsigned int *)(*((_QWORD *)a1 + 1) + 152LL);
    if ( (v8 & 1) != 0 )
      return WfpReportSysErrorAsNtStatus(v8, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v13;
}
