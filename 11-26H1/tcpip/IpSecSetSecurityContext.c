/*
 * XREFs of IpSecSetSecurityContext @ 0x140101540
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140113918 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1401475A0 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140278A30 (IPsecPacketStateCloneInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  bool v6; // bp
  unsigned int v7; // edx
  int v9; // eax
  __int64 v10; // rbp

  v4 = (_QWORD *)WfpNblInfoGet(a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    if ( v4 != MmBadPointer )
      goto LABEL_3;
  }
  v9 = WfpNblInfoAlloc(a1);
  v10 = v9;
  if ( !v9 )
  {
    v6 = v5 == MmBadPointer;
    v5 = (_QWORD *)WfpNblInfoGet(a1);
LABEL_3:
    v5[3] = a2;
    v7 = *(_DWORD *)(a1 + 136) | 0x400000;
    if ( !a2 )
      v7 = *(_DWORD *)(a1 + 136) & 0xFFBFFFFF;
    *(_DWORD *)(a1 + 136) = v7;
    if ( v6 )
      v5[1] = MmBadPointer;
    if ( a2 )
      WfpPacketTagCountIncrement();
    else
      WfpNblInfoDestroyIfUnused(a1);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpNblInfoAlloc",
      v9);
  }
  WfpReportError(v10, "IpSecSetSecurityContext");
  return v10;
}
