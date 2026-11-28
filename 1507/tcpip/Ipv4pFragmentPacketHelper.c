/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C005EA40
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C005F230 (ShimIpPacketOutV4.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C006F720 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned __int16 *v7; // r8
  __int64 v8; // rdi
  unsigned int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  bool v12; // bp
  char v13; // di
  int *v14; // rdi
  int v15; // eax
  int *v16; // rax
  __int64 DpcTimeCount; // rcx
  int v18; // r13d
  _QWORD *v19; // rax
  __int64 v20; // r8
  int *v21; // rdi
  int v22; // eax
  _DWORD *v23; // rcx
  ULONG v24; // eax
  __int64 *v25; // rdi
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rcx
  _BYTE *v30; // rax
  __int64 **i; // rdi
  __int64 *v32; // rcx
  char *v33; // rax
  __int64 result; // rax
  __int64 LockArray_high; // rdx
  __int64 v36; // r13
  _DWORD *v37; // r12
  __int64 v38; // rcx
  _BYTE *v39; // rax
  ULONG v40; // ebp
  unsigned __int16 v41; // r15
  __int64 v42; // rax
  __int64 v43; // rdi
  struct _NET_BUFFER *Alignment; // r13
  __int64 *v45; // r15
  unsigned int v46; // esi
  unsigned __int8 *DataBuffer; // rax
  ULONG v48; // ebx
  unsigned __int8 *v49; // r8
  int v50; // ecx
  int v51; // r12d
  __int16 v52; // r12
  unsigned __int16 v53; // r12
  unsigned __int16 v54; // cx
  unsigned int v55; // eax
  __int64 v56; // rcx
  char *v57; // rax
  size_t v58; // r8
  unsigned __int8 *v59; // rdx
  char *v60; // rdi
  __int64 *v61; // rax
  unsigned int k; // ecx
  __int64 *v63; // rax
  unsigned int m; // ecx
  _QWORD *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 **j; // rdi
  __int64 *v70; // rcx
  char *v71; // rax
  char *v72; // rsi
  unsigned int v73; // ebp
  int v74; // edx
  __int64 v75; // r12
  __int64 *v76; // rcx
  char *v77; // rax
  unsigned __int8 v78; // r9
  unsigned int v79; // r10d
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v85; // rcx
  __int64 v86; // rax
  int PacketCount; // eax
  __int64 v88; // r9
  unsigned __int8 *v89; // r14
  unsigned int v90; // ebp
  char v91; // bl
  bool v92; // zf
  int v93; // edi
  __int64 v94; // rax
  unsigned int v95; // edi
  __int64 v96; // rcx
  ULONG Priority; // [rsp+28h] [rbp-160h]
  int v98; // [rsp+50h] [rbp-138h]
  unsigned int v99; // [rsp+50h] [rbp-138h]
  __int16 v100; // [rsp+50h] [rbp-138h]
  unsigned __int16 v101; // [rsp+54h] [rbp-134h]
  __int16 v102; // [rsp+56h] [rbp-132h]
  void *Src; // [rsp+58h] [rbp-130h]
  void *Srca; // [rsp+58h] [rbp-130h]
  unsigned __int8 *Srcb; // [rsp+58h] [rbp-130h]
  unsigned __int16 *v106; // [rsp+60h] [rbp-128h]
  ULONG v107; // [rsp+60h] [rbp-128h]
  __int64 v109; // [rsp+70h] [rbp-118h]
  __int64 v110; // [rsp+78h] [rbp-110h]
  __int64 v111; // [rsp+80h] [rbp-108h]
  _DWORD *v112; // [rsp+88h] [rbp-100h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v115; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 v116; // [rsp+C8h] [rbp-C0h] BYREF
  int v117; // [rsp+D8h] [rbp-B0h]
  char Storage[64]; // [rsp+108h] [rbp-80h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v110 = v5;
  v106 = v7;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v25 = *(__int64 **)(v5 + 8);
    v9 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v25 + 6) > v9 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
      {
        v78 = *((_BYTE *)v25 + 92);
        *(_DWORD *)(v5 + 140) = -1073741306;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 120LL), a1, 258, v78 >> 7 == 0, 0, _byteswap_ulong(v9));
      }
      goto LABEL_38;
    }
LABEL_35:
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 156) < *(_DWORD *)(a2 + 84) )
    {
      v79 = (*(_BYTE *)(v8 + 40) & 0x10) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 444LL) : 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 160) >= v79 )
      {
        Ipv4pPathMtuDiscoveryTimeout(v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL), a2);
        LODWORD(v7) = (_DWORD)v106;
      }
    }
    v9 = *(_DWORD *)(v8 + 156);
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 84);
  }
  v10 = *(_DWORD *)(v6 + 188);
  v11 = *(unsigned __int16 *)(v6 + 60);
  v98 = *(_DWORD *)(v4 + 24);
  v12 = (*(_BYTE *)(v6 + 88) & 4) != 0;
  v13 = 0;
  Src = *(void **)(v6 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 )
    {
      switch ( v15 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v16 = v14 + 20;
          goto LABEL_9;
        case 2:
          v16 = v14 + 16;
          break;
        case 3:
          ++v14[26];
          v16 = v14 + 2;
          break;
        default:
          goto LABEL_10;
      }
    }
    else
    {
      *v14 = 3;
      *((_QWORD *)v14 + 7) = 0LL;
      *((_QWORD *)v14 + 8) = 0LL;
      *((_QWORD *)v14 + 9) = 0LL;
      *((_QWORD *)v14 + 10) = 0LL;
      *((_QWORD *)v14 + 11) = 0LL;
      *((_QWORD *)v14 + 12) = 0LL;
      v16 = v14 + 2;
      *((_QWORD *)v14 + 1) = 0LL;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_QWORD *)v14 + 3) = 0LL;
      *((_QWORD *)v14 + 4) = 0LL;
      *((_QWORD *)v14 + 5) = 0LL;
      *((_QWORD *)v14 + 6) = 0LL;
      v14[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_9:
    *((_QWORD *)v16 + 4) = DpcTimeCount;
LABEL_10:
    LODWORD(v7) = (_DWORD)v106;
    v13 = 1;
  }
  v18 = ShimIpPacketOutV4((_DWORD)Src, (int)v6 + 224, (_DWORD)v7, v98, v11, v10, v9, 0, v5);
  v19 = (_QWORD *)WfpNblInfoGet(v5);
  if ( !v19 )
    goto LABEL_12;
  if ( v19 == MmBadPointer )
    goto LABEL_12;
  v75 = v19[3];
  if ( !v75 )
    goto LABEL_12;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v19[3]) )
  {
    IPSecCleanupInboundPacketState(v5);
    goto LABEL_12;
  }
  v82 = *(_QWORD *)(v75 + 504);
  if ( v82 )
  {
    IPSecUnPendPacket(0LL, v82, 0LL);
    *(_QWORD *)(v75 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v75, v82, v81) || v18 )
  {
    v85 = v5;
LABEL_121:
    IPSecCleanupOutboundPacketState(v85);
    goto LABEL_12;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v83, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v5);
    _InterlockedIncrement64(&qword_1C01C2B30);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v75);
  v85 = v5;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_121;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v5, v9, v12) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v12, v5, 0LL);
LABEL_12:
  if ( v5 )
    *(_DWORD *)(v5 + 136) &= ~0x800000u;
  if ( v13 )
  {
    v21 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v22 = *v21;
    if ( *v21 == 3 )
    {
      --v21[26];
      v23 = v21 + 2;
      v24 = MEMORY[0xFFFFF78000000008];
      if ( !v21[26] )
        *v21 = 0;
      goto LABEL_18;
    }
    if ( v22 == 1 )
    {
      memset(&v115, 0, sizeof(v115));
      KeQueryDpcWatchdogInformation(&v115);
      v24 = v115.DpcTimeCount;
      v23 = v21 + 20;
      goto LABEL_18;
    }
    if ( v22 == 2 )
    {
      v23 = v21 + 16;
      v24 = MEMORY[0xFFFFF78000000008];
LABEL_18:
      v23[10] += v24 - v23[8];
    }
  }
  if ( v18 < 1 )
  {
    if ( !*(_DWORD *)(v5 + 160) )
    {
      v25 = *(__int64 **)(v5 + 8);
      v26 = v25;
      if ( !v25 )
      {
LABEL_24:
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v6 + 89) & 2) == 0
          && *(_QWORD *)(v6 + 200)
          && ((v27 = *(_QWORD *)(v6 + 8),
               v28 = *(_QWORD *)(v27 + 8),
               Srca = *(void **)(v27 + 144),
               v29 = *(_QWORD *)(v28 + 8),
               (*(_BYTE *)(v29 + 10) & 5) == 0)
            ? (v30 = MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v30 = *(_BYTE **)(v29 + 24)),
              v30[*(unsigned int *)(v28 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(Srca) = (unsigned int)Srca | 0x11;
          for ( i = *(__int64 ***)(*(_QWORD *)(v6 + 8) + 8LL); i; i = (__int64 **)*i )
          {
            v32 = i[1];
            if ( (*((_BYTE *)v32 + 10) & 5) != 0 )
              v33 = (char *)v32[3];
            else
              v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
            *(_WORD *)&v33[*((unsigned int *)i + 4) + 10] = 0;
          }
          *(_QWORD *)(*(_QWORD *)(v6 + 8) + 144LL) = Srca;
        }
        else
        {
          for ( j = *(__int64 ***)(*(_QWORD *)(v6 + 8) + 8LL); j; j = (__int64 **)*j )
          {
            v70 = j[1];
            if ( (*((_BYTE *)v70 + 10) & 5) != 0 )
              v71 = (char *)v70[3];
            else
              v71 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v70, 0, MmCached, 0LL, 0, 0x40000000u);
            v72 = &v71[*((unsigned int *)j + 4)];
            v73 = (unsigned __int8)(4 * (*v72 & 0xF));
            if ( v73 > 0x14 )
            {
              v76 = j[1];
              if ( (*((_BYTE *)v76 + 10) & 5) != 0 )
                v77 = (char *)v76[3];
              else
                v77 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000000u);
              v72 = &v77[*((unsigned int *)j + 4)];
            }
            *((_WORD *)v72 + 5) = 0;
            v74 = (unsigned __int16)tcpxsum(0LL, v72, v73);
            if ( v74 != 0xFFFF )
              LOWORD(v74) = ~(_WORD)v74;
            *((_WORD *)v72 + 5) = v74;
          }
        }
        goto LABEL_35;
      }
      while ( *((_DWORD *)v26 + 6) <= v9 )
      {
        v26 = (__int64 *)*v26;
        if ( !v26 )
          goto LABEL_24;
      }
      if ( (*(_BYTE *)(v6 + 88) & 4) != 0 )
      {
        *(_DWORD *)(v5 + 140) = -1073741306;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v106 + 120LL), v6, 258, 0, 0, 0);
      }
      v7 = v106;
LABEL_38:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v36 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 8 * LockArray_high);
      v109 = v36;
      v37 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 120LL) + 20232LL) + 192 * LockArray_high);
      v38 = v25[1];
      v112 = v37;
      if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
      {
        v39 = *(_BYTE **)(v38 + 24);
      }
      else
      {
        v39 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
        v7 = v106;
      }
      v40 = (unsigned __int8)(4 * (v39[*((unsigned int *)v25 + 4)] & 0xF));
      v107 = v40;
      if ( v40 + 8 <= v9 )
      {
        LOBYTE(Priority) = 0;
        v41 = (v9 - v40) & 0xFFF8;
        v99 = v41;
        v42 = NetioAllocateAndReferenceFragmentNetBufferList(v5, v40, v41, v40, v7[61], Priority);
        v111 = v42;
        v43 = v42;
        if ( v42 )
        {
          NetioAdvanceNetBufferList(v42, v40);
          Alignment = *(struct _NET_BUFFER **)(v5 + 8);
          v45 = *(__int64 **)(v43 + 8);
          if ( Alignment )
          {
            v46 = v99;
            do
            {
              DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(Alignment, v40, Storage, 1u, 0);
              v48 = 20;
              Srcb = DataBuffer;
              v49 = DataBuffer;
              v50 = *((_DWORD *)DataBuffer + 4);
              v51 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
              v92 = *DataBuffer == 69;
              v116 = *(_OWORD *)DataBuffer;
              v117 = v50;
              if ( v92 )
              {
                v48 = (unsigned __int8)(4 * (v116 & 0xF));
              }
              else
              {
                v89 = DataBuffer + 20;
                if ( v51 )
                {
                  v90 = 20;
                  do
                  {
                    v91 = *v89;
                    v92 = *v89 == 0;
                    if ( (*v89 & 0x80u) != 0 )
                    {
                      v93 = v89[1];
                      memmove((char *)&v116 + v90, v89, v89[1]);
                      v90 += v93;
                      v92 = v91 == 0;
                    }
                    if ( v92 )
                      break;
                    if ( v91 == 1 )
                    {
                      --v51;
                      ++v89;
                    }
                    else
                    {
                      v94 = v89[1];
                      v51 -= v94;
                      v89 += v94;
                    }
                  }
                  while ( v51 );
                  v49 = Srcb;
                  v48 = v90;
                  v40 = v107;
                }
                v95 = -v48 & 3;
                if ( v95 )
                {
                  memset((char *)&v116 + v48, 0, v95);
                  v49 = Srcb;
                  v48 += v95;
                }
                LOBYTE(v116) = (v116 ^ (v48 >> 2)) & 0xF ^ v116;
              }
              v52 = *((_WORD *)v49 + 3);
              WORD3(v116) = BYTE6(v116) & 0xE0;
              v53 = 8 * __ROR2__(v52 & 0xFF1F, 8);
              v54 = v53;
              v101 = v53;
              v102 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v40;
              if ( v102 )
              {
                do
                {
                  v100 = *((_WORD *)v45 + 12);
                  v55 = *((_DWORD *)v45 + 4);
                  if ( v54 == v53 )
                  {
                    if ( v55 >= v40 )
                    {
                      *((_DWORD *)v45 + 10) -= v40;
                      *((_DWORD *)v45 + 6) += v40;
                      *((_DWORD *)v45 + 4) = v55 - v40;
                    }
                    else
                    {
                      NdisRetreatNetBufferDataStart((PNET_BUFFER)v45, v40, 0, NetioAllocateMdl);
                    }
                    v56 = v45[1];
                    if ( (*(_BYTE *)(v56 + 10) & 5) != 0 )
                      v57 = *(char **)(v56 + 24);
                    else
                      v57 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v56, 0, MmCached, 0LL, 0, 0x40000000u);
                    v58 = v40;
                    v59 = Srcb;
                  }
                  else
                  {
                    if ( v55 >= v48 )
                    {
                      *((_DWORD *)v45 + 10) -= v48;
                      *((_DWORD *)v45 + 6) += v48;
                      *((_DWORD *)v45 + 4) = v55 - v48;
                    }
                    else
                    {
                      NdisRetreatNetBufferDataStart((PNET_BUFFER)v45, v48, 0, NetioAllocateMdl);
                    }
                    v68 = v45[1];
                    if ( (*(_BYTE *)(v68 + 10) & 5) != 0 )
                      v57 = *(char **)(v68 + 24);
                    else
                      v57 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v68, 0, MmCached, 0LL, 0, 0x40000000u);
                    v58 = v48;
                    v59 = (unsigned __int8 *)&v116;
                  }
                  v60 = &v57[*((unsigned int *)v45 + 4)];
                  memmove(v60, v59, v58);
                  if ( Alignment->DataLength - v40 > v46 )
                  {
                    *((_WORD *)v60 + 1) = __ROR2__(*((_WORD *)v45 + 12), 8);
                    *((_WORD *)v60 + 3) |= __ROR2__(v101 >> 3, 8) & 0xFF1F;
                    *((_WORD *)v60 + 3) |= 32 * (v102 != v100);
                  }
                  v45 = (__int64 *)*v45;
                  v54 = v100 + v101;
                  v92 = v102 == v100;
                  v102 -= v100;
                  v101 += v100;
                }
                while ( !v92 );
              }
              Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
            }
            while ( Alignment );
            v6 = a1;
            v5 = v110;
            v4 = a2;
            v37 = v112;
            v43 = v111;
          }
          v61 = *(__int64 **)(v5 + 8);
          if ( *(_QWORD *)(v5 + 160) )
          {
            k = ((*(_DWORD *)(v5 + 160) & 0xFFFFFu) + *((_DWORD *)v61 + 21) - 1) / (*(_DWORD *)(v5 + 160) & 0xFFFFFu);
          }
          else
          {
            for ( k = 0; v61; ++k )
              v61 = (__int64 *)*v61;
          }
          *(_DWORD *)(v109 + 44) += k;
          v37[39] += k;
          v63 = *(__int64 **)(v43 + 8);
          if ( *(_QWORD *)(v43 + 160) )
          {
            m = ((*(_DWORD *)(v43 + 160) & 0xFFFFFu) + *((_DWORD *)v63 + 21) - 1) / (*(_DWORD *)(v43 + 160) & 0xFFFFFu);
          }
          else
          {
            for ( m = 0; v63; ++m )
              v63 = (__int64 *)*v63;
          }
          *(_DWORD *)(v109 + 52) += m;
          v37[41] += m;
          v65 = (_QWORD *)WfpNblInfoGet(v5);
          if ( v65 )
          {
            if ( v65 != MmBadPointer )
            {
              v96 = v65[3];
              if ( v96 )
              {
                if ( (unsigned int)IPSecIsInboundContextTunnel(v96, v66, v67)
                  && (int)IpSecOutboundPktTunnelProcessingCommon(0LL, 0LL, v43, 0LL) >= 1 )
                {
                  NetioDereferenceNetBufferList(v5, 0LL);
                  result = NetioDereferenceNetBufferList(v43, 0LL);
                  *(_QWORD *)(v6 + 8) = 0LL;
                  return result;
                }
              }
            }
          }
          NetioDereferenceNetBufferList(v5, 0LL);
          *(_QWORD *)(v6 + 8) = v43;
          goto LABEL_24;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d3152eeaa5a37bb8e3ec16e157420f91_Traceguids);
        }
      }
      *(_DWORD *)(v5 + 140) = -1073741670;
      result = IppGetPacketCount(v5, LockArray_high, v7, a4);
      *(_DWORD *)(v36 + 48) += result;
      v37[40] += result;
      return result;
    }
    goto LABEL_35;
  }
  v86 = (unsigned int)(v18 - 1);
  if ( (unsigned int)v86 <= 1 )
  {
    LODWORD(v86) = HIDWORD(KeGetPcr()[1].LockArray);
    PacketCount = IppGetPacketCount(v5, 0LL, v20, qword_1C01BE248 + 192 * v86);
    *(_DWORD *)(v88 + 172) += PacketCount;
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
    result = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  return result;
}
