/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x14007D7F0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14007E334 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x140116088 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x14026E41C (IPSecClearTunnelSendInjectionContext.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1402811A4 (IPSecTranslateOutboundSecurePacketList.c)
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
  unsigned int v9; // ebx
  __int64 v14; // rsi
  _QWORD *v15; // r10
  __int64 v16; // rdi
  unsigned int v17; // r13d
  unsigned int *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edi
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 SecurityContext; // rax
  __int64 v29; // rax
  unsigned int v30; // ecx
  __int128 v31; // [rsp+60h] [rbp-B8h] BYREF
  int v32; // [rsp+70h] [rbp-A8h]
  __int128 v33; // [rsp+78h] [rbp-A0h] BYREF
  int v34; // [rsp+88h] [rbp-90h]
  _QWORD v35[17]; // [rsp+90h] [rbp-88h] BYREF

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
      if ( !a9 || (*(_DWORD *)(a9 + 200) & 4) == 0 )
        return v9;
    }
    memset(v35, 0, 0x40uLL);
    v17 = 4;
    v18 = **(unsigned int ***)(a2 + 16);
    if ( a1 )
    {
      v24 = *(_OWORD *)v18;
      LODWORD(v35[0]) = 6;
      v25 = *(_OWORD *)a3;
      *(_OWORD *)((char *)v35 + 4) = v24;
      *(_OWORD *)((char *)&v35[2] + 4) = v25;
    }
    else
    {
      HIDWORD(v35[0]) = _byteswap_ulong(*v18);
      LODWORD(v35[1]) = _byteswap_ulong(*a3);
      LODWORD(v35[0]) = 4;
    }
    v19 = *(_QWORD *)(a2 + 8);
    LOBYTE(v35[7]) = a4;
    v20 = *(_QWORD *)(v19 + 16);
    WORD2(v35[6]) = __ROR2__(a5, 8);
    v35[5] = v20;
    HIWORD(v35[6]) = __ROR2__(a6, 8);
    if ( v16 && (*(_DWORD *)(v16 + 200) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v21 = WfpReportSysErrorAsNtStatus(v26, (int)"IpSecTlPacketsOutProcessing", -1070202873);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
        return v9;
      v21 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              v16,
              a7);
    }
    v22 = v21;
    if ( !v21 )
      return v9;
    v9 = 0;
    if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
    {
      v34 = 0;
      v32 = 0;
      if ( a1 )
        v17 = 6;
      v33 = 0LL;
      v31 = 0LL;
      IPSecGetIPsecIPAddrFromPointer(a3, v17, &v31);
      IPSecGetIPsecIPAddrFromPointer(**(_QWORD **)(a2 + 16), v27, &v33);
      IpsecReportPacketDropToPktMon(a7, v22, a4, 0, 0, (__int64)&v33, (__int64)&v31, 0, 0, 0, -536838134);
    }
    SecurityContext = IpSecGetSecurityContext(a7);
    if ( SecurityContext && (v29 = *(_QWORD *)(SecurityContext + 88)) != 0 )
      v30 = *(_DWORD *)(v29 + 216);
    else
      v30 = 0;
    IPSecFireDiagEvent(v35, 0LL, 0LL, 0, v30, v22, a7);
  }
  else
  {
    if ( (a8 & 0xFFFFFFFD) != 0 )
      return v9;
    v14 = a7;
  }
  if ( (unsigned __int8)IPSecPacketIsContextSendPass2(v14) )
    IPSecClearTunnelSendInjectionContext(v14);
  return v9;
}
