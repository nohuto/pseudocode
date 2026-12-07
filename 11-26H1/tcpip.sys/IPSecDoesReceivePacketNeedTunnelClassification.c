/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IpSecGetSecurityContext
 *     IPsecIsFwdLayerId
 *     IPSecIsPacketPolicyExempt
 *     IpSecIsPacketTunnelRecvPass1
 *     IPSecIsSaVirtualIfTunneled
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  BOOL IsSaVirtualIfTunneled; // edi
  __int64 SecurityContext; // rax
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx

  if ( IPsecIsFwdLayerId(*(_WORD *)a1) && v7 && (*v7 & 0x300000) != 0 )
  {
    return WfpReportSysErrorAsNtStatus(v8, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  IsSaVirtualIfTunneled = 0;
  SecurityContext = IpSecGetSecurityContext(a3);
  v11 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v12 = *(_QWORD *)(SecurityContext + 8);
    if ( v12 )
    {
      IsSaVirtualIfTunneled = IPSecIsSaVirtualIfTunneled(v12);
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !IsSaVirtualIfTunneled )
  {
    return WfpReportSysErrorAsNtStatus(v8, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( !v11 )
  {
    if ( !IPSecIsPacketPolicyExempt(a4, a3) )
    {
      goto LABEL_9;
    }
    return WfpReportSysErrorAsNtStatus(v8, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( (*v11 & 0x20) != 0 )
  {
    return WfpReportSysErrorAsNtStatus(v8, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
LABEL_9:
  v13 = 0LL;
  if ( ((*(_WORD *)a1 - 12) & 0xFFFD) == 0 )
  {
    v8 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 152LL);
    if ( (v8 & 1) != 0 )
    {
      return WfpReportSysErrorAsNtStatus(v8, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
    }
  }
  return v13;
}
