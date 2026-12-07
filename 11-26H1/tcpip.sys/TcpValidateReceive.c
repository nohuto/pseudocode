/*
 * XREFs of TcpValidateReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetPktMonContext
 *     InetInspectReceiveDiscard
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     TcpDereferenceTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpLogPacketDiscard
 *     TcpRecordSoftErrorDatagram
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int16 *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  __int64 v6; // rax
  _WORD *v7; // rax
  bool v8; // al
  _NET_BUFFER *v9; // rdi
  __int16 *DataBuffer; // r15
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
  __int16 *result; // rax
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
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int16 v49; // ax
  unsigned int v50; // r8d
  __int64 v51; // rax
  __int16 v52; // dx
  __int128 *v53; // rax
  __int128 v54; // xmm0
  _OWORD *v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  __int64 v58; // rax
  __int16 v59; // dx
  __int128 *v60; // rax
  __int128 v61; // xmm0
  _OWORD *v62; // rax
  __int64 v63; // rcx
  unsigned int v64; // edx
  __int64 v65; // rax
  __int16 v66; // dx
  __int128 *v67; // rax
  __int128 v68; // xmm0
  _OWORD *v69; // rax
  __int64 v70; // rcx
  unsigned int v71; // edx
  __int16 v72; // ax
  __int16 v73; // r9
  __int64 PktMonContext; // rax
  __int64 v75; // r14
  __int16 v76; // ax
  __int16 v77; // r9
  __int64 v78; // rax
  __int64 v79; // r14
  __int16 v80; // ax
  __int16 v81; // r9
  __int64 v82; // rax
  __int64 v83; // r14
  int v84; // eax
  int v85; // eax
  int v86; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-59h]
  ULONG v88; // [rsp+60h] [rbp-19h]
  _OWORD v89[3]; // [rsp+68h] [rbp-11h] BYREF

  v3 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v6 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v40 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * v6 + 1);
    if ( (unk_140236826 & 0x40) != 0 )
    {
      if ( v40 )
      {
        v72 = *v40;
        v73 = v40[1];
      }
      else
      {
        v72 = 0;
        v73 = 0;
      }
      InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), 6, v73, v72, 1);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v75 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            v51 = *(_QWORD *)(a2 + 32);
            v52 = *(_WORD *)(a1 + 24);
            memset(v89, 0, sizeof(v89));
            LOWORD(v89[0]) = v52;
            BYTE8(v89[2]) = 6;
            v53 = **(__int128 ***)(v51 + 16);
            if ( v52 == 23 )
            {
              v54 = *v53;
              v55 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v89 + 8) = v54;
              *(_OWORD *)((char *)&v89[1] + 8) = *v55;
            }
            else
            {
              DWORD2(v89[0]) = *(_DWORD *)v53;
              DWORD2(v89[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v40 )
            {
              v56 = *(_QWORD *)(a2 + 8);
              v57 = *((unsigned __int8 *)v40 + 12);
              WORD5(v89[2]) = __ROR2__(v40[1], 8);
              WORD6(v89[2]) = __ROR2__(*v40, 8);
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(v56 + 8), 4 * (v57 >> 4), 0);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v75 + 56) & 2) != 0 )
            {
              v84 = InetToPktMonDropReason(1);
              PktMonClientNblDrop(v75, *(_QWORD *)(a2 + 8), 5u, (__int64)v89, 1, 1u, v84, -536853204);
            }
            if ( v40 )
            {
              NetioAdvanceNetBuffer(
                *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL),
                4 * (*((unsigned __int8 *)v40 + 12) >> 4));
            }
          }
          InetReleasePktMonContext(a1, *(void **)(a2 + 56));
        }
      }
    }
    v41 = *(_WORD *)(a1 + 24);
    v42 = *(_DWORD *)(a2 + 48);
    if ( v41 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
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
    else if ( v41 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_DWORD **)(a2 + 24),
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
  {
    v8 = !*v7 && !v7[1] && !v7[2] && !v7[3] && !v7[4] && !v7[5] && !v7[6] && !v7[7];
  }
  else
  {
    v8 = *(_DWORD *)v7 == 0;
  }
  if ( v8 )
  {
    LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
    v37 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * (_QWORD)v7);
    if ( (unk_140236826 & 0x40) != 0 )
    {
      if ( v37 )
      {
        v76 = *v37;
        v77 = v37[1];
      }
      else
      {
        v76 = 0;
        v77 = 0;
      }
      InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), 6, v77, v76, 0);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v78 = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v79 = v78;
        if ( v78 )
        {
          if ( (*(_DWORD *)(v78 + 56) & 2) != 0 )
          {
            v58 = *(_QWORD *)(a2 + 32);
            v59 = *(_WORD *)(a1 + 24);
            memset(v89, 0, sizeof(v89));
            LOWORD(v89[0]) = v59;
            BYTE8(v89[2]) = 6;
            v60 = **(__int128 ***)(v58 + 16);
            if ( v59 == 23 )
            {
              v61 = *v60;
              v62 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v89 + 8) = v61;
              *(_OWORD *)((char *)&v89[1] + 8) = *v62;
            }
            else
            {
              DWORD2(v89[0]) = *(_DWORD *)v60;
              DWORD2(v89[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v37 )
            {
              v63 = *(_QWORD *)(a2 + 8);
              v64 = *((unsigned __int8 *)v37 + 12);
              WORD5(v89[2]) = __ROR2__(v37[1], 8);
              WORD6(v89[2]) = __ROR2__(*v37, 8);
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(v63 + 8), 4 * (v64 >> 4), 0);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v79 + 56) & 2) != 0 )
            {
              v85 = InetToPktMonDropReason(0);
              PktMonClientNblDrop(v79, *(_QWORD *)(a2 + 8), 5u, (__int64)v89, 1, 1u, v85, -536853203);
            }
            if ( v37 )
            {
              NetioAdvanceNetBuffer(
                *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL),
                4 * (*((unsigned __int8 *)v37 + 12) >> 4));
            }
          }
          InetReleasePktMonContext(a1, *(void **)(a2 + 56));
        }
      }
    }
    v38 = *(_WORD *)(a1 + 24);
    v39 = *(_DWORD *)(a2 + 48);
    if ( v38 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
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
    else if ( v38 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_DWORD **)(a2 + 24),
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
  v9 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v9->DataLength < 0x14 )
  {
    TcpLogPacketDiscard(a1, (__int64 *)a2, 2, -536853202);
    v49 = *(_WORD *)(a1 + 24);
    v50 = *(_DWORD *)(a2 + 48);
    if ( v49 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v50,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    else if ( v49 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_DWORD **)(a2 + 24),
        6,
        0,
        0,
        *(_BYTE *)(a2 + 16) & 1,
        v50,
        0,
        *(int ***)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        2);
    }
    goto LABEL_40;
  }
  DataBuffer = (__int16 *)NdisGetDataBuffer(v9, 0x14u, (PVOID)(a2 + 96), 1u, 0);
  v11 = *((unsigned __int8 *)DataBuffer + 12) >> 4;
  v12 = 4 * v11;
  if ( (unsigned int)(4 * v11) < 0x14 || v12 > v9->DataLength )
  {
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    v43 = *(__int16 **)(a2 + 80);
    ++*((_QWORD *)TcpipTransportDropCounters + 40 * v11 + 2);
    if ( (unk_140236826 & 0x40) != 0 )
    {
      if ( v43 )
      {
        v80 = *v43;
        v81 = v43[1];
      }
      else
      {
        v80 = 0;
        v81 = 0;
      }
      InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), 6, v81, v80, 2);
    }
    if ( byte_140231D10 )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v82 = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
        v83 = v82;
        if ( v82 )
        {
          if ( (*(_DWORD *)(v82 + 56) & 2) != 0 )
          {
            v65 = *(_QWORD *)(a2 + 32);
            v66 = *(_WORD *)(a1 + 24);
            memset(v89, 0, sizeof(v89));
            LOWORD(v89[0]) = v66;
            BYTE8(v89[2]) = 6;
            v67 = **(__int128 ***)(v65 + 16);
            if ( v66 == 23 )
            {
              v68 = *v67;
              v69 = *(_OWORD **)(a2 + 24);
              *(_OWORD *)((char *)v89 + 8) = v68;
              *(_OWORD *)((char *)&v89[1] + 8) = *v69;
            }
            else
            {
              DWORD2(v89[0]) = *(_DWORD *)v67;
              DWORD2(v89[1]) = **(_DWORD **)(a2 + 24);
            }
            if ( v43 )
            {
              v70 = *(_QWORD *)(a2 + 8);
              v71 = *((unsigned __int8 *)v43 + 12);
              WORD5(v89[2]) = __ROR2__(v43[1], 8);
              WORD6(v89[2]) = __ROR2__(*v43, 8);
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(v70 + 8), 4 * (v71 >> 4), 0);
            }
            if ( byte_140231D10 && (*(_DWORD *)(v83 + 56) & 2) != 0 )
            {
              v86 = InetToPktMonDropReason(2);
              PktMonClientNblDrop(v83, *(_QWORD *)(a2 + 8), 5u, (__int64)v89, 1, 1u, v86, -536853201);
            }
            if ( v43 )
            {
              NetioAdvanceNetBuffer(
                *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL),
                4 * (*((unsigned __int8 *)v43 + 12) >> 4));
            }
          }
          InetReleasePktMonContext(a1, *(void **)(a2 + 56));
        }
      }
    }
    v44 = *(_WORD *)(a1 + 24);
    v45 = *(_DWORD *)(a2 + 48);
    if ( v44 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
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
    else if ( v44 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_DWORD **)(a2 + 24),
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
      v47 = (__int64)v46;
      if ( v46 )
      {
        KeAcquireSpinLockAtDpcLevel(v46);
        if ( (*(_DWORD *)(v47 + 120) & 2) != 0 && (*(_BYTE *)(v47 + 776) & 1) != 0 )
        {
          ++*(_DWORD *)(**(_QWORD **)(v47 + 928) + 32LL);
          *(_DWORD *)(**(_QWORD **)(v47 + 928) + 36LL) = 8;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v47);
        TcpDereferenceTcb(v47, v48);
      }
    }
    goto LABEL_40;
  }
  if ( v12 > 0x14 && *(_DWORD *)(v9->Link.Region + 40) - v9->CurrentMdlOffset < v12 )
  {
    DataBuffer = (__int16 *)NdisGetDataBuffer(v9, v12, (PVOID)(a2 + 96), 1u, 0);
  }
  DataLength = v9->DataLength;
  v14 = *(_QWORD *)(a2 + 8);
  memset(v89, 0, sizeof(v89));
  v88 = DataLength;
  v15 = (_QWORD *)WfpNblInfoGet(v14);
  if ( v15 )
  {
    if ( v15 != MmBadPointer )
    {
      v16 = (_DWORD *)v15[3];
      if ( v16 )
      {
        if ( (*v16 & 0x100000) != 0 )
        {
          goto LABEL_23;
        }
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
      {
        goto LABEL_23;
      }
      if ( (v36 & 2) != 0 )
      {
        goto LABEL_31;
      }
    }
LABEL_15:
    v21 = *(_QWORD *)(a2 + 32);
    v22 = *(_QWORD *)(a1 + 40);
    v23 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)&v89[0] = v22;
    v24 = *(_QWORD *)(v18 + 8);
    *((_QWORD *)&v89[0] + 1) = v24;
    *(_QWORD *)&v89[1] = v23;
    v25 = *(__int64 **)(v21 + 16);
    v26 = *(_QWORD *)(a1 + 48);
    v27 = *v25;
    *((_QWORD *)&v89[1] + 1) = *v25;
    v28 = *(_DWORD *)(v17 + 16);
    v29 = v88;
    DWORD2(v89[2]) = v88;
    *(_QWORD *)&v89[2] = v28;
    v30 = *(__int64 (__fastcall **)())(v26 + 8);
    if ( v30 == IpNlpChecksumDatagram )
    {
      if ( !v23 || v28 == 1 )
      {
        v31 = 0;
      }
      else
      {
        LODWORD(AlignOffset) = v28;
        v31 = NetioPhComputePseudoHeaderChecksum(
                v23,
                v27,
                *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v22 + 16LL) + 6LL),
                v88,
                AlignOffset);
        v29 = v88;
      }
      if ( v24 )
      {
        LOWORD(v31) = NetioPhChecksumIpDatagramWithInitialChecksum(v24, v29, v31);
      }
      else
      {
        LOWORD(v31) = v31 + HIWORD(v31) + ((unsigned int)((unsigned __int16)v31 + HIWORD(v31)) >> 16);
      }
      v31 = (unsigned __int16)v31;
    }
    else
    {
      v31 = ((__int64 (__fastcall *)(_OWORD *))v30)(v89);
    }
    if ( v31 == 0xFFFF )
    {
      goto LABEL_23;
    }
    goto LABEL_31;
  }
  v20 = *(_DWORD *)(v18 + 144);
  if ( (v20 & 8) == 0 )
  {
    if ( (v20 & 1) == 0 )
    {
      goto LABEL_15;
    }
LABEL_31:
    TcpLogPacketDiscard(a1, (__int64 *)a2, 3, -536853200);
    InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6, 0, 0, a2, 0, 3);
    if ( TcpEstatsDataCount )
    {
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7);
    }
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
  {
    v35 = *(_DWORD *)(v34 + 136) & 0x7FFFFFFF;
  }
  *(_DWORD *)(v34 + 136) = v35;
  return result;
}
