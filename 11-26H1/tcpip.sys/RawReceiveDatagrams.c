/*
 * XREFs of RawReceiveDatagrams
 * Callers:
 *     RawNlClientReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     IpProtoToPktMonPacketType
 *     McTemplateK0ppq_EtwWriteTransfer
 *     PktMonClientNblDrop
 *     RawBeginDelivery
 *     RawDeliverDatagrams
 *     RawDereferenceEndpoint
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  ULONG v4; // edx
  _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  int v7; // esi
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *i; // rcx
  __int64 PktMonContext; // rax
  __int64 v11; // r12
  int v12; // r15d
  int v13; // r13d
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  ULONG v19; // edx
  _NET_BUFFER *v20; // rcx
  ULONG v21; // r8d
  __int16 v22; // ax
  volatile signed __int32 *v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 *v27; // rax
  __int128 v28; // xmm0
  _OWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  _OWORD *v32; // r9
  int v33; // eax
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // r10
  _BYTE v38[20]; // [rsp+4Ch] [rbp-4Dh] BYREF
  __int64 v39; // [rsp+60h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v41[3]; // [rsp+80h] [rbp-19h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !*(_QWORD *)(a2 + 80) )
  {
    *(_QWORD *)(a2 + 80) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *(_DWORD *)(a2 + 48);
      v5 = *(_NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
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
    v7 = *(_DWORD *)(v2 + 44);
    v39 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1402353C8 )
    {
      ;
    }
    while ( 1 )
    {
      v8 = (volatile signed __int32 **)&RawEndpointTable[2 * v7];
      *(_OWORD *)v38 = 0LL;
      for ( i = *v8; i != (volatile signed __int32 *)v8; i = *(volatile signed __int32 **)i )
      {
        if ( (*(_BYTE *)(i - 2) & 6) == 6 )
        {
          v22 = *((_WORD *)i + 36);
          if ( !v22 || v22 == *(_WORD *)(v3 + 24) )
          {
            _InterlockedIncrement(i - 4);
            v23 = *(volatile signed __int32 **)i;
            if ( *(volatile signed __int32 **)(*(_QWORD *)i + 8LL) != i )
            {
              goto LABEL_46;
            }
            *(_QWORD *)&v38[4] = *(_QWORD *)i;
            *(_QWORD *)&v38[12] = i;
            v24 = (__int64)(i - 8);
            *((_QWORD *)v23 + 1) = &v38[4];
            *(_QWORD *)i = &v38[4];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(v3, v24, v2, &v39);
            RawDereferenceEndpoint(v24);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1402353C8 )
            {
              ;
            }
            v25 = *(_QWORD *)&v38[4];
            if ( *(_BYTE **)(*(_QWORD *)&v38[4] + 8LL) != &v38[4]
              || (i = *(volatile signed __int32 **)&v38[12], **(_BYTE ***)&v38[12] != &v38[4]) )
            {
LABEL_46:
              __fastfail(3u);
            }
            **(_QWORD **)&v38[12] = *(_QWORD *)&v38[4];
            *(_QWORD *)(v25 + 8) = i;
          }
        }
      }
      if ( !v7 )
      {
        break;
      }
      v7 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = *(_QWORD *)(v2 + 32);
    v12 = 0;
    v13 = *(_DWORD *)(v2 + 44);
    v14 = v2;
    v15 = v39;
    while ( 1 )
    {
      if ( v14 == v15 )
      {
        v3 = a1;
        goto LABEL_28;
      }
      v16 = *(_QWORD *)(v14 + 8);
      if ( v16 && *(_DWORD *)(v16 + 140) )
      {
        LODWORD(PktMonContext) = HIDWORD(KeGetPcr()[1].LockArray);
        ++v12;
        v17 = 5 * PktMonContext;
        HIDWORD(PktMonContext) = HIDWORD(TcpipTransportDropCounters);
        ++*((_QWORD *)TcpipTransportDropCounters + 8 * v17 + 4);
        if ( (unk_140236826 & 0x40) != 0 )
        {
          InetLogPacketDrop(v14, *(_WORD *)(a1 + 24), *(_DWORD *)(v14 + 44), 0, 0, 4);
        }
        if ( byte_140231D10 )
        {
          if ( *(_QWORD *)(v14 + 8) )
          {
            PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(v14 + 56));
            if ( PktMonContext )
            {
              if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
              {
                memset(v41, 0, sizeof(v41));
                v30 = *(unsigned __int16 *)(a1 + 24);
                if ( (_WORD)v30 == 2 && *(_QWORD *)(v14 + 80) )
                {
                  v31 = 3LL;
                }
                else
                {
                  BYTE8(v41[2]) = *(_BYTE *)(v14 + 44);
                  v26 = *(_QWORD *)(v14 + 32);
                  LOWORD(v41[0]) = v30;
                  v27 = **(__int128 ***)(v26 + 16);
                  if ( (_WORD)v30 == 23 )
                  {
                    v28 = *v27;
                    v29 = *(_OWORD **)(v14 + 24);
                    *(_OWORD *)((char *)v41 + 8) = v28;
                    *(_OWORD *)((char *)&v41[1] + 8) = *v29;
                  }
                  else
                  {
                    DWORD2(v41[0]) = *(_DWORD *)v27;
                    DWORD2(v41[1]) = **(_DWORD **)(v14 + 24);
                  }
                  v31 = (unsigned int)IpProtoToPktMonPacketType(*(_DWORD *)(v14 + 44));
                }
                if ( byte_140231D10 )
                {
                  v32 = v41;
                  if ( (_DWORD)v31 == 3 )
                  {
                    v32 = 0LL;
                  }
                  v33 = InetToPktMonDropReason(4, v30, v31, v32);
                  PktMonClientNblDrop(v36, *(_QWORD *)(v14 + 8), v34, v35, 1, 1u, v33, -536852732);
                }
              }
              InetReleasePktMonContext(a1, *(void **)(v14 + 56));
            }
          }
        }
        if ( *(_QWORD *)(v16 + 24) && (unk_140236823 & 8) != 0 )
        {
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_CLONE_DROPPED,
            &MICROSOFT_TCPIP_PROVIDER);
        }
      }
      if ( !v15 && (v13 != *(_DWORD *)(v14 + 44) || v11 != *(_QWORD *)(v14 + 32)) )
      {
        break;
      }
      v14 = *(_QWORD *)v14;
    }
    v3 = a1;
    v15 = v14;
    RawBeginDelivery(a1, v14);
LABEL_28:
    v18 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_DWORD *)(*(_QWORD *)(v3 + 128) + v18 + 8) += v12;
    do
    {
      if ( *(_QWORD *)(v2 + 80) )
      {
        if ( *(_WORD *)(v3 + 24) == 2 )
        {
          v19 = *(_DWORD *)(v2 + 48);
          if ( v19 )
          {
            v20 = *(_NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
            v21 = v19 + v20->CurrentMdlOffset;
            if ( v21 >= *(_DWORD *)(v20->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v20, v19, 0, 0LL);
            }
            else
            {
              v20->DataOffset += v19;
              v20->DataLength -= v19;
              v20->CurrentMdlOffset = v21;
            }
          }
        }
      }
      v2 = *(_QWORD *)v2;
    }
    while ( v2 != v15 );
    v2 = v15;
  }
  while ( v15 );
}
