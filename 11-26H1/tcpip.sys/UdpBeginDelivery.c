/*
 * XREFs of UdpBeginDelivery
 * Callers:
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int64 __fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 DataBuffer; // rax
  int v7; // r14d
  bool v8; // al
  _NET_BUFFER *v9; // rdi
  int v10; // r12d
  __int64 v11; // rbp
  unsigned __int16 v12; // cx
  unsigned int v13; // r13d
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // r14
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r11
  unsigned int v27; // ecx
  __int64 (__fastcall *v28)(); // rax
  unsigned int v29; // ecx
  int v30; // edi
  __int64 v31; // r8
  __int16 *v32; // rbp
  __int16 v33; // ax
  unsigned int v34; // edx
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int16 v37; // dx
  __int128 *v38; // rax
  __int128 v39; // xmm0
  _OWORD *v40; // rax
  __int64 v41; // rcx
  __int16 v42; // ax
  __int16 v43; // r9
  __int64 PktMonContext; // rax
  __int64 v45; // r13
  int v46; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-B8h]
  _OWORD v48[3]; // [rsp+60h] [rbp-78h] BYREF

  result = *(_QWORD *)(a2 + 80);
  if ( result )
  {
    return result;
  }
  v5 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v5 + 140) < 0 )
  {
    return 0LL;
  }
  DataBuffer = *(_QWORD *)(a2 + 24);
  v7 = -1073741811;
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v8 = !*(_WORD *)DataBuffer
      && !*(_WORD *)(DataBuffer + 2)
      && !*(_WORD *)(DataBuffer + 4)
      && !*(_WORD *)(DataBuffer + 6)
      && !*(_WORD *)(DataBuffer + 8)
      && !*(_WORD *)(DataBuffer + 10)
      && !*(_WORD *)(DataBuffer + 12)
      && !*(_WORD *)(DataBuffer + 14);
  }
  else
  {
    v8 = *(_DWORD *)DataBuffer == 0;
  }
  if ( v8 )
  {
    DataBuffer = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(DataBuffer + 24) != 4 )
    {
      v30 = -536852987;
      v10 = 0;
      v31 = 0LL;
      goto LABEL_31;
    }
  }
  v9 = *(_NET_BUFFER **)(v5 + 8);
  v10 = 2;
  if ( v9->DataLength < 8 )
  {
    v30 = -536852986;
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
        v14 = *(_QWORD *)(a2 + 8);
        if ( *(_WORD *)(v14 + 280) )
        {
          goto LABEL_25;
        }
        if ( !*(_WORD *)(DataBuffer + 6) )
        {
          if ( *(_WORD *)(a1 + 24) != 23 )
          {
            goto LABEL_25;
          }
          goto LABEL_37;
        }
        memset(v48, 0, sizeof(v48));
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
LABEL_25:
                v29 = v9->CurrentMdlOffset + 8;
                if ( v29 >= *(_DWORD *)(v9->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
                }
                else
                {
                  v9->DataOffset += 8;
                  v9->DataLength -= 8;
                  v9->CurrentMdlOffset = v29;
                }
                *(_DWORD *)(a2 + 48) += 8;
                result = v11;
                *(_QWORD *)(a2 + 80) = v11;
                return result;
              }
            }
          }
        }
        v17 = *(_QWORD *)(a1 + 32);
        v18 = *(_QWORD *)(a2 + 8);
        v19 = *(_DWORD *)(v17 + 16);
        if ( v19 == 6 )
        {
          DataBuffer = *(unsigned int *)(v18 + 144);
          if ( (DataBuffer & 8) != 0 )
          {
            goto LABEL_25;
          }
          if ( (DataBuffer & 1) != 0 )
          {
            goto LABEL_37;
          }
        }
        else if ( v19 == 17 )
        {
          DataBuffer = *(unsigned int *)(v18 + 144);
          if ( (DataBuffer & 0x10) != 0 )
          {
            goto LABEL_25;
          }
          if ( (DataBuffer & 2) != 0 )
          {
            goto LABEL_37;
          }
        }
        v20 = *(_QWORD *)(a2 + 32);
        v21 = *(_QWORD *)(a1 + 40);
        v22 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)&v48[0] = v21;
        v23 = *(_QWORD *)(v18 + 8);
        *((_QWORD *)&v48[0] + 1) = v23;
        *(_QWORD *)&v48[1] = v22;
        v24 = *(__int64 **)(v20 + 16);
        v25 = *(_QWORD *)(a1 + 48);
        v26 = *v24;
        *((_QWORD *)&v48[1] + 1) = *v24;
        v27 = *(_DWORD *)(v17 + 16);
        *(_QWORD *)&v48[2] = v27;
        DWORD2(v48[2]) = v13;
        v28 = *(__int64 (__fastcall **)())(v25 + 8);
        if ( v28 == IpNlpChecksumDatagram )
        {
          if ( !v22 || v27 == 1 )
          {
            LODWORD(DataBuffer) = 0;
          }
          else
          {
            LODWORD(AlignOffset) = v27;
            LODWORD(DataBuffer) = NetioPhComputePseudoHeaderChecksum(
                                    v22,
                                    v26,
                                    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v21 + 16LL) + 6LL),
                                    v13,
                                    AlignOffset);
          }
          if ( v23 )
          {
            LOWORD(DataBuffer) = NetioPhChecksumIpDatagramWithInitialChecksum(v23, v13, (unsigned int)DataBuffer);
          }
          else
          {
            LOWORD(DataBuffer) = DataBuffer
                               + WORD1(DataBuffer)
                               + ((unsigned int)((unsigned __int16)DataBuffer + WORD1(DataBuffer)) >> 16);
          }
          DataBuffer = (unsigned __int16)DataBuffer;
        }
        else
        {
          DataBuffer = ((__int64 (__fastcall *)(_OWORD *))v28)(v48);
        }
        if ( (_DWORD)DataBuffer == 0xFFFF )
        {
          goto LABEL_25;
        }
LABEL_37:
        v30 = -536852984;
        v10 = 3;
        v7 = -1073741761;
        v31 = 24LL;
        goto LABEL_31;
      }
    }
    v30 = -536852985;
  }
  v31 = 16LL;
LABEL_31:
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = *(__int16 **)(a2 + 80);
  ++*(_QWORD *)((char *)TcpipTransportDropCounters + 320 * DataBuffer + v31);
  if ( (unk_140236826 & 0x40) != 0 )
  {
    if ( v32 )
    {
      v42 = *v32;
      v43 = v32[1];
    }
    else
    {
      v42 = 0;
      v43 = 0;
    }
    InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), 17, v43, v42, v10);
  }
  if ( byte_140231D10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      v45 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v36 = *(_QWORD *)(a2 + 32);
          v37 = *(_WORD *)(a1 + 24);
          memset(v48, 0, sizeof(v48));
          LOWORD(v48[0]) = v37;
          BYTE8(v48[2]) = 17;
          v38 = **(__int128 ***)(v36 + 16);
          if ( v37 == 23 )
          {
            v39 = *v38;
            v40 = *(_OWORD **)(a2 + 24);
            *(_OWORD *)((char *)v48 + 8) = v39;
            *(_OWORD *)((char *)&v48[1] + 8) = *v40;
          }
          else
          {
            DWORD2(v48[0]) = *(_DWORD *)v38;
            DWORD2(v48[1]) = **(_DWORD **)(a2 + 24);
          }
          if ( v32 )
          {
            v41 = *(_QWORD *)(a2 + 8);
            WORD5(v48[2]) = __ROR2__(v32[1], 8);
            WORD6(v48[2]) = __ROR2__(*v32, 8);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(v41 + 8), 8u, 0);
          }
          if ( byte_140231D10 && (*(_DWORD *)(v45 + 56) & 2) != 0 )
          {
            v46 = InetToPktMonDropReason(v10);
            PktMonClientNblDrop(v45, *(_QWORD *)(a2 + 8), 6u, (__int64)v48, 1, 1u, v46, v30);
          }
          if ( v32 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
  v33 = *(_WORD *)(a1 + 24);
  v34 = *(_DWORD *)(a2 + 48);
  if ( v33 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a2 + 32),
      *(unsigned int **)(a2 + 24),
      17,
      0,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v34,
      0,
      *(int ***)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v10);
  }
  else if ( v33 == 23 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a2 + 32),
      *(_DWORD **)(a2 + 24),
      17,
      0,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v34,
      0,
      *(int ***)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v10);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v7;
  v35 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v35 + *(_QWORD *)(a1 + 128) + 28);
  return 0LL;
}
