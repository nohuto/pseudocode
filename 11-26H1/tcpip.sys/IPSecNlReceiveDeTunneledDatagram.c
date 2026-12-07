/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram
 * Callers:
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IppGetMaxBatchSize
 *     IppInspectInjectReceive
 *     IppInspectInjectReceiveEx
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IpSecGetSecurityContext
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecPacketClearContextRcvPass1
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpSignalIPsecDecryptComplete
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
    v12 = IPsecAddRecvPacketToTunnelPacketQueue(a2, (volatile signed __int32 *)a3, a4, v10, v8);
    goto LABEL_11;
  }
  v13 = (NET_BUFFER_LIST *)NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  v15 = (__int64)v13;
  if ( !v13 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v14, "IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_11:
    v11 = v12;
    if ( v12 )
    {
      WfpReportErrorIPSec(v12, "IPSecNlReceiveDeTunneledDatagram", 918LL);
    }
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
