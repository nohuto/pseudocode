/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C01F8D10
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F9B84 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C0172058 (IPSecIsPacketPolicyExempt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01748D0 (IpSecIsPacketTunnelRecvPass1.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  int v8; // ebp
  __int64 SecurityContext; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rax

  v4 = 0LL;
  v7 = a1;
  v8 = 0;
  if ( ((*(_WORD *)a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v10 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v11 = *(_QWORD *)(SecurityContext + 8);
    if ( v11 )
    {
      if ( *(_QWORD *)(v11 + 336) )
        v8 = 1;
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v8 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( v10 )
  {
    if ( (*v10 & 0x20) != 0 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  else if ( IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( ((*(_WORD *)v7 - 12) & 0xFFFD) == 0 )
  {
    a1 = *(unsigned int *)(*(_QWORD *)(v7 + 8) + 152LL);
    if ( (a1 & 1) != 0 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v4;
}
