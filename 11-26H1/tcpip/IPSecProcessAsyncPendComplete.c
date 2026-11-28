/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1402827C0
 * Callers:
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x140282790 (IPSecProcessAsyncPendCompleteCallback.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpGetSessionInformationComplete @ 0x1400E10EC (IpGetSessionInformationComplete.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011A980 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpGetPacketFromRequestContext @ 0x140133798 (IpGetPacketFromRequestContext.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401995F4 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140269704 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x140281A14 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  int v4; // r12d
  unsigned int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 PacketFromRequestContext; // rsi
  __int64 SecurityContext; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx
  int v12; // ecx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char v17; // r9
  ULONG v18; // r9d
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // r8
  int v26; // [rsp+20h] [rbp-99h]
  int v27; // [rsp+30h] [rbp-89h]
  __int128 v28; // [rsp+60h] [rbp-59h] BYREF
  int v29; // [rsp+70h] [rbp-49h]
  __int128 v30; // [rsp+78h] [rbp-41h] BYREF
  __int128 v31; // [rsp+88h] [rbp-31h]
  _OWORD v32[7]; // [rsp+A0h] [rbp-19h] BYREF
  PVOID v33; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+130h] [rbp+77h] BYREF

  v4 = 0;
  memset(v32, 0, 0x40uLL);
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v34 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(v6);
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v11 = (_DWORD *)SecurityContext;
    v12 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v12 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v14 = *(_OWORD *)(SecurityContext + 24);
      v32[0] = *(_OWORD *)(SecurityContext + 8);
      v7 = PacketFromRequestContext;
      v15 = *(_OWORD *)(SecurityContext + 40);
      v32[1] = v14;
      v16 = *(_OWORD *)(SecurityContext + 56);
      v32[2] = v15;
      v32[3] = v16;
      if ( (v12 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v34);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v5 = v11[20];
      if ( byte_140231540 != v17 && __CFSHR__(dword_1402329D8, 2) )
      {
        LODWORD(v31) = 0;
        v29 = 0;
        v30 = 0LL;
        v28 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v32, &v30);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v32, &v28);
        IpsecReportPacketDropToPktMon(
          PacketFromRequestContext,
          (_DWORD *)SessionInformation,
          BYTE8(v32[3]),
          v18,
          v18,
          &v30,
          &v28,
          v18,
          v18,
          v18,
          -536838129);
      }
    }
    *v11 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation, v10);
  }
  else
  {
    LODWORD(v33) = 0;
    v30 = 0LL;
    v31 = 0LL;
    v19 = IpSecGetSecurityContext(v6);
    if ( SessionInformation )
    {
      v22 = *(_OWORD *)(v19 + 24);
      v4 = 1;
      v7 = v6;
      v32[0] = *(_OWORD *)(v19 + 8);
      v23 = *(_OWORD *)(v19 + 40);
      v32[1] = v22;
      v24 = *(_OWORD *)(v19 + 56);
      v32[2] = v23;
      v32[3] = v24;
      IPSecGetTunnelFilterIdFromOutboundContext(v19, &v34);
      v5 = *(_DWORD *)(v25 + 80);
      if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
      {
        v29 = 0;
        LODWORD(v31) = 0;
        v28 = 0LL;
        v30 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v32, &v28);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v32, &v30);
        IpsecReportPacketDropToPktMon(
          v6,
          (_DWORD *)SessionInformation,
          BYTE8(v32[3]),
          0,
          0,
          &v28,
          &v30,
          0,
          0,
          0,
          -536838129);
      }
    }
    else
    {
      v20 = *(_DWORD *)(v19 + 8) != 4 ? 0x29 : 0;
      SessionInformation = IpSecGetSessionInformation(v6, 0LL, v20, 0, v26, 0LL, v27, 0LL, &v30, &v33, (__int64)&v28);
      if ( !SessionInformation )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v20, v6);
        IpSecOutboundPktTunnelProcessingCommon(v20, DontFragmentSettingOnFwdPath, v6, 0LL);
      }
    }
    *(_DWORD *)(v6 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  if ( v4 )
    IPSecFireDiagEvent(v32, 0LL, v34, 0, v5, SessionInformation, v7);
  v33 = (PVOID)a2;
  return WfpNamedPoolFree(0x70617049u, &v33);
}
