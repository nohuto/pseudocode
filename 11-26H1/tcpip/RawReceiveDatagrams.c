/*
 * XREFs of RawReceiveDatagrams @ 0x1400050D0
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1400050B0 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     RawBeginDelivery @ 0x140006170 (RawBeginDelivery.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     IpProtoToPktMonPacketType @ 0x1400D87F0 (IpProtoToPktMonPacketType.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // r13
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  int v7; // esi
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *i; // rcx
  __int64 PktMonContext; // rax
  __int64 v11; // r12
  int v12; // r15d
  int v13; // r13d
  __int64 *v14; // rsi
  __int64 *v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  ULONG v20; // edx
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // r8d
  __int16 v23; // ax
  volatile signed __int32 *v24; // rax
  volatile signed __int32 *v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 *v28; // rax
  __int128 v29; // xmm0
  _OWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  _OWORD *v33; // r9
  int v34; // eax
  int v35; // r8d
  int v36; // r9d
  int v37; // r10d
  _BYTE v39[20]; // [rsp+4Ch] [rbp-4Dh] BYREF
  __int64 *v40; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v42[3]; // [rsp+80h] [rbp-19h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !a2[10] )
  {
    a2[10] = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *((_DWORD *)a2 + 12);
      v5 = *(struct _NET_BUFFER **)(v2[1] + 8);
      CurrentMdlOffset = v5->CurrentMdlOffset;
      if ( CurrentMdlOffset < v4 )
      {
        NdisRetreatNetBufferDataStart(v5, v4, 0, NetioAllocateMdl);
      }
      else
      {
        v5->DataOffset -= v4;
        v5->DataLength += v4;
        v5->CurrentMdlOffset = CurrentMdlOffset - v4;
      }
    }
  }
  do
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = *((_DWORD *)v2 + 11);
    v40 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1402353C8 )
      ;
    while ( 1 )
    {
      v8 = (volatile signed __int32 **)&RawEndpointTable[2 * v7];
      *(_OWORD *)v39 = 0LL;
      for ( i = *v8; i != (volatile signed __int32 *)v8; i = *(volatile signed __int32 **)i )
      {
        if ( (*(_BYTE *)(i - 2) & 6) == 6 )
        {
          v23 = *((_WORD *)i + 36);
          if ( !v23 || v23 == *(_WORD *)(v3 + 24) )
          {
            _InterlockedIncrement(i - 4);
            v24 = *(volatile signed __int32 **)i;
            if ( *(volatile signed __int32 **)(*(_QWORD *)i + 8LL) != i )
              goto LABEL_46;
            *(_QWORD *)&v39[4] = *(_QWORD *)i;
            *(_QWORD *)&v39[12] = i;
            v25 = i - 8;
            *((_QWORD *)v24 + 1) = &v39[4];
            *(_QWORD *)i = &v39[4];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(v3, v25, v2, &v40);
            RawDereferenceEndpoint(v25);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1402353C8 )
              ;
            v26 = *(_QWORD *)&v39[4];
            if ( *(_BYTE **)(*(_QWORD *)&v39[4] + 8LL) != &v39[4]
              || (i = *(volatile signed __int32 **)&v39[12], **(_BYTE ***)&v39[12] != &v39[4]) )
            {
LABEL_46:
              __fastfail(3u);
            }
            **(_QWORD **)&v39[12] = *(_QWORD *)&v39[4];
            *(_QWORD *)(v26 + 8) = i;
          }
        }
      }
      if ( !v7 )
        break;
      v7 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = v2[4];
    v12 = 0;
    v13 = *((_DWORD *)v2 + 11);
    v14 = v2;
    v15 = v40;
    while ( 1 )
    {
      if ( v14 == v15 )
      {
        v3 = a1;
        goto LABEL_28;
      }
      v16 = v14[1];
      if ( v16 && *(_DWORD *)(v16 + 140) )
      {
        LODWORD(PktMonContext) = HIDWORD(KeGetPcr()[1].LockArray);
        ++v12;
        v17 = 5 * PktMonContext;
        HIDWORD(PktMonContext) = HIDWORD(TcpipTransportDropCounters);
        ++*((_QWORD *)TcpipTransportDropCounters + 8 * v17 + 4);
        if ( (byte_140236826 & 0x40) != 0 )
          PktMonContext = InetLogPacketDrop((_DWORD)v14, *(unsigned __int16 *)(a1 + 24), *((_DWORD *)v14 + 11), 0, 0, 4);
        if ( byte_140231D10 )
        {
          if ( v14[1] )
          {
            PktMonContext = InetGetPktMonContext(a1, v14[7]);
            if ( PktMonContext )
            {
              if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
              {
                memset(v42, 0, sizeof(v42));
                v31 = *(unsigned __int16 *)(a1 + 24);
                if ( (_WORD)v31 == 2 && v14[10] )
                {
                  v32 = 3LL;
                }
                else
                {
                  BYTE8(v42[2]) = *((_BYTE *)v14 + 44);
                  v27 = v14[4];
                  LOWORD(v42[0]) = v31;
                  v28 = **(__int128 ***)(v27 + 16);
                  if ( (_WORD)v31 == 23 )
                  {
                    v29 = *v28;
                    v30 = (_OWORD *)v14[3];
                    *(_OWORD *)((char *)v42 + 8) = v29;
                    *(_OWORD *)((char *)&v42[1] + 8) = *v30;
                  }
                  else
                  {
                    DWORD2(v42[0]) = *(_DWORD *)v28;
                    DWORD2(v42[1]) = *(_DWORD *)v14[3];
                  }
                  v32 = (unsigned int)IpProtoToPktMonPacketType(*((unsigned int *)v14 + 11));
                }
                if ( byte_140231D10 )
                {
                  v33 = v42;
                  if ( (_DWORD)v32 == 3 )
                    v33 = 0LL;
                  v34 = InetToPktMonDropReason(4LL, v31, v32, v33);
                  PktMonClientNblDrop(v37, v14[1], v35, v36, 1, 1, v34, -536852732);
                }
              }
              PktMonContext = InetReleasePktMonContext(a1, v14[7]);
            }
          }
        }
        v18 = *(_QWORD *)(v16 + 24);
        if ( v18 && (byte_140236823 & 8) != 0 )
          PktMonContext = McTemplateK0ppq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCPIP_CLONE_DROPPED,
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                            v18,
                            v16,
                            0);
      }
      if ( !v15 && (v13 != *((_DWORD *)v14 + 11) || v11 != v14[4]) )
        break;
      v14 = (__int64 *)*v14;
    }
    v3 = a1;
    v15 = v14;
    RawBeginDelivery(a1, v14);
LABEL_28:
    v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_DWORD *)(*(_QWORD *)(v3 + 128) + v19 + 8) += v12;
    do
    {
      if ( v2[10] )
      {
        if ( *(_WORD *)(v3 + 24) == 2 )
        {
          v20 = *((_DWORD *)v2 + 12);
          if ( v20 )
          {
            v21 = *(struct _NET_BUFFER **)(v2[1] + 8);
            v22 = v20 + v21->CurrentMdlOffset;
            if ( v22 >= *(_DWORD *)(v21->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v21, v20, 0, 0LL);
            }
            else
            {
              v21->DataOffset += v20;
              v21->DataLength -= v20;
              v21->CurrentMdlOffset = v22;
            }
          }
        }
      }
      v2 = (__int64 *)*v2;
    }
    while ( v2 != v15 );
    v2 = v15;
  }
  while ( v15 );
}
