/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C000C410
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0136A88 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F7254 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C02030C0 (IPSecClearTunnelSendInjectionContext.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int64 v14; // rsi
  _QWORD *v15; // r10
  __int64 v16; // rbx
  _QWORD *v18; // rcx
  __int128 *v19; // rcx
  unsigned int v20; // eax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // ebx
  __int64 SecurityContext; // rax
  __int64 v28; // rax
  int v29; // ecx
  _DWORD *v30; // rax
  _QWORD v31[8]; // [rsp+40h] [rbp-58h] BYREF

  v9 = a8;
  if ( a8 == 1 )
  {
    v14 = a7;
    v15 = (_QWORD *)WfpNblInfoGet(a7);
    if ( v15 && v15 != MmBadPointer && v15[3] )
    {
      v16 = a9;
    }
    else
    {
      v16 = a9;
      if ( !a9 || (*(_DWORD *)(a9 + 168) & 4) == 0 )
        return v9;
    }
    memset(v31, 0, sizeof(v31));
    v19 = **(__int128 ***)(a2 + 16);
    if ( a1 )
    {
      v21 = *v19;
      LODWORD(v31[0]) = 6;
      *(_OWORD *)((char *)v31 + 4) = v21;
      *(_OWORD *)((char *)&v31[2] + 4) = *(_OWORD *)a3;
    }
    else
    {
      v20 = *(_DWORD *)v19;
      LODWORD(v31[1]) = _byteswap_ulong(*a3);
      LODWORD(v31[0]) = 4;
      HIDWORD(v31[0]) = _byteswap_ulong(v20);
    }
    v22 = *(_QWORD *)(a2 + 8);
    LOBYTE(v31[7]) = a4;
    v23 = *(_QWORD *)(v22 + 16);
    WORD2(v31[6]) = __ROR2__(a5, 8);
    v31[5] = v23;
    HIWORD(v31[6]) = __ROR2__(a6, 8);
    if ( v16 && (*(_DWORD *)(v16 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v25 = WfpReportSysErrorAsNtStatus(v24, (int)"IpSecTlPacketsOutProcessing", -1070202873);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
        return v9;
      v25 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              v16,
              a7);
    }
    v26 = v25;
    if ( !v25 )
      return v9;
    SecurityContext = IpSecGetSecurityContext(a7);
    v9 = 0;
    if ( SecurityContext && (v28 = *(_QWORD *)(SecurityContext + 88)) != 0 )
      v29 = *(_DWORD *)(v28 + 216);
    else
      v29 = 0;
    IPSecFireDiagEvent((unsigned int)v31, 0, 0, 0, v29, v26, a7);
  }
  else
  {
    if ( (a8 & 0xFFFFFFFD) != 0 )
      return v9;
    v14 = a7;
  }
  v18 = (_QWORD *)WfpNblInfoGet(v14);
  if ( v18 )
  {
    if ( v18 != MmBadPointer )
    {
      v30 = (_DWORD *)v18[3];
      if ( v30 )
      {
        if ( (*v30 & 0x200000) != 0 )
          IPSecClearTunnelSendInjectionContext(v14);
      }
    }
  }
  return v9;
}
