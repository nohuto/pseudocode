/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C01F6870
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C01F6A50 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     IpGetPacketFromRequestContext @ 0x1C00B4EB4 (IpGetPacketFromRequestContext.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IpGetSessionInformationComplete @ 0x1C0157040 (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0174908 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C01F76A8 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0203F20 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  int v2; // r12d
  unsigned int v3; // r15d
  __int64 v4; // r13
  __int64 PacketFromRequestContext; // rbx
  __int64 SecurityContext; // rax
  __int64 v9; // r8
  _DWORD *v10; // rcx
  int v11; // edx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rsi
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rbx
  unsigned int v19; // ebx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v25; // [rsp+80h] [rbp-19h] BYREF
  __int128 v26; // [rsp+90h] [rbp-9h]
  __int128 v27; // [rsp+A0h] [rbp+7h]
  __int128 v28; // [rsp+B0h] [rbp+17h]
  PVOID v29; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+110h] [rbp+77h] BYREF

  v2 = 0;
  v3 = 0;
  v30 = 0LL;
  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v10 = (_DWORD *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v2 = 1;
      v12 = *(_OWORD *)(SecurityContext + 24);
      v4 = PacketFromRequestContext;
      v25 = *(_OWORD *)(SecurityContext + 8);
      v13 = *(_OWORD *)(SecurityContext + 40);
      v26 = v12;
      v14 = *(_OWORD *)(SecurityContext + 56);
      v27 = v13;
      v28 = v14;
      if ( (v11 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v30);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v3 = v10[20];
    }
    *v10 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD *)(a2 + 24), SessionInformation, v9);
  }
  else
  {
    v15 = *(_QWORD *)(a2 + 24);
    v16 = IpSecGetSecurityContext(v15);
    v18 = v16;
    if ( SessionInformation )
    {
      v21 = *(_OWORD *)(v16 + 24);
      v2 = 1;
      v4 = v15;
      v25 = *(_OWORD *)(v16 + 8);
      v22 = *(_OWORD *)(v16 + 40);
      v26 = v21;
      v23 = *(_OWORD *)(v16 + 56);
      v27 = v22;
      v28 = v23;
      IPSecGetTunnelFilterIdFromOutboundContext(v16, &v30);
      v3 = *(_DWORD *)(v18 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v15, 0, 0, v17, 0LL);
      if ( !SessionInformation )
      {
        v19 = *(_DWORD *)(v18 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v19, v15);
        IpSecOutboundPktTunnelProcessingCommon(v19, DontFragmentSettingOnFwdPath, v15, 0LL);
      }
    }
    *(_DWORD *)(v15 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v15, 0LL);
  }
  if ( v2 )
    IPSecFireDiagEvent(&v25, 0LL, v30, 0, v3, SessionInformation, v4);
  v29 = (PVOID)a2;
  return WfpNamedPoolFree(0x70617049u, &v29);
}
