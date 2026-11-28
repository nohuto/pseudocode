/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x140024150
 * Callers:
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     InetInspectListen @ 0x14002496C (InetInspectListen.c)
 *     InetReplacePortEndpoint @ 0x140024C8C (InetReplacePortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetInspectCreateEndpoint @ 0x1400A3730 (InetInspectCreateEndpoint.c)
 *     _InetReferenceCompartmentAf @ 0x1400A51EC (_InetReferenceCompartmentAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     InetReferenceLocalAddressAf @ 0x1400B4CC0 (InetReferenceLocalAddressAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x14011FC34 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  __int64 v3; // r13
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // r15
  _QWORD *v10; // r12
  __int64 v11; // rcx
  int v12; // r9d
  PEPROCESS *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rax
  _QWORD *CompartmentContext; // rax
  int v25; // edx
  __int64 v26; // rax
  int Endpoint; // esi
  __int64 v28; // r9
  char v29; // dl
  int v30; // eax
  int v31; // edx
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rcx
  int v35; // eax
  unsigned int ThreadObjectCompartmentId; // eax
  KIRQL v37; // r15
  ADDRESS_FAMILY v38; // cx
  __int64 v39; // rax
  unsigned __int8 ProcessId; // al
  PEPROCESS v41; // rcx
  char v42; // bl
  char ProcessStartKey; // al
  KIRQL v44; // bl
  unsigned __int8 v45; // al
  PEPROCESS v46; // rcx
  char v47; // bl
  __int64 v48; // r8
  __int64 v49; // rdx
  unsigned __int8 v50; // al
  PEPROCESS v51; // rcx
  char v52; // bl
  UCHAR v53; // al
  char v54; // dl
  char v55; // r8
  __int64 v56; // r8
  __int64 v57; // rsi
  __int16 v58; // dx
  __int64 v59; // rax
  __int64 v60; // rdx
  PERESOURCE *v61; // rax
  int v62; // eax
  PERESOURCE *v63; // rax
  __int64 v64; // rcx
  UCHAR v65; // al
  __int64 v66; // r8
  UCHAR v67; // al
  __int64 v68; // rdx
  int v69; // ebx
  __int64 v70; // rax
  PEPROCESS v71; // rcx
  __int64 v72; // rdi
  char a; // [rsp+20h] [rbp-89h]
  SOCKADDR_IN6 *aa; // [rsp+20h] [rbp-89h]
  char ab; // [rsp+20h] [rbp-89h]
  __int16 v76[4]; // [rsp+30h] [rbp-79h]
  char v77; // [rsp+50h] [rbp-59h]
  char v78; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v79; // [rsp+64h] [rbp-45h] BYREF
  __int64 v80; // [rsp+70h] [rbp-39h]
  __int64 v81; // [rsp+78h] [rbp-31h] BYREF
  __int64 v82; // [rsp+80h] [rbp-29h] BYREF
  _QWORD *v83; // [rsp+88h] [rbp-21h]
  __int128 v84; // [rsp+90h] [rbp-19h] BYREF
  __int128 v85; // [rsp+A0h] [rbp-9h] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = (__int64)(result - 19);
    v4 = result;
    v5 = result;
    v6 = result;
    v83 = (_QWORD *)*result;
    v7 = *(result - 11);
    if ( v7 )
      ObReferenceSecurityDescriptor(v7, 1LL);
    v8 = v6[3];
    v9 = v2 + 5;
    if ( v8 )
    {
      v10 = v6 - 13;
      v11 = *(v6 - 13);
      *(v6 - 7) = *(_QWORD *)(v8 + 88);
      InetReferenceCompartmentAf(v11);
      v13 = (PEPROCESS *)(v2 - 12);
      v80 = *(_QWORD *)(v6[3] + 248LL);
    }
    else
    {
      if ( *v9 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(*v9);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(v6 - 12));
      v10 = v6 - 13;
      v79 = ThreadObjectCompartmentId;
      v13 = (PEPROCESS *)(v4 - 12);
      v39 = InetFindAndReferenceCompartmentAf(*(v6 - 13), ThreadObjectCompartmentId);
      *(v6 - 7) = v39;
      if ( v39 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_14022C424 )
        {
          v85 = 0LL;
          if ( (byte_140236824 & 0x40) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*v13);
            v41 = *v13;
            v42 = ProcessId;
            v85 = (unsigned __int64)v3;
            ProcessStartKey = PsGetProcessStartKey(v41);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (unsigned int)&v85,
              v3,
              0,
              0LL,
              4,
              v42,
              v79,
              *(_WORD *)(*v10 + 24LL),
              ProcessStartKey);
          }
        }
      }
      v80 = 0LL;
      if ( Endpoint < 0 )
        goto LABEL_21;
      v5 = v6;
    }
    v14 = v6[3];
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 80);
      *(v5 - 8) = v15;
      v6[22] = *(_QWORD *)(v15 + 600);
      *(_QWORD *)(v15 + 600) = v5 + 16;
      *(_QWORD *)(v15 + 352) = v3;
      *(_QWORD *)(v6[3] + 80LL) = 0LL;
      *((_BYTE *)v6 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   v3,
                   0,
                   *(unsigned __int16 *)(*v10 + 24LL),
                   1,
                   6,
                   (__int64)*v13,
                   *v9,
                   (__int64)(v5 + 16),
                   v3,
                   (__int64)(v5 - 8));
      if ( Endpoint < 0 )
      {
        v44 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *v13, Endpoint, 0, 8);
        KeLowerIrql(v44);
        if ( dword_14022C424 )
        {
          v84 = 0LL;
          if ( (byte_140236824 & 0x40) != 0 )
          {
            v45 = (unsigned __int8)PsGetProcessId(*v13);
            v46 = *v13;
            v47 = v45;
            v84 = (unsigned __int64)v3;
            v77 = PsGetProcessStartKey(v46);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (unsigned int)&v84,
              v3,
              0,
              0LL,
              Endpoint,
              v47,
              0,
              *(_WORD *)(*v10 + 24LL),
              v77);
          }
        }
        goto LABEL_21;
      }
      v5 = v6;
    }
    v16 = v6[3];
    if ( v16 && (*(_DWORD *)(v16 + 16) & 1) != 0 )
    {
      *((_WORD *)v6 - 16) = *(_WORD *)(v16 + 112);
      v17 = *(_QWORD *)(v16 + 104);
      *(v6 - 5) = v17;
      if ( v17 != *v10 )
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1);
      v18 = *(_QWORD *)(v6[3] + 96LL);
      *(v6 - 6) = v18;
      if ( v18 )
        InetReferenceLocalAddressAf(*(v6 - 5));
      v19 = v6[3];
      v20 = v80;
      v21 = *((_DWORD *)v6 - 30) ^ (*(_DWORD *)(v19 + 16) ^ *((_DWORD *)v6 - 30)) & 8;
      *((_DWORD *)v6 - 30) = v21;
      *((_WORD *)v6 - 15) = *(_WORD *)(v19 + 114);
      v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(8 * *(_DWORD *)(v19 + 16))) & 0x20;
LABEL_15:
      *((_DWORD *)v6 - 30) = v22;
      v23 = v6[3];
      if ( v23 && (*(_DWORD *)(v23 + 16) & 1) != 0 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)*(v6 - 7));
        InetReplacePortEndpoint(*CompartmentContext, *((unsigned __int16 *)v6 - 15), v6[3] + 120, (_DWORD)v6 - 24, 2);
        v25 = 0;
        if ( dword_14022C424 )
        {
          v84 = 0LL;
          if ( (byte_140236826 & 0x10) != 0 )
          {
            *(_QWORD *)v76 = v6[3];
            a = __ROR2__(*((_WORD *)v6 - 15), 8);
            *(_QWORD *)&v84 = v3;
            McTemplateK0phqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REPLACE_PORT,
              (unsigned int)&v84,
              v3,
              a,
              0,
              v76[0]);
          }
        }
        v26 = v6[3];
        *((_BYTE *)v6 + 33) = 1;
        *(_DWORD *)(v26 + 16) &= ~1u;
        *((_DWORD *)v6 - 30) |= 1u;
        Endpoint = 0;
      }
      else
      {
        v60 = *(unsigned int *)*(v6 - 7);
        if ( v20 )
        {
          v63 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v60);
          v62 = InetAcquirePortFromReservation(
                  *v63,
                  *v9,
                  (__int64)v6 - 30,
                  *((_WORD *)v6 - 16),
                  *(v6 - 6),
                  (__int64)(v6 - 3),
                  2);
        }
        else
        {
          v61 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v60);
          v62 = InetAcquirePort(*v61, *v9, (__int64)v6 - 30, *((_WORD *)v6 - 16), *(v6 - 6), (__int64)(v6 - 3), 2, 0);
        }
        Endpoint = v62;
        if ( v62 < 0 )
        {
          if ( qword_140236468 )
            InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v62);
          if ( dword_14022C424 )
          {
            v84 = 0LL;
            if ( (byte_140236824 & 0x40) != 0 )
            {
              v64 = *v10;
              *(_QWORD *)&v84 = v3;
              v65 = SOCKADDR_SIZE(*(_WORD *)(v64 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT_V1,
                (unsigned int)&v84,
                v3,
                v65,
                v66,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
        }
        else
        {
          if ( dword_14022C424 )
          {
            v84 = 0LL;
            if ( (byte_140236826 & 0x10) != 0 )
            {
              ab = __ROR2__(*((_WORD *)v6 - 15), 8);
              *(_QWORD *)&v84 = v3;
              McTemplateK0phqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACQUIRE_PORT,
                (unsigned int)&v84,
                v3,
                ab,
                0,
                0);
            }
          }
          *((_DWORD *)v6 - 30) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v48 = *(v6 - 7);
    v49 = *v10;
    LOBYTE(v12) = (*((_BYTE *)v6 + 122) & 2) != 0;
    aa = (SOCKADDR_IN6 *)v5[7];
    LOWORD(v79) = 0;
    v78 = 0;
    v82 = 0LL;
    v81 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (int)&TcpInetTransport,
                 v49,
                 v48,
                 v12,
                 aa,
                 (__int64)&v79,
                 (__int64)&v78,
                 (__int64)&v81,
                 (__int64)&v82);
    if ( Endpoint >= 0 )
    {
      v56 = v82;
      if ( !v82 || (unsigned int)(*(_DWORD *)(v82 + 24) - 3) > 1 )
      {
        v58 = v79;
        v59 = *v10;
        v20 = v80;
        *((_WORD *)v6 - 16) = v79;
        v80 = v20;
        if ( v58 != *(_WORD *)(v59 + 24) )
        {
          if ( v58 )
          {
            v34 = *(v6 - 8);
            v35 = *(_DWORD *)(v34 + 40);
            if ( (v35 == 6 || v35 == 17) && (*(_DWORD *)(v34 + 48) & 0x10) == 0 )
              *(_WORD *)(v34 + 60) = v58;
          }
        }
        v29 = v78;
        *(v6 - 5) = v81;
        v30 = *((_DWORD *)v6 - 30);
        *(v6 - 6) = v56;
        v31 = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(8 * v29)) & 8;
        v32 = v6[7];
        *((_DWORD *)v6 - 30) = v31;
        v33 = *(_WORD *)(v32 + 2);
        *((_WORD *)v6 - 15) = v33;
        v22 = v31 & 0xFFFFFFDF | (v33 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v57 = v81;
      InetDereferenceLocalAddressAf(v81);
      if ( v57 != *v10 )
        InetDereferenceAf(v57);
      Endpoint = -1073741305;
    }
    else if ( dword_14022C424 )
    {
      v84 = 0LL;
      if ( (byte_140236824 & 0x40) != 0 )
      {
        v50 = (unsigned __int8)PsGetProcessId(*v13);
        v51 = *v13;
        v52 = v50;
        v84 = (unsigned __int64)v3;
        PsGetProcessStartKey(v51);
        v53 = SOCKADDR_SIZE(*(_WORD *)(*v10 + 24LL));
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (unsigned int)&v84,
          v3,
          v53,
          (__int64)(v6 + 7),
          Endpoint,
          v52,
          0,
          v54,
          v55);
      }
    }
LABEL_21:
    if ( *v9 )
      ObfDereferenceObject((PVOID)*v9);
    if ( Endpoint >= 0
      && (v28 = *(v6 - 8)) != 0
      && (Endpoint = InetInspectListen(v3, v25, v3, v28, *(v6 - 6), *((_WORD *)v6 - 15)), Endpoint < 0) )
    {
      v37 = KfRaiseIrql(2u);
      if ( (*(_DWORD *)(v6 - 15) & 8) != 0 )
        v38 = 23;
      else
        v38 = *(_WORD *)(*v10 + 24LL);
      v67 = SOCKADDR_SIZE(v38);
      LOBYTE(v68) = (_DWORD)v68 != 0;
      v69 = v67;
      v70 = InetFormatLocalSockAddrAtDispatchLevel(*v10, v68, *(v6 - 6), *((unsigned __int16 *)v6 - 15));
      v71 = *v13;
      v72 = v70;
      LOBYTE(v71) = v69;
      TcpRecentFailureTrace(v71, v70, 0LL, 0LL, *v13, Endpoint, 0, 3);
      if ( dword_14022C424 )
      {
        v84 = 0LL;
        if ( (byte_140236824 & 0x40) != 0 )
        {
          *(_QWORD *)&v84 = v3;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (unsigned int)&v84,
            v3,
            v69,
            v72,
            Endpoint,
            0,
            0,
            0,
            0);
        }
      }
      KeLowerIrql(v37);
    }
    else if ( Endpoint == 259 )
    {
      goto LABEL_28;
    }
    TcpCreateListenerInspectComplete(v3, (unsigned int)Endpoint);
LABEL_28:
    result = v83;
  }
  while ( v83 );
  return result;
}
