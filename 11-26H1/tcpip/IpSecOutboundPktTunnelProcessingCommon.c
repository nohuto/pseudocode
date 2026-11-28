/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x14007C080 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IppGetMaxBatchSize @ 0x140156D10 (IppGetMaxBatchSize.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, int a2, __int64 a3, int a4)
{
  int v5; // edi
  __int64 SecurityContext; // rax
  struct _NET_BUFFER *v10; // rcx
  __int64 v11; // rbx
  ULONG v12; // edx
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  PVOID DataBuffer; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  PVOID v18; // r14
  __int64 v20; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v22[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD Storage[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+17h]

  v5 = 0;
  v21 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v24 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a3);
  v10 = *(struct _NET_BUFFER **)(a3 + 8);
  v11 = SecurityContext;
  v12 = 20;
  v13 = *(_OWORD *)(SecurityContext + 24);
  v22[0] = *(_OWORD *)(SecurityContext + 8);
  v22[1] = v13;
  v14 = *(_OWORD *)(SecurityContext + 56);
  v22[2] = *(_OWORD *)(SecurityContext + 40);
  v22[3] = v14;
  if ( a1 )
    v12 = 40;
  DataBuffer = NdisGetDataBuffer(v10, v12, Storage, 4u, 0);
  v17 = *(_QWORD *)(v11 + 616);
  v18 = DataBuffer;
  v21 = (volatile signed __int32 *)v17;
  if ( !v17 )
    return 1LL;
  if ( (*(_DWORD *)v11 & 0x4000000) != 0 && *(_QWORD *)(v11 + 624) == *(_QWORD *)(v17 + 336) )
  {
    IPSecFireDiagEvent(v22, 0LL, 0LL, 1u, 0, -1073741811, a3);
    return 1LL;
  }
  else
  {
    IPSecRefSa(v16, (volatile signed __int32 *)v17);
    if ( a4 && (*(_DWORD *)v11 & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
      v5 = 1;
    IPSecCleanupOutboundPacketState(a3);
    if ( a4 )
      *(_QWORD *)(a3 + 176) = 0LL;
    if ( v18 )
      IPSecNlSendTunnelDatagram((__int64)&gIPSecNPIClientInfo, a3, (__int64)v21, v22, (int)v18, a1, v20, a2, v5);
    IPSecDeRefSa(14LL, &v21);
    return 3LL;
  }
}
