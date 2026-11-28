/*
 * XREFs of UdpBeginDelivery @ 0x140007C20
 * Callers:
 *     UdpDiscardDatagrams @ 0x140007950 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 DataBuffer; // rax
  int v7; // r14d
  bool v8; // al
  struct _NET_BUFFER *v9; // rdi
  unsigned int v10; // r12d
  __int64 v11; // rbp
  unsigned __int16 v12; // cx
  unsigned int v13; // r13d
  _QWORD *v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // r14
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r11
  unsigned int v26; // ecx
  __int64 (__fastcall *v27)(); // rax
  unsigned int v28; // ecx
  int v29; // edi
  __int64 v30; // r8
  __int16 *v31; // rbp
  __int16 v32; // ax
  unsigned int v33; // edx
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int128 *v37; // rax
  __int128 v38; // xmm0
  _OWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int16 v43; // ax
  int v44; // r9d
  __int64 PktMonContext; // rax
  __int64 v46; // r13
  int v47; // eax
  _OWORD v48[3]; // [rsp+60h] [rbp-78h] BYREF

  result = *(_QWORD *)(a2 + 80);
  if ( result )
    return result;
  v5 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v5 + 140) < 0 )
    return 0LL;
  DataBuffer = *(_QWORD *)(a2 + 24);
  v7 = -1073741811;
  if ( *(_WORD *)(a1 + 24) == 23 )
    v8 = !*(_WORD *)DataBuffer
      && !*(_WORD *)(DataBuffer + 2)
      && !*(_WORD *)(DataBuffer + 4)
      && !*(_WORD *)(DataBuffer + 6)
      && !*(_WORD *)(DataBuffer + 8)
      && !*(_WORD *)(DataBuffer + 10)
      && !*(_WORD *)(DataBuffer + 12)
      && !*(_WORD *)(DataBuffer + 14);
  else
    v8 = *(_DWORD *)DataBuffer == 0;
  if ( v8 )
  {
    DataBuffer = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(DataBuffer + 24) != 4 )
    {
      v29 = -536852987;
      v10 = 0;
      v30 = 0LL;
      goto LABEL_31;
    }
  }
  v9 = *(struct _NET_BUFFER **)(v5 + 8);
  v10 = 2;
  if ( v9->DataLength < 8 )
  {
    v29 = -536852986;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 96), 1u, 0);
    v11 = DataBuffer;
    v12 = __ROR2__(*(_WORD *)(DataBuffer + 4), 8);
    if ( v12 >= 8u )
    {
      v13 = v12;
      if ( v12 <= v9->DataLength )
      {
        if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 280LL) )
          goto LABEL_25;
        if ( !*(_WORD *)(DataBuffer + 6) )
        {
          if ( *(_WORD *)(a1 + 24) != 23 )
            goto LABEL_25;
          goto LABEL_37;
        }
        memset(v48, 0, sizeof(v48));
        v14 = (_QWORD *)WfpNblInfoGet();
        if ( v14 )
        {
          if ( v14 != MmBadPointer )
          {
            v15 = (_DWORD *)v14[3];
            if ( v15 )
            {
              if ( (*v15 & 0x100000) != 0 )
              {
LABEL_25:
                v28 = v9->CurrentMdlOffset + 8;
                if ( v28 >= *(_DWORD *)(v9->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
                }
                else
                {
                  v9->DataOffset += 8;
                  v9->DataLength -= 8;
                  v9->CurrentMdlOffset = v28;
                }
                *(_DWORD *)(a2 + 48) += 8;
                result = v11;
                *(_QWORD *)(a2 + 80) = v11;
                return result;
              }
            }
          }
        }
        v16 = *(_QWORD *)(a1 + 32);
        v17 = *(_QWORD *)(a2 + 8);
        v18 = *(_DWORD *)(v16 + 16);
        if ( v18 == 6 )
        {
          DataBuffer = *(unsigned int *)(v17 + 144);
          if ( (DataBuffer & 8) != 0 )
            goto LABEL_25;
          if ( (DataBuffer & 1) != 0 )
            goto LABEL_37;
        }
        else if ( v18 == 17 )
        {
          DataBuffer = *(unsigned int *)(v17 + 144);
          if ( (DataBuffer & 0x10) != 0 )
            goto LABEL_25;
          if ( (DataBuffer & 2) != 0 )
            goto LABEL_37;
        }
        v19 = *(_QWORD *)(a2 + 32);
        v20 = *(_QWORD *)(a1 + 40);
        v21 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)&v48[0] = v20;
        v22 = *(_QWORD *)(v17 + 8);
        *((_QWORD *)&v48[0] + 1) = v22;
        *(_QWORD *)&v48[1] = v21;
        v23 = *(__int64 **)(v19 + 16);
        v24 = *(_QWORD *)(a1 + 48);
        v25 = *v23;
        *((_QWORD *)&v48[1] + 1) = *v23;
        v26 = *(_DWORD *)(v16 + 16);
        *(_QWORD *)&v48[2] = v26;
        DWORD2(v48[2]) = v13;
        v27 = *(__int64 (__fastcall **)())(v24 + 8);
        if ( v27 == IpNlpChecksumDatagram )
        {
          if ( !v21 || v26 == 1 )
            LODWORD(DataBuffer) = 0;
          else
            LODWORD(DataBuffer) = NetioPhComputePseudoHeaderChecksum(
                                    v21,
                                    v25,
                                    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v20 + 16LL) + 6LL),
                                    v13,
                                    v26);
          if ( v22 )
            LOWORD(DataBuffer) = NetioPhChecksumIpDatagramWithInitialChecksum(v22, v13, (unsigned int)DataBuffer);
          else
            LOWORD(DataBuffer) = DataBuffer
                               + WORD1(DataBuffer)
                               + ((unsigned int)((unsigned __int16)DataBuffer + WORD1(DataBuffer)) >> 16);
          DataBuffer = (unsigned __int16)DataBuffer;
        }
        else
        {
          DataBuffer = ((__int64 (__fastcall *)(_OWORD *))v27)(v48);
        }
        if ( (_DWORD)DataBuffer == 0xFFFF )
          goto LABEL_25;
LABEL_37:
        v29 = -536852984;
        v10 = 3;
        v7 = -1073741761;
        v30 = 24LL;
        goto LABEL_31;
      }
    }
    v29 = -536852985;
  }
  v30 = 16LL;
LABEL_31:
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = *(__int16 **)(a2 + 80);
  ++*(_QWORD *)((char *)TcpipTransportDropCounters + 320 * DataBuffer + v30);
  if ( (byte_140236826 & 0x40) != 0 )
  {
    if ( v31 )
    {
      v43 = *v31;
      v44 = (unsigned __int16)v31[1];
    }
    else
    {
      v43 = 0;
      v44 = 0;
    }
    InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), 17, v44, v43, v10);
  }
  if ( byte_140231D10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      v46 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v35 = *(_QWORD *)(a2 + 32);
          v36 = *(unsigned __int16 *)(a1 + 24);
          memset(v48, 0, sizeof(v48));
          LOWORD(v48[0]) = v36;
          BYTE8(v48[2]) = 17;
          v37 = **(__int128 ***)(v35 + 16);
          if ( (_WORD)v36 == 23 )
          {
            v38 = *v37;
            v39 = *(_OWORD **)(a2 + 24);
            *(_OWORD *)((char *)v48 + 8) = v38;
            *(_OWORD *)((char *)&v48[1] + 8) = *v39;
          }
          else
          {
            DWORD2(v48[0]) = *(_DWORD *)v37;
            DWORD2(v48[1]) = **(_DWORD **)(a2 + 24);
          }
          if ( v31 )
          {
            v40 = *(_QWORD *)(a2 + 8);
            WORD5(v48[2]) = __ROR2__(v31[1], 8);
            WORD6(v48[2]) = __ROR2__(*v31, 8);
            NetioRetreatNetBuffer(*(_QWORD *)(v40 + 8), 8LL, 0LL);
          }
          if ( byte_140231D10 && (*(_DWORD *)(v46 + 56) & 2) != 0 )
          {
            v47 = InetToPktMonDropReason(v10, v36, v41, v42);
            PktMonClientNblDrop(v46, *(_QWORD *)(a2 + 8), 6, (unsigned int)v48, 1, 1, v47, v29);
          }
          if ( v31 )
            NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 8LL);
        }
        InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
      }
    }
  }
  v32 = *(_WORD *)(a1 + 24);
  v33 = *(_DWORD *)(a2 + 48);
  if ( v32 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 24),
      17,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v33,
      0,
      *(_QWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v10);
  }
  else if ( v32 == 23 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 24),
      17,
      0,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v33,
      0,
      *(int ***)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v10);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v7;
  v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v34 + *(_QWORD *)(a1 + 128) + 28);
  return 0LL;
}
