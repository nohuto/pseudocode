/*
 * XREFs of IpSecSetSecurityContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPsecReceiveSecureNbl
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecTransformClearTextPacket
 *     IPsecVerifyFragment
 * Callees:
 *     WfpReportError
 *     WPP_SF_sd
 */

__int64 __fastcall IpSecSetSecurityContext(NET_BUFFER_LIST *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  bool v6; // bp
  ULONG v7; // edx
  int v9; // eax
  __int64 v10; // rbp

  v4 = (_QWORD *)WfpNblInfoGet((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    if ( v4 != MmBadPointer )
    {
      goto LABEL_3;
    }
  }
  v9 = WfpNblInfoAlloc((__int64)a1);
  v10 = v9;
  if ( !v9 )
  {
    v6 = v5 == MmBadPointer;
    v5 = (_QWORD *)WfpNblInfoGet((__int64)a1);
LABEL_3:
    v5[3] = a2;
    v7 = a1->Flags | 0x400000;
    if ( !a2 )
    {
      v7 = a1->Flags & 0xFFBFFFFF;
    }
    a1->Flags = v7;
    if ( v6 )
    {
      v5[1] = MmBadPointer;
    }
    if ( a2 )
    {
      WfpPacketTagCountIncrement();
    }
    else
    {
      WfpNblInfoDestroyIfUnused((__int64)a1);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpNblInfoAlloc",
      v9);
  }
  WfpReportError(v10, "IpSecSetSecurityContext");
  return v10;
}
