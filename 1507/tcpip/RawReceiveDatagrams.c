/*
 * XREFs of RawReceiveDatagrams @ 0x1C0066720
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C0066710 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C009238C (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_ppq @ 0x1C0134D04 (Template_ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C0134D80 (WPP_SF_q_SOCKADDR_D_ea_1C0134D80.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rbx
  __int64 i; // rsi
  _QWORD **v9; // rbx
  _QWORD *j; // rcx
  ULONG v11; // edx
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 *v14; // r15
  int v15; // r12d
  int v16; // ebx
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // rcx
  __int64 *v20; // rbx
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  _QWORD *v24; // r15
  __int16 v25; // ax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  struct _NET_BUFFER *v28; // rcx
  ULONG v29; // eax
  int v30; // r8d
  int v31; // r8d
  __int128 v32; // [rsp+60h] [rbp-39h]
  __int128 v33; // [rsp+70h] [rbp-29h]
  __int128 v34; // [rsp+80h] [rbp-19h] BYREF
  __int128 v35; // [rsp+90h] [rbp-9h] BYREF
  int v36; // [rsp+A0h] [rbp+7h]
  _QWORD *v37; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD **v38; // [rsp+B0h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 *v40; // [rsp+108h] [rbp+6Fh] BYREF

  v2 = a2;
  if ( !a2[9] )
  {
    a2[9] = 1LL;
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
    v7 = *((int *)v2 + 11);
    v40 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01C42F8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v36 &= ~2u;
      v9 = (_QWORD **)((char *)&RawEndpointTable + 16 * i);
      for ( j = *v9; j != v9; j = (_QWORD *)*j )
      {
        v24 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v25 = *((_WORD *)v24 + 52);
          if ( !v25 || v25 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v24 + 4);
            v26 = (_QWORD *)*j;
            v37 = v26;
            v38 = (_QWORD **)j;
            if ( (_QWORD *)v26[1] != j )
              __fastfail(3u);
            v26[1] = &v37;
            *j = &v37;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v32 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v24[7],
                                  (*((unsigned __int8 *)v24 + 24) >> 4) & 1,
                                  v24[14],
                                  0LL);
              WORD4(v32) = SOCKADDR_SIZE(*(_WORD *)v32);
              v34 = v32;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v30, (_DWORD)v24, (__int64)&v34);
            }
            RawDeliverDatagrams(a1, v24, v2, &v40);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v33 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v24[7],
                                  (*((unsigned __int8 *)v24 + 24) >> 4) & 1,
                                  v24[14],
                                  0LL);
              WORD4(v33) = SOCKADDR_SIZE(*(_WORD *)v33);
              v35 = v33;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v31, (_DWORD)v24, (__int64)&v35);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v24);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C01C42F8 )
              ;
            v27 = v37;
            j = v38;
            if ( (_QWORD **)v37[1] != &v37 || *v38 != &v37 )
              __fastfail(3u);
            *v38 = v37;
            v27[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = (unsigned int)v40;
    v12 = v2;
    v13 = v2[4];
    v14 = 0LL;
    v15 = *((_DWORD *)v2 + 11);
    v16 = 0;
    if ( v2 != v40 )
    {
      while ( 1 )
      {
        v17 = v12[1];
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 140) )
          {
            ++v16;
            if ( !(_BYTE)i )
            {
              LOBYTE(i) = *(_QWORD *)(v17 + 24) != 0LL;
              v14 = v12;
            }
          }
        }
        if ( !v40 && (v15 != *((_DWORD *)v12 + 11) || v13 != v12[4]) )
          break;
        v12 = (__int64 *)*v12;
        if ( v12 == v40 )
          goto LABEL_19;
      }
      v40 = v12;
      if ( !v12[9] )
      {
        v12[9] = 1LL;
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v11 = *((_DWORD *)v12 + 12);
          v28 = *(struct _NET_BUFFER **)(v17 + 8);
          v29 = v28->CurrentMdlOffset;
          if ( v29 < v11 )
          {
            NdisRetreatNetBufferDataStart(v28, v11, 0, NetioAllocateMdl);
          }
          else
          {
            v28->DataOffset -= v11;
            v28->DataLength += v11;
            v28->CurrentMdlOffset = v29 - v11;
          }
        }
      }
LABEL_19:
      if ( v16 )
      {
        v18 = dword_1C01C00E4;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
        {
          Template_qqqbqbqq(1, v11, v13, v15, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 4, v16);
          v18 = dword_1C01C00E4;
        }
        if ( (_BYTE)i && v18 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          Template_ppq(
            1,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v14[1] + 24),
            v14[1],
            0);
      }
    }
    v19 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v19 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v20 = v2;
    v2 = v40;
    do
    {
      if ( v20[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *((_DWORD *)v20 + 12);
          v22 = *(struct _NET_BUFFER **)(v20[1] + 8);
          if ( v21 )
          {
            v23 = v21 + v22->CurrentMdlOffset;
            if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
            }
            else
            {
              v22->DataOffset += v21;
              v22->DataLength -= v21;
              v22->CurrentMdlOffset = v23;
            }
          }
        }
      }
      v20 = (__int64 *)*v20;
    }
    while ( v20 != v2 );
  }
  while ( v2 );
}
