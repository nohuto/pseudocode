/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     IppInspectInjectReceive @ 0x14005D0B0 (IppInspectInjectReceive.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IppGetMaxBatchSize @ 0x140156D10 (IppGetMaxBatchSize.c)
 *     WfpSignalIPsecDecryptComplete @ 0x140171784 (WfpSignalIPsecDecryptComplete.c)
 *     IPSecPacketClearContextRcvPass1 @ 0x1401998A8 (IPSecPacketClearContextRcvPass1.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v8; // ebp
  _DWORD *SecurityContext; // r15
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rax
  NET_BUFFER_LIST *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  int v17; // [rsp+30h] [rbp-58h]

  v8 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v10 = *(_DWORD *)(a3 + 368);
    v8 = *(_DWORD *)(a3 + 372);
  }
  else
  {
    v10 = 1;
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1(a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      v11 = 0LL;
      NetioReferenceNetBufferList(a2);
      IppInspectInjectReceiveEx(a4, v10, v8, 0, a2, 1, v17, 0, 0);
      return v11;
    }
    v12 = IPsecAddRecvPacketToTunnelPacketQueue(a2, a3, a4, v10, v8);
    goto LABEL_11;
  }
  v13 = (NET_BUFFER_LIST *)NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  v15 = (__int64)v13;
  if ( !v13 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v14, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_11:
    v11 = v12;
    if ( v12 )
      WfpReportErrorIPSec(v12, (int)"IPSecNlReceiveDeTunneledDatagram", 918);
    return v11;
  }
  v13->NetBufferListInfo[0] = 0LL;
  v11 = WfpSignalIPsecDecryptComplete(v13, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( v11 )
  {
    v11 = 0LL;
    IppInspectInjectReceive(a4, v10, v8, 0, v15);
  }
  return v11;
}
