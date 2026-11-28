/*
 * XREFs of RawBeginMessageIndication @ 0x1C0092758
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009238C (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C0008D20 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0134E04 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C018CC8C (InetAllocateAndQueryAncillaryDataAf.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, _QWORD *a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v8; // dx
  unsigned int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  _DWORD *v13; // r12
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int128 *v17; // r11
  __int64 v18; // r8
  unsigned int v19; // eax
  __int128 *v20; // rdx
  __int16 v22; // r8
  ADDRESS_FAMILY *v23; // rax
  UCHAR v24; // al
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  UCHAR v28; // al
  int v29; // r8d
  int v30; // [rsp+30h] [rbp-51h]
  int v31; // [rsp+30h] [rbp-51h]
  int v32; // [rsp+40h] [rbp-41h]
  __int128 v33; // [rsp+68h] [rbp-19h]
  __int128 v34; // [rsp+78h] [rbp-9h] BYREF
  __int128 v35; // [rsp+88h] [rbp+7h] BYREF
  __int128 v36; // [rsp+98h] [rbp+17h] BYREF

  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
    v10 = *(_DWORD *)(a5 + 48);
  else
    v10 = 0;
  v11 = InetInspectReceiveDatagram(a2[11], v8, *(_DWORD *)(a5 + 44), 0, 0, v30, a5, v32, 0, v10);
  *a6 = v11;
  if ( (v11 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v12 = FsbAllocate(RawMessageIndicationPool);
  if ( v12 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    v13 = (_DWORD *)(v12 + 40);
    *(_QWORD *)(v12 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    *(_QWORD *)(v12 + 24) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_QWORD *)(v12 + 32) = 0LL;
    *(_DWORD *)(v12 + 40) = 0;
    *(_QWORD *)(v12 + 56) = v12 + 80;
    *(_QWORD *)(v12 + 48) = v12 + 112;
    v14 = a2[7];
    v15 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL);
    v16 = *(_DWORD *)(v15 + 8);
    v17 = *(__int128 **)v15;
    if ( *(_WORD *)(v14 + 24) == 23 )
    {
      if ( v14 == a1 )
        INETADDR_SETSOCKADDR(23, v12 + 80, v17, v16, 0);
      else
        IN6ADDR_SETV4MAPPED(v12 + 80, v17, v16, 0LL);
    }
    else
    {
      *(_DWORD *)(v12 + 84) = *(_DWORD *)v17;
      *(_DWORD *)(v12 + 80) = 2;
      *(_QWORD *)(v12 + 88) = 0LL;
    }
    v18 = a2[7];
    v19 = *(_DWORD *)(a5 + 20);
    v20 = *(__int128 **)(a5 + 24);
    if ( *(_WORD *)(v18 + 24) == 23 )
    {
      if ( v18 == a1 )
        INETADDR_SETSOCKADDR(23, v12 + 112, v20, v19, 0);
      else
        IN6ADDR_SETV4MAPPED(v12 + 112, v20, v19, 0LL);
    }
    else
    {
      *(_DWORD *)(v12 + 116) = *(_DWORD *)v20;
      *(_DWORD *)(v12 + 112) = 2;
      *(_QWORD *)(v12 + 120) = 0LL;
    }
    if ( a4 )
    {
      *v13 = a4;
      *(_QWORD *)(v12 + 32) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, v12 + 40);
    }
    else
    {
      *v13 = 0;
      *(_QWORD *)(v12 + 32) = 0LL;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v33 = *(_QWORD *)(v12 + 56);
      v22 = SOCKADDR_SIZE(*(_WORD *)v33);
      v23 = *(ADDRESS_FAMILY **)(v12 + 48);
      WORD4(v33) = v22;
      v34 = v33;
      *(_QWORD *)&v33 = v23;
      v24 = SOCKADDR_SIZE(*v23);
      v25 = a2[7];
      WORD4(v33) = v24;
      v26 = a2[14];
      v35 = v33;
      *(_QWORD *)&v33 = InetFormatLocalSockAddrAtDispatchLevel(v25, v27, v26, 0LL);
      v28 = SOCKADDR_SIZE(*(_WORD *)v33);
      v31 = *(_DWORD *)(v12 + 24);
      WORD4(v33) = v28;
      v36 = v33;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v28,
        v29,
        (_DWORD)a2,
        (__int64)&v36,
        v31,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  return v12;
}
