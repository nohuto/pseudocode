/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0063EE0
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV6 @ 0x1C0064930 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C006DE80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C016FE94 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01F523C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01F5264 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F7B04 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01FC038 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0203F74 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0203F7C (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0203F84 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0203F94 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v4; // rdx
  __int64 v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  int v10; // r9d
  __int64 result; // rax
  _DWORD *v12; // rbx
  unsigned int v13; // r15d
  int v14; // r13d
  bool v15; // si
  char v16; // r12
  int *v17; // rbx
  int v18; // eax
  int *v19; // rax
  __int64 DpcTimeCount; // rcx
  int v21; // r13d
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v31; // rcx
  int *v32; // rbx
  int v33; // eax
  _DWORD *v34; // rcx
  ULONG v35; // eax
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r9
  __int64 *v39; // rax
  __int64 LockArray_high; // rdx
  __int64 v41; // rax
  int PacketCount; // eax
  struct _NET_BUFFER *Alignment; // rdi
  unsigned __int16 v44; // si
  _BYTE *DataBuffer; // rax
  unsigned __int16 v46; // r14
  unsigned __int64 v47; // rbx
  __int64 v48; // r13
  char *v49; // r12
  unsigned __int16 v50; // bx
  _BYTE *v51; // r13
  __int64 v52; // rbp
  __int64 v53; // rdx
  unsigned int v54; // esi
  unsigned int DataLength; // ecx
  __int64 v56; // rax
  __int64 v57; // r12
  __int16 v58; // bx
  __int64 v59; // rdx
  __int64 v60; // rax
  volatile signed __int32 *v61; // rax
  signed __int32 v62; // esi
  __int64 *v63; // r15
  unsigned __int32 v64; // esi
  unsigned int v65; // ecx
  __int16 v66; // r12
  _WORD *v67; // rax
  __int64 v68; // rax
  volatile signed __int32 *v69; // rax
  __int64 v70; // r9
  int v71; // eax
  __int64 v72; // r9
  __int64 v73; // r8
  unsigned __int32 v74; // [rsp+28h] [rbp-120h]
  int v75; // [rsp+28h] [rbp-120h]
  bool v76; // [rsp+50h] [rbp-F8h]
  char v77; // [rsp+51h] [rbp-F7h]
  unsigned __int16 v78; // [rsp+52h] [rbp-F6h]
  __int16 v79; // [rsp+54h] [rbp-F4h]
  int v80; // [rsp+58h] [rbp-F0h]
  int v81; // [rsp+58h] [rbp-F0h]
  int v82; // [rsp+5Ch] [rbp-ECh]
  unsigned int v83; // [rsp+5Ch] [rbp-ECh]
  unsigned int v84; // [rsp+60h] [rbp-E8h]
  unsigned int v86; // [rsp+68h] [rbp-E0h]
  volatile signed __int32 *v87; // [rsp+70h] [rbp-D8h]
  __int64 v88; // [rsp+78h] [rbp-D0h]
  __int64 v89; // [rsp+78h] [rbp-D0h]
  char v90[8]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v91; // [rsp+88h] [rbp-C0h]
  __int64 v92; // [rsp+90h] [rbp-B8h]
  __int64 v93; // [rsp+98h] [rbp-B0h]
  char v94[8]; // [rsp+A0h] [rbp-A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v95; // [rsp+A8h] [rbp-A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-88h] BYREF
  char Storage[40]; // [rsp+D8h] [rbp-70h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(__int64 **)(a2 + 8);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 8);
  v87 = (volatile signed __int32 *)v4;
  v92 = v6;
  v76 = 0;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(_DWORD *)(a2 + 84);
    if ( (v4[49] & 1) != 0 || *(_DWORD *)(v7 + 24) > v8 )
    {
      *(_DWORD *)(v6 + 140) = -1073741306;
      v10 = *(unsigned __int8 *)(v7 + 92);
      v9 = *v4;
      LOBYTE(v10) = (unsigned __int8)v10 >> 7 == 0;
      v74 = _byteswap_ulong(v8);
      return IppDiscardSendPackets(*(_QWORD *)(v9 + 120), v5, 258, v10, 0, v74);
    }
LABEL_119:
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v12 = *(_DWORD **)(a1 + 200);
  if ( v12 )
  {
    if ( v12[39] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v12[40] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 8LL)
                                                                                               + 444LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL), a2);
    }
    v13 = v12[39];
    v76 = (*(_BYTE *)(*(_QWORD *)(v5 + 200) + 40LL) & 0x20) != 0;
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 84);
  }
  v14 = *(_DWORD *)(v5 + 188);
  v80 = *(unsigned __int16 *)(v5 + 60);
  v82 = *(_DWORD *)(a2 + 24);
  v15 = (*(_BYTE *)(v5 + 88) & 4) != 0;
  v16 = 0;
  v88 = *(_QWORD *)(v5 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v18 = *v17;
    if ( *v17 )
    {
      switch ( v18 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v19 = v17 + 20;
LABEL_23:
          *((_QWORD *)v19 + 4) = DpcTimeCount;
          goto LABEL_24;
        case 2:
          v19 = v17 + 16;
          break;
        case 3:
          ++v17[26];
          v19 = v17 + 2;
          break;
        default:
LABEL_24:
          v16 = 1;
          goto LABEL_25;
      }
    }
    else
    {
      *v17 = 3;
      *((_QWORD *)v17 + 7) = 0LL;
      *((_QWORD *)v17 + 8) = 0LL;
      *((_QWORD *)v17 + 9) = 0LL;
      *((_QWORD *)v17 + 10) = 0LL;
      *((_QWORD *)v17 + 11) = 0LL;
      *((_QWORD *)v17 + 12) = 0LL;
      v19 = v17 + 2;
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      *((_QWORD *)v17 + 3) = 0LL;
      *((_QWORD *)v17 + 4) = 0LL;
      *((_QWORD *)v17 + 5) = 0LL;
      *((_QWORD *)v17 + 6) = 0LL;
      v17[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_23;
  }
LABEL_25:
  v21 = ShimIpPacketOutV6(v88, (int)v5 + 224, (_DWORD)v87, v82, v80, v14, v13, 0, v6);
  v22 = (_QWORD *)WfpNblInfoGet(v6);
  if ( !v22 )
    goto LABEL_42;
  if ( v22 == MmBadPointer )
    goto LABEL_42;
  v26 = v22[3];
  if ( !v26 )
    goto LABEL_42;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v22[3]) )
  {
    IPSecCleanupInboundPacketState(v6);
    goto LABEL_42;
  }
  v28 = *(_QWORD *)(v26 + 504);
  if ( v28 )
  {
    IPSecUnPendPacket(0LL, v28, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26, v28, v27) || v21 )
  {
    v31 = v6;
LABEL_41:
    IPSecCleanupOutboundPacketState(v31);
    goto LABEL_42;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v29, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v6);
    _InterlockedIncrement64(&qword_1C01C2B30);
    goto LABEL_42;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v31 = v6;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_41;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v13, v15) )
    v21 = IpSecOutboundPktTunnelProcessingCommon(41LL, v15, v6, 0LL);
LABEL_42:
  if ( v6 )
    *(_DWORD *)(v6 + 136) &= ~0x800000u;
  if ( v16 )
  {
    v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v33 = *v32;
    if ( *v32 == 3 )
    {
      --v32[26];
      v34 = v32 + 2;
      v35 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
    }
    else if ( v33 == 1 )
    {
      memset(&v95, 0, sizeof(v95));
      KeQueryDpcWatchdogInformation(&v95);
      v35 = v95.DpcTimeCount;
      v34 = v32 + 20;
    }
    else
    {
      if ( v33 != 2 )
        goto LABEL_53;
      v34 = v32 + 16;
      v35 = MEMORY[0xFFFFF78000000008];
    }
    v34[10] += v35 - v34[8];
  }
LABEL_53:
  if ( v21 < 1 )
  {
    if ( (v87[98] & 1) == 0 )
    {
      if ( !v76 )
      {
        if ( *(_QWORD *)(v6 + 160) )
          goto LABEL_119;
        v39 = *(__int64 **)(v6 + 8);
        if ( !v39 )
          goto LABEL_119;
        while ( *((_DWORD *)v39 + 6) <= v13 )
        {
          v39 = (__int64 *)*v39;
          if ( !v39 )
          {
            result = *(_QWORD *)(v5 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
          }
        }
        if ( (*(_BYTE *)(v5 + 88) & 4) != 0 )
        {
          *(_DWORD *)(v6 + 140) = -1073741306;
          v10 = 0;
          v9 = *(_QWORD *)v87;
          v74 = 0;
          return IppDiscardSendPackets(*(_QWORD *)(v9 + 120), v5, 258, v10, 0, v74);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v41 = *(_QWORD *)v87;
      v91 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
      v89 = *(_QWORD *)(*(_QWORD *)(v41 + 120) + 20232LL) + 192 * LockArray_high;
      PacketCount = IppGetPacketCount(v6, LockArray_high, v24, v25);
      Alignment = *(struct _NET_BUFFER **)(v6 + 8);
      v81 = PacketCount;
      if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
      {
        *(_DWORD *)(v6 + 140) = -1073741285;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v87 + 120LL), v5, 259, 0, 0, 0);
      }
      v44 = 40;
      DataBuffer = NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0);
      v83 = 6;
      v46 = 40;
      v47 = (unsigned __int8)DataBuffer[6];
      v77 = DataBuffer[6];
      NetioAdvanceNetBuffer(Alignment, 40LL);
      v48 = 0x1000080000000001LL;
      while ( (unsigned __int8)v47 <= 0x3Cu && _bittest64(&v48, v47) )
      {
        v49 = (char *)NdisGetDataBuffer(Alignment, 2u, v90, 1u, 0);
        v50 = 8 * ((unsigned __int8)v49[1] + 1);
        NetioAdvanceNetBuffer(Alignment, v50);
        v44 += v50;
        if ( v77 != 60 )
        {
          v46 = v44;
          v83 = v44 - v50;
        }
        v47 = (unsigned __int8)*v49;
        v77 = *v49;
      }
      v78 = v46;
      NetioRetreatNetBuffer(Alignment, v44, 0LL);
      v51 = 0LL;
      v52 = v92;
      v53 = v46;
      v5 = a1;
      v84 = v53;
      v54 = v53 + 8;
      if ( (int)v53 + 16 <= v13 )
      {
        if ( *(_QWORD *)(v92 + 160) )
          DataLength = Alignment->DataLength;
        else
          DataLength = ((_WORD)v13 - (_WORD)v53 - 8) & 0xFFF8;
        v86 = DataLength;
        LOBYTE(v75) = 0;
        v56 = NetioAllocateAndReferenceFragmentNetBufferList(
                v92,
                v53,
                DataLength,
                v54,
                *((unsigned __int16 *)v87 + 61),
                v75);
        v93 = v56;
        v57 = v56;
        if ( v56 )
        {
          v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v78;
          v79 = 0;
          NetioAdvanceNetBufferList(v56, (unsigned __int16)v54);
          v60 = *(_QWORD *)(v5 + 200);
          if ( v60 )
            v61 = (volatile signed __int32 *)(v60 + 164);
          else
            v61 = v87 + 242;
          v62 = _InterlockedExchangeAdd(v61, 1u);
          v63 = *(__int64 **)(v57 + 8);
          v64 = _byteswap_ulong(v62 & 0x7FFFFFFF);
          if ( v63 )
          {
            v65 = v86;
            do
            {
              v66 = *((_WORD *)v63 + 12);
              if ( Alignment->DataLength - v84 > v65 || v76 )
              {
                NetioRetreatNetBuffer(v63, 8LL, 0LL);
                v51 = NdisGetDataBuffer((PNET_BUFFER)v63, 8u, 0LL, 1u, 0);
                *v51 = v77;
                v51[1] = 0;
                *((_WORD *)v51 + 1) = __ROR2__(v79, 8);
                *((_DWORD *)v51 + 1) = v64;
              }
              NetioRetreatNetBuffer(v63, v84, 0LL);
              RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v63[4], *((unsigned int *)v63 + 10), v78, v94);
              v65 = v86;
              if ( Alignment->DataLength - v84 > v86 || v76 )
              {
                v67 = NdisGetDataBuffer((PNET_BUFFER)v63, 0x28u, 0LL, 1u, 0);
                v59 = v78;
                v67[2] = __ROR2__(v78 + v66 - 32, 8);
                *((_BYTE *)v67 + v83) = 44;
                v65 = v86;
              }
              else
              {
                v59 = v78;
              }
              if ( v58 == v66 )
              {
                Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                v79 = 0;
                if ( Alignment )
                  v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v59;
                else
                  v58 = 0;
              }
              else
              {
                *((_WORD *)v51 + 1) |= 0x100u;
                v79 += v66;
                v58 -= v66;
              }
              if ( !v51 || (v51[3] & 1) == 0 )
              {
                v68 = *(_QWORD *)(v5 + 200);
                if ( v68 )
                  v69 = (volatile signed __int32 *)(v68 + 164);
                else
                  v69 = v87 + 242;
                v64 = _byteswap_ulong(_InterlockedExchangeAdd(v69, 1u) & 0x7FFFFFFF);
              }
              v63 = (__int64 *)*v63;
              v51 = 0LL;
            }
            while ( v63 );
            v52 = v92;
            v57 = v93;
          }
          if ( *(_QWORD *)(v57 + 160) )
            *(_DWORD *)(v57 + 160) ^= (*(_DWORD *)(v57 + 160) ^ ((*(_DWORD *)(v57 + 160) & 0xFFF00000) + 0x800000)) & 0x3FF00000;
          v70 = v91;
          *(_DWORD *)(v91 + 44) += v81;
          *(_DWORD *)(v89 + 156) += v81;
          v71 = IppGetPacketCount(v57, v59, v89, v70);
          *(_DWORD *)(v72 + 52) += v71;
          *(_DWORD *)(v73 + 164) += v71;
          if ( (int)IPsecProcessOutboundFragList(41LL, v52, v57) >= 1 )
          {
            NetioDereferenceNetBufferList(v52, 0LL);
            result = NetioDereferenceNetBufferList(v57, 0LL);
            *(_QWORD *)(v5 + 8) = 0LL;
            return result;
          }
          NetioDereferenceNetBufferList(v52, 0LL);
          *(_QWORD *)(v5 + 8) = v57;
          goto LABEL_119;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a69d091b3d2791d76faaea682bc1264a_Traceguids);
        }
      }
      result = v91;
      *(_DWORD *)(v52 + 140) = -1073741670;
      *(_DWORD *)(result + 48) += v81;
      *(_DWORD *)(v89 + 160) += v81;
      return result;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a69d091b3d2791d76faaea682bc1264a_Traceguids);
    }
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    v36 = (unsigned int)(v21 - 1);
    if ( (unsigned int)v36 <= 1 )
    {
      LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
      v37 = IppGetPacketCount(v6, v23, v24, qword_1C01B8F08 + 192 * v36);
      *(_DWORD *)(v38 + 172) += v37;
      result = *(_QWORD *)(v5 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      result = NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), 0LL);
      *(_QWORD *)(v5 + 8) = 0LL;
    }
  }
  return result;
}
