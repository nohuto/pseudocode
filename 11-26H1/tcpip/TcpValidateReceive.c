/*
 * XREFs of TcpValidateReceive @ 0x140009AD0
 * Callers:
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     TcpFindAndReferenceTcbHelper @ 0x140008228 (TcpFindAndReferenceTcbHelper.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     InetInspectReceiveDiscard @ 0x14010B220 (InetInspectReceiveDiscard.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     TcpRecordSoftErrorDatagram @ 0x14011DB80 (TcpRecordSoftErrorDatagram.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int16 *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  __int64 v6; // rax
  _WORD *v7; // rax
  bool v8; // al
  struct _NET_BUFFER *v9; // rdi
  unsigned __int16 *DataBuffer; // r15
  __int64 v11; // rax
  ULONG v12; // r14d
  ULONG DataLength; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r10
  __int64 v24; // r12
  __int64 *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r11
  unsigned int v28; // ecx
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(); // rax
  unsigned int v31; // eax
  ULONG v32; // ecx
  unsigned __int16 *result; // rax
  __int64 v34; // r8
  unsigned int v35; // ecx
  int v36; // eax
  __int16 *v37; // rdi
  __int16 v38; // ax
  unsigned int v39; // r8d
  __int16 *v40; // rdi
  __int16 v41; // ax
  unsigned int v42; // r8d
  __int16 *v43; // rdi
  __int16 v44; // ax
  unsigned int v45; // r8d
  KSPIN_LOCK *v46; // rax
  KSPIN_LOCK *v47; // rbx
  __int16 v48; // ax
  unsigned int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // rdx
  __int128 *v52; // rax
  __int128 v53; // xmm0
  _OWORD *v54; // rax
  __int64 v55; // rcx
  unsigned int v56; // edx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rdx
  __int128 *v61; // rax
  __int128 v62; // xmm0
  _OWORD *v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // edx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // rdx
  __int128 *v70; // rax
  __int128 v71; // xmm0
  _OWORD *v72; // rax
  __int64 v73; // rcx
  unsigned int v74; // edx
  __int64 v75; // r8
  __int64 v76; // r9
  __int16 v77; // ax
  int v78; // r9d
  __int64 PktMonContext; // rax
  __int64 v80; // r14
  __int16 v81; // ax
  int v82; // r9d
  __int64 v83; // rax
  __int64 v84; // r14
  __int16 v85; // ax
  int v86; // r9d
  __int64 v87; // rax
  __int64 v88; // r14
  int v89; // eax
  int v90; // eax
  int v91; // eax
  ULONG v92; // [rsp+60h] [rbp-19h]
  _OWORD v93[3]; // [rsp+68h] [rbp-11h] BYREF

  v3 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v6 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v40 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * v6 + 1);
    if ( (byte_140236826 & 0x40) != 0 )
    {
      if ( v40 )
      {
        v77 = *v40;
        v78 = (unsigned __int16)v40[1];
      }
      else
      {
        v77 = 0;
        v78 = 0;
      }
      InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), 6, v78, v77, 1);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v80 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            v50 = *(_QWORD *)(a2 + 32);
            v51 = *(unsigned __int16 *)(a1 + 24);
            memset(v93, 0, sizeof(v93));
            LOWORD(v93[0]) = v51;
            BYTE8(v93[2]) = 6;
            v52 = **(__int128 ***)(v50 + 16);
            if ( (_WORD)v51 == 23 )
            {
              v53 = *v52;
              v54 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v93 + 8) = v53;
              *(_OWORD *)((char *)&v93[1] + 8) = *v54;
            }
            else
            {
              DWORD2(v93[0]) = *(_DWORD *)v52;
              DWORD2(v93[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v40 )
            {
              v55 = *(_QWORD *)(a2 + 8);
              v56 = *((unsigned __int8 *)v40 + 12);
              WORD5(v93[2]) = __ROR2__(v40[1], 8);
              WORD6(v93[2]) = __ROR2__(*v40, 8);
              NetioRetreatNetBuffer(*(_QWORD *)(v55 + 8), 4 * (v56 >> 4), 0LL);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v80 + 56) & 2) != 0 )
            {
              v89 = InetToPktMonDropReason(1LL, v51, v57, v58);
              PktMonClientNblDrop(v80, *(_QWORD *)(a2 + 8), 5, (unsigned int)v93, 1, 1, v89, -536853204);
            }
            if ( v40 )
              NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 4 * (*((unsigned __int8 *)v40 + 12) >> 4));
          }
          InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
        }
      }
    }
    v41 = *(_WORD *)(a1 + 24);
    v42 = *(_DWORD *)(a2 + 48);
    if ( v41 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v42,
        0,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        1);
    }
    else if ( v41 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v42,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        1);
    }
    goto LABEL_40;
  }
  v7 = *(_WORD **)(a2 + 24);
  if ( *(_WORD *)(a1 + 24) == 23 )
    v8 = !*v7 && !v7[1] && !v7[2] && !v7[3] && !v7[4] && !v7[5] && !v7[6] && !v7[7];
  else
    v8 = *(_DWORD *)v7 == 0;
  if ( v8 )
  {
    LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
    v37 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * (_QWORD)v7);
    if ( (byte_140236826 & 0x40) != 0 )
    {
      if ( v37 )
      {
        v81 = *v37;
        v82 = (unsigned __int16)v37[1];
      }
      else
      {
        v81 = 0;
        v82 = 0;
      }
      InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), 6, v82, v81, 0);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v83 = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v84 = v83;
        if ( v83 )
        {
          if ( (*(_DWORD *)(v83 + 56) & 2) != 0 )
          {
            v59 = *(_QWORD *)(a2 + 32);
            v60 = *(unsigned __int16 *)(a1 + 24);
            memset(v93, 0, sizeof(v93));
            LOWORD(v93[0]) = v60;
            BYTE8(v93[2]) = 6;
            v61 = **(__int128 ***)(v59 + 16);
            if ( (_WORD)v60 == 23 )
            {
              v62 = *v61;
              v63 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v93 + 8) = v62;
              *(_OWORD *)((char *)&v93[1] + 8) = *v63;
            }
            else
            {
              DWORD2(v93[0]) = *(_DWORD *)v61;
              DWORD2(v93[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v37 )
            {
              v64 = *(_QWORD *)(a2 + 8);
              v65 = *((unsigned __int8 *)v37 + 12);
              WORD5(v93[2]) = __ROR2__(v37[1], 8);
              WORD6(v93[2]) = __ROR2__(*v37, 8);
              NetioRetreatNetBuffer(*(_QWORD *)(v64 + 8), 4 * (v65 >> 4), 0LL);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v84 + 56) & 2) != 0 )
            {
              v90 = InetToPktMonDropReason(0LL, v60, v66, v67);
              PktMonClientNblDrop(v84, *(_QWORD *)(a2 + 8), 5, (unsigned int)v93, 1, 1, v90, -536853203);
            }
            if ( v37 )
              NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 4 * (*((unsigned __int8 *)v37 + 12) >> 4));
          }
          InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
        }
      }
    }
    v38 = *(_WORD *)(a1 + 24);
    v39 = *(_DWORD *)(a2 + 48);
    if ( v38 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v39,
        0,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        0);
    }
    else if ( v38 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v39,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        0);
    }
    goto LABEL_40;
  }
  v9 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v9->DataLength < 0x14 )
  {
    TcpLogPacketDiscard(a1, a2, 2LL, 3758114094LL);
    v48 = *(_WORD *)(a1 + 24);
    v49 = *(_DWORD *)(a2 + 48);
    if ( v48 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v49,
        0,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    else if ( v48 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v49,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    goto LABEL_40;
  }
  DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v9, 0x14u, (PVOID)(a2 + 96), 1u, 0);
  v11 = *((unsigned __int8 *)DataBuffer + 12) >> 4;
  v12 = 4 * v11;
  if ( (unsigned int)(4 * v11) < 0x14 || v12 > v9->DataLength )
  {
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    v43 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * v11 + 2);
    if ( (byte_140236826 & 0x40) != 0 )
    {
      if ( v43 )
      {
        v85 = *v43;
        v86 = (unsigned __int16)v43[1];
      }
      else
      {
        v85 = 0;
        v86 = 0;
      }
      InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), 6, v86, v85, 2);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v87 = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v88 = v87;
        if ( v87 )
        {
          if ( (*(_DWORD *)(v87 + 56) & 2) != 0 )
          {
            v68 = *(_QWORD *)(a2 + 32);
            v69 = *(unsigned __int16 *)(a1 + 24);
            memset(v93, 0, sizeof(v93));
            LOWORD(v93[0]) = v69;
            BYTE8(v93[2]) = 6;
            v70 = **(__int128 ***)(v68 + 16);
            if ( (_WORD)v69 == 23 )
            {
              v71 = *v70;
              v72 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v93 + 8) = v71;
              *(_OWORD *)((char *)&v93[1] + 8) = *v72;
            }
            else
            {
              DWORD2(v93[0]) = *(_DWORD *)v70;
              DWORD2(v93[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v43 )
            {
              v73 = *(_QWORD *)(a2 + 8);
              v74 = *((unsigned __int8 *)v43 + 12);
              WORD5(v93[2]) = __ROR2__(v43[1], 8);
              WORD6(v93[2]) = __ROR2__(*v43, 8);
              NetioRetreatNetBuffer(*(_QWORD *)(v73 + 8), 4 * (v74 >> 4), 0LL);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v88 + 56) & 2) != 0 )
            {
              v91 = InetToPktMonDropReason(2LL, v69, v75, v76);
              PktMonClientNblDrop(v88, *(_QWORD *)(a2 + 8), 5, (unsigned int)v93, 1, 1, v91, -536853201);
            }
            if ( v43 )
              NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 4 * (*((unsigned __int8 *)v43 + 12) >> 4));
          }
          InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
        }
      }
    }
    v44 = *(_WORD *)(a1 + 24);
    v45 = *(_DWORD *)(a2 + 48);
    if ( v44 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v45,
        0,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    else if ( v44 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v45,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    if ( TcpEstatsDataCount )
    {
      v46 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(
                            a1,
                            *(_QWORD *)(a2 + 32),
                            DataBuffer[1],
                            *(_LIST_ENTRY ***)(a2 + 24),
                            *DataBuffer);
      v47 = v46;
      if ( v46 )
      {
        KeAcquireSpinLockAtDpcLevel(v46);
        if ( (v47[15] & 2) != 0 && (v47[97] & 1) != 0 )
        {
          ++*(_DWORD *)(*(_QWORD *)v47[116] + 32LL);
          *(_DWORD *)(*(_QWORD *)v47[116] + 36LL) = 8;
        }
        KeReleaseSpinLockFromDpcLevel(v47);
        TcpDereferenceTcb(v47);
      }
    }
    goto LABEL_40;
  }
  if ( v12 > 0x14 && *(_DWORD *)(v9->Link.Region + 40) - v9->CurrentMdlOffset < v12 )
    DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v9, v12, (PVOID)(a2 + 96), 1u, 0);
  DataLength = v9->DataLength;
  v14 = *(_QWORD *)(a2 + 8);
  memset(v93, 0, sizeof(v93));
  v92 = DataLength;
  v15 = (_QWORD *)WfpNblInfoGet(v14);
  if ( v15 )
  {
    if ( v15 != MmBadPointer )
    {
      v16 = (_DWORD *)v15[3];
      if ( v16 )
      {
        if ( (*v16 & 0x100000) != 0 )
          goto LABEL_23;
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 32);
  v18 = *(_QWORD *)(a2 + 8);
  v19 = *(_DWORD *)(v17 + 16);
  if ( v19 != 6 )
  {
    if ( v19 == 17 )
    {
      v36 = *(_DWORD *)(v18 + 144);
      if ( (v36 & 0x10) != 0 )
        goto LABEL_23;
      if ( (v36 & 2) != 0 )
        goto LABEL_31;
    }
LABEL_15:
    v21 = *(_QWORD *)(a2 + 32);
    v22 = *(_QWORD *)(a1 + 40);
    v23 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)&v93[0] = v22;
    v24 = *(_QWORD *)(v18 + 8);
    *((_QWORD *)&v93[0] + 1) = v24;
    *(_QWORD *)&v93[1] = v23;
    v25 = *(__int64 **)(v21 + 16);
    v26 = *(_QWORD *)(a1 + 48);
    v27 = *v25;
    *((_QWORD *)&v93[1] + 1) = *v25;
    v28 = *(_DWORD *)(v17 + 16);
    v29 = v92;
    DWORD2(v93[2]) = v92;
    *(_QWORD *)&v93[2] = v28;
    v30 = *(__int64 (__fastcall **)())(v26 + 8);
    if ( v30 == IpNlpChecksumDatagram )
    {
      if ( !v23 || v28 == 1 )
      {
        v31 = 0;
      }
      else
      {
        v31 = NetioPhComputePseudoHeaderChecksum(
                v23,
                v27,
                *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v22 + 16LL) + 6LL),
                v92,
                v28);
        v29 = v92;
      }
      if ( v24 )
        LOWORD(v31) = NetioPhChecksumIpDatagramWithInitialChecksum(v24, v29, v31);
      else
        LOWORD(v31) = v31 + HIWORD(v31) + ((unsigned int)((unsigned __int16)v31 + HIWORD(v31)) >> 16);
      v31 = (unsigned __int16)v31;
    }
    else
    {
      v31 = ((__int64 (__fastcall *)(_OWORD *))v30)(v93);
    }
    if ( v31 == 0xFFFF )
      goto LABEL_23;
    goto LABEL_31;
  }
  v20 = *(_DWORD *)(v18 + 144);
  if ( (v20 & 8) == 0 )
  {
    if ( (v20 & 1) == 0 )
      goto LABEL_15;
LABEL_31:
    TcpLogPacketDiscard(a1, a2, 3LL, 3758114096LL);
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6LL, 0LL, 0LL, a2, 0, 3);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 11);
LABEL_40:
    ++*(_DWORD *)(192 * v3 + *(_QWORD *)(a1 + 128) + 72);
    return 0LL;
  }
LABEL_23:
  v32 = v12 + v9->CurrentMdlOffset;
  if ( v32 >= *(_DWORD *)(v9->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v9, v12, 0, 0LL);
  }
  else
  {
    v9->DataOffset += v12;
    v9->DataLength -= v12;
    v9->CurrentMdlOffset = v32;
  }
  *(_DWORD *)(a2 + 48) += v12;
  result = DataBuffer;
  v34 = *(_QWORD *)(a2 + 8);
  v35 = *(_DWORD *)(v34 + 136) | 0x80000000;
  if ( (*((_BYTE *)DataBuffer + 13) & 8) == 0 )
    v35 = *(_DWORD *)(v34 + 136) & 0x7FFFFFFF;
  *(_DWORD *)(v34 + 136) = v35;
  return result;
}
