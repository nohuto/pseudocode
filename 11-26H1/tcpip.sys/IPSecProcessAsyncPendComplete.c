/*
 * XREFs of IPSecProcessAsyncPendComplete
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback
 *     IPSecUnPendPacket
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationComplete
 *     IPSecFireDiagEvent
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTransportFilterIdFromOutboundContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IpsecReportPacketDropToPktMon
 *     memset
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(int SessionInformation, __int64 a2)
{
  int v4; // r12d
  unsigned int v5; // r15d
  NET_BUFFER_LIST *v6; // rbx
  __int64 v7; // r13
  NET_BUFFER_LIST *PacketFromRequestContext; // rsi
  __int64 SecurityContext; // rax
  _DWORD *v10; // rbx
  int v11; // ecx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  char v16; // r9
  ULONG v17; // r9d
  __int64 v18; // rax
  int v19; // esi
  int DontFragmentSettingOnFwdPath; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-99h]
  int v26; // [rsp+30h] [rbp-89h]
  __int128 v27; // [rsp+60h] [rbp-59h] BYREF
  int v28; // [rsp+70h] [rbp-49h]
  __int128 v29; // [rsp+78h] [rbp-41h] BYREF
  __int128 v30; // [rsp+88h] [rbp-31h]
  _OWORD v31[7]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v32; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+130h] [rbp+77h] BYREF

  v4 = 0;
  memset(v31, 0, 0x40uLL);
  v5 = 0;
  v6 = *(NET_BUFFER_LIST **)(a2 + 24);
  v33 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = (NET_BUFFER_LIST *)IpGetPacketFromRequestContext((__int64)v6);
    SecurityContext = IpSecGetSecurityContext((__int64)PacketFromRequestContext);
    v10 = (_DWORD *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v13 = *(_OWORD *)(SecurityContext + 24);
      v31[0] = *(_OWORD *)(SecurityContext + 8);
      v7 = (__int64)PacketFromRequestContext;
      v14 = *(_OWORD *)(SecurityContext + 40);
      v31[1] = v13;
      v15 = *(_OWORD *)(SecurityContext + 56);
      v31[2] = v14;
      v31[3] = v15;
      if ( (v11 & 0x88) == 8 )
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v33);
      }
      else
      {
        IPSecGetTransportFilterIdFromOutboundContext((_DWORD *)SecurityContext);
      }
      v5 = v10[20];
      if ( byte_140231540 != v16 && __CFSHR__(dword_1402329D8, 2) )
      {
        LODWORD(v30) = 0;
        v28 = 0;
        v29 = 0LL;
        v27 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v31, &v29);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v31, &v27);
        IpsecReportPacketDropToPktMon(
          PacketFromRequestContext,
          SessionInformation,
          BYTE8(v31[3]),
          v17,
          v17,
          (__int64)&v29,
          (__int64)&v27,
          v17,
          v17,
          v17,
          -536838129);
      }
    }
    *v10 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
  }
  else
  {
    LODWORD(v32) = 0;
    v29 = 0LL;
    v30 = 0LL;
    v18 = IpSecGetSecurityContext((__int64)v6);
    if ( SessionInformation )
    {
      v21 = *(_OWORD *)(v18 + 24);
      v4 = 1;
      v7 = (__int64)v6;
      v31[0] = *(_OWORD *)(v18 + 8);
      v22 = *(_OWORD *)(v18 + 40);
      v31[1] = v21;
      v23 = *(_OWORD *)(v18 + 56);
      v31[2] = v22;
      v31[3] = v23;
      IPSecGetTunnelFilterIdFromOutboundContext(v18, &v33);
      v5 = *(_DWORD *)(v24 + 80);
      if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
      {
        v28 = 0;
        LODWORD(v30) = 0;
        v27 = 0LL;
        v29 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v31, &v27);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v31, &v29);
        IpsecReportPacketDropToPktMon(
          v6,
          SessionInformation,
          BYTE8(v31[3]),
          0,
          0,
          (__int64)&v27,
          (__int64)&v29,
          0,
          0,
          0,
          -536838129);
      }
    }
    else
    {
      v19 = *(_DWORD *)(v18 + 8) != 4 ? 0x29 : 0;
      SessionInformation = IpSecGetSessionInformation(
                             (__int64)v6,
                             0LL,
                             v19,
                             0,
                             v25,
                             0LL,
                             v26,
                             0LL,
                             &v29,
                             &v32,
                             (__int64)&v27);
      if ( !SessionInformation )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v19, (__int64)v6);
        IpSecOutboundPktTunnelProcessingCommon(v19, DontFragmentSettingOnFwdPath, v6, 0);
      }
    }
    v6->Status = SessionInformation;
    NetioDereferenceNetBufferList((__int64)v6, 0LL);
  }
  if ( v4 )
  {
    IPSecFireDiagEvent((int *)v31, 0LL, v33, 0, v5, SessionInformation, v7);
  }
  v32 = a2;
  return WfpNamedPoolFree('papI', (PVOID *)&v32);
}
