/*
 * XREFs of TcpCreateListenerWorkQueueRoutine
 * Callers:
 *     TcpCreateListener
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetInspectCreateEndpoint
 *     InetInspectListen
 *     InetReferenceLocalAddressAf
 *     InetReplacePortEndpoint
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCreateListenerInspectComplete
 *     TcpRecentFailureTrace
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r13
  _QWORD *v4; // r14
  volatile signed __int32 **v5; // rsi
  volatile signed __int32 **v6; // rdi
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdx
  __int64 *v9; // r15
  __int64 v10; // rdx
  __int64 *v11; // r12
  __int64 v12; // rcx
  PEPROCESS *v13; // r14
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rcx
  __int64 v20; // r9
  int v21; // edx
  unsigned int v22; // eax
  volatile signed __int32 *v23; // rax
  __int64 *CompartmentContext; // rax
  __int64 v25; // rdx
  volatile signed __int32 *v26; // rax
  int Endpoint; // esi
  __int64 v28; // r9
  char v29; // dl
  int v30; // eax
  int v31; // edx
  volatile signed __int32 *v32; // rax
  __int16 v33; // cx
  __int64 v34; // rcx
  int v35; // eax
  int ThreadObjectCompartmentId; // eax
  int v37; // ecx
  KIRQL v38; // r15
  ADDRESS_FAMILY v39; // cx
  __int64 v40; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v42; // rcx
  unsigned int v43; // ebx
  ULONGLONG ProcessStartKey; // rax
  KIRQL v45; // bl
  unsigned int v46; // eax
  _KPROCESS *v47; // rcx
  unsigned int v48; // ebx
  int *v49; // r8
  __int64 v50; // rdx
  char v51; // r9
  unsigned int v52; // eax
  _KPROCESS *v53; // rcx
  unsigned int v54; // ebx
  UCHAR v55; // al
  int v56; // edx
  __int64 v57; // r8
  __int64 v58; // r8
  __int64 v59; // rsi
  __int16 v60; // dx
  __int64 v61; // rax
  int v62; // esi
  int v63; // edx
  PERESOURCE *v64; // rax
  int v65; // eax
  PERESOURCE *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // edx
  int v70; // ebx
  IN_ADDR *v71; // rdi
  SOCKADDR_IN6 *a; // [rsp+20h] [rbp-89h]
  SOCKADDR_IN6 *aa; // [rsp+20h] [rbp-89h]
  __int64 v74; // [rsp+28h] [rbp-81h]
  __int16 v75[4]; // [rsp+30h] [rbp-79h]
  __int16 v76[4]; // [rsp+30h] [rbp-79h]
  __int64 v77; // [rsp+38h] [rbp-71h]
  __int64 v78; // [rsp+40h] [rbp-69h]
  char v79[8]; // [rsp+48h] [rbp-61h]
  char v80[8]; // [rsp+50h] [rbp-59h]
  int v81[3]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v82; // [rsp+70h] [rbp-39h]
  __int64 v83; // [rsp+78h] [rbp-31h] BYREF
  __int64 v84; // [rsp+80h] [rbp-29h] BYREF
  _QWORD *v85; // [rsp+88h] [rbp-21h]
  unsigned __int128 v86; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int128 v87; // [rsp+A0h] [rbp-9h] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = result - 19;
    v4 = result;
    v5 = (volatile signed __int32 **)result;
    v6 = (volatile signed __int32 **)result;
    v85 = (_QWORD *)*result;
    v7 = *(result - 11);
    if ( v7 )
    {
      ObReferenceSecurityDescriptor(v7, 1LL);
    }
    v8 = v6[3];
    v9 = v2 + 5;
    if ( v8 )
    {
      v10 = *((_QWORD *)v8 + 11);
      v11 = (__int64 *)(v6 - 13);
      v12 = (__int64)*(v6 - 13);
      *(v6 - 7) = (volatile signed __int32 *)v10;
      InetReferenceCompartmentAf(v12, v10);
      v13 = (PEPROCESS *)(v2 - 12);
      v82 = *((_QWORD *)v6[3] + 31);
    }
    else
    {
      if ( *v9 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(*v9);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId((__int64)*(v6 - 12));
      }
      v11 = (__int64 *)(v6 - 13);
      v81[1] = ThreadObjectCompartmentId;
      v13 = (PEPROCESS *)(v4 - 12);
      v40 = InetFindAndReferenceCompartmentAf((__int64)*(v6 - 13), ThreadObjectCompartmentId);
      *(v6 - 7) = (volatile signed __int32 *)v40;
      if ( v40 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_14022C424 )
        {
          v87 = 0LL;
          if ( (unk_140236824 & 0x40) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*v13);
            v42 = *v13;
            v43 = ProcessId;
            v87 = (unsigned __int64)v3;
            ProcessStartKey = PsGetProcessStartKey(v42);
            *(_DWORD *)v79 = *(unsigned __int16 *)(*v11 + 24);
            LODWORD(v78) = v81[1];
            LODWORD(v77) = v43;
            *(_DWORD *)v75 = -1073741564;
            LODWORD(a) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (const GUID *)&v87,
              v3,
              a,
              0LL,
              *(_QWORD *)v75,
              v77,
              v78,
              *(_QWORD *)v79,
              ProcessStartKey);
          }
        }
      }
      v82 = 0LL;
      if ( Endpoint < 0 )
      {
        goto LABEL_21;
      }
      v5 = v6;
    }
    v14 = v6[3];
    if ( v14 )
    {
      v15 = *((_QWORD *)v14 + 10);
      *(v5 - 8) = (volatile signed __int32 *)v15;
      v6[22] = *(volatile signed __int32 **)(v15 + 600);
      *(_QWORD *)(v15 + 600) = v5 + 16;
      *(_QWORD *)(v15 + 352) = v3;
      *((_QWORD *)v6[3] + 10) = 0LL;
      *((_BYTE *)v6 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   (unsigned __int64)v3,
                   0LL,
                   *(_WORD *)(*v11 + 24),
                   1,
                   6,
                   *v13,
                   (struct _KTHREAD *)*v9,
                   (__int64)(v5 + 16),
                   (__int64)v3,
                   v5 - 8);
      if ( Endpoint < 0 )
      {
        v45 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0, 0LL, 0, 0LL, *v13, Endpoint, 0, 8u);
        KeLowerIrql(v45);
        if ( dword_14022C424 )
        {
          v86 = 0LL;
          if ( (unk_140236824 & 0x40) != 0 )
          {
            v46 = (unsigned int)PsGetProcessId(*v13);
            v47 = *v13;
            v48 = v46;
            v86 = (unsigned __int64)v3;
            *(_QWORD *)v80 = PsGetProcessStartKey(v47);
            *(_DWORD *)v79 = *(unsigned __int16 *)(*v11 + 24);
            LODWORD(v78) = 0;
            LODWORD(v77) = v48;
            *(_DWORD *)v75 = Endpoint;
            LODWORD(a) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (const GUID *)&v86,
              v3,
              a,
              0LL,
              *(_QWORD *)v75,
              v77,
              v78,
              *(_QWORD *)v79,
              *(_QWORD *)v80);
          }
        }
        goto LABEL_21;
      }
      v5 = v6;
    }
    v16 = v6[3];
    if ( v16 && (v16[4] & 1) != 0 )
    {
      *((_WORD *)v6 - 16) = *((_WORD *)v16 + 56);
      v17 = *((_QWORD *)v16 + 13);
      *(v6 - 5) = (volatile signed __int32 *)v17;
      if ( v17 != *v11 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1);
      }
      v18 = *((_QWORD *)v6[3] + 12);
      *(v6 - 6) = (volatile signed __int32 *)v18;
      if ( v18 )
      {
        InetReferenceLocalAddressAf((__int64)*(v6 - 5), v18);
      }
      v19 = v6[3];
      v20 = v82;
      v21 = *((_DWORD *)v6 - 30) ^ (*((_DWORD *)v19 + 4) ^ *((_DWORD *)v6 - 30)) & 8;
      *((_DWORD *)v6 - 30) = v21;
      *((_WORD *)v6 - 15) = *((_WORD *)v19 + 57);
      v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(8 * *((_DWORD *)v19 + 4))) & 0x20;
LABEL_15:
      *((_DWORD *)v6 - 30) = v22;
      v23 = v6[3];
      if ( v23 && (v23[4] & 1) != 0 )
      {
        CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(v6 - 7));
        InetReplacePortEndpoint(*CompartmentContext, *((_WORD *)v6 - 15), (__int64)(v6[3] + 30), (__int64)(v6 - 3), 2u);
        v25 = 0LL;
        if ( dword_14022C424 )
        {
          v86 = 0LL;
          if ( (unk_140236826 & 0x10) != 0 )
          {
            *(_QWORD *)v76 = v6[3];
            LODWORD(v74) = 0;
            LOWORD(a) = __ROR2__(*((_WORD *)v6 - 15), 8);
            *(_QWORD *)&v86 = v3;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_REPLACE_PORT,
              (const GUID *)&v86,
              v3,
              a,
              v74,
              *(_QWORD *)v76);
          }
        }
        v26 = v6[3];
        *((_BYTE *)v6 + 33) = 1;
        *((_DWORD *)v26 + 4) &= ~1u;
        *((_DWORD *)v6 - 30) |= 1u;
        Endpoint = 0;
      }
      else
      {
        v37 = (*((_BYTE *)v6 + 122) & 0x40) != 0 ? 2 : 0;
        if ( (*((_BYTE *)v6 + 123) & 0x40) != 0 )
        {
          v37 = (*((_BYTE *)v6 + 122) & 0x40) != 0 ? 6 : 4;
        }
        v62 = v37 | 0x20;
        v63 = **(v6 - 7);
        if ( *((char *)v6 + 122) >= 0 )
        {
          v62 = v37;
        }
        if ( v20 )
        {
          v66 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v63);
          v65 = InetAcquirePortFromReservation(
                  *v66,
                  v82,
                  v62,
                  *v13,
                  (_KTHREAD *)*v9,
                  (_WORD *)v6 - 15,
                  *((_WORD *)v6 - 16),
                  (__int64)*(v6 - 6),
                  (__int64 *)v6 - 3,
                  2);
        }
        else
        {
          v64 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v63);
          v65 = InetAcquirePort(
                  *v64,
                  v62,
                  (__int64)*(v6 - 8),
                  *v13,
                  (_KTHREAD *)*v9,
                  (_WORD *)v6 - 15,
                  *((_WORD *)v6 - 16),
                  (__int64)*(v6 - 6),
                  (__int64)(v6 - 3),
                  2,
                  0);
        }
        Endpoint = v65;
        if ( v65 < 0 )
        {
          if ( qword_140236468 )
          {
            InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v65);
          }
          if ( dword_14022C424 )
          {
            v86 = 0LL;
            if ( (unk_140236824 & 0x40) != 0 )
            {
              v67 = *v11;
              *(_QWORD *)&v86 = v3;
              *(_DWORD *)v79 = 0;
              LODWORD(v78) = 0;
              LODWORD(v77) = 0;
              *(_DWORD *)v75 = Endpoint;
              LODWORD(a) = SOCKADDR_SIZE(*(_WORD *)(v67 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LISTENER_BIND_FAILED_PORT_V1,
                (const GUID *)&v86,
                v3,
                a,
                v68,
                *(_QWORD *)v75,
                v77,
                v78,
                *(_QWORD *)v79,
                0LL);
            }
          }
        }
        else
        {
          if ( dword_14022C424 )
          {
            v86 = 0LL;
            if ( (unk_140236826 & 0x10) != 0 )
            {
              LODWORD(v74) = 0;
              LOWORD(a) = __ROR2__(*((_WORD *)v6 - 15), 8);
              *(_QWORD *)&v86 = v3;
              McTemplateK0phqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_ACQUIRE_PORT,
                (const GUID *)&v86,
                v3,
                a,
                v74,
                0LL);
            }
          }
          *((_DWORD *)v6 - 30) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v49 = (int *)*(v6 - 7);
    v50 = *v11;
    v51 = (*((_BYTE *)v6 + 122) & 2) != 0;
    aa = (SOCKADDR_IN6 *)v5[7];
    LOWORD(v81[1]) = 0;
    LOBYTE(v81[0]) = 0;
    v84 = 0LL;
    v83 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (__int64)&TcpInetTransport,
                 v50,
                 v49,
                 v51,
                 aa,
                 &v81[1],
                 v81,
                 &v83,
                 &v84);
    if ( Endpoint >= 0 )
    {
      v58 = v84;
      if ( !v84 || (unsigned int)(*(_DWORD *)(v84 + 24) - 3) > 1 )
      {
        v60 = v81[1];
        v61 = *v11;
        v20 = v82;
        *((_WORD *)v6 - 16) = v81[1];
        v82 = v20;
        if ( v60 != *(_WORD *)(v61 + 24) )
        {
          if ( v60 )
          {
            v34 = (__int64)*(v6 - 8);
            v35 = *(_DWORD *)(v34 + 40);
            if ( (v35 == 6 || v35 == 17) && (*(_DWORD *)(v34 + 48) & 0x10) == 0 )
            {
              *(_WORD *)(v34 + 60) = v60;
            }
          }
        }
        v29 = v81[0];
        *(v6 - 5) = (volatile signed __int32 *)v83;
        v30 = *((_DWORD *)v6 - 30);
        *(v6 - 6) = (volatile signed __int32 *)v58;
        v31 = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(8 * v29)) & 8;
        v32 = v6[7];
        *((_DWORD *)v6 - 30) = v31;
        v33 = *((_WORD *)v32 + 1);
        *((_WORD *)v6 - 15) = v33;
        v22 = v31 & 0xFFFFFFDF | (v33 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v59 = v83;
      InetDereferenceLocalAddressAf(v83, v84);
      if ( v59 != *v11 )
      {
        InetDereferenceAf(v59);
      }
      Endpoint = -1073741305;
    }
    else if ( dword_14022C424 )
    {
      v86 = 0LL;
      if ( (unk_140236824 & 0x40) != 0 )
      {
        v52 = (unsigned int)PsGetProcessId(*v13);
        v53 = *v13;
        v54 = v52;
        v86 = (unsigned __int64)v3;
        PsGetProcessStartKey(v53);
        v55 = SOCKADDR_SIZE(*(_WORD *)(*v11 + 24));
        *(_DWORD *)v79 = v56;
        LODWORD(v78) = 0;
        LODWORD(v77) = v54;
        *(_DWORD *)v75 = Endpoint;
        LODWORD(a) = v55;
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (const GUID *)&v86,
          v3,
          a,
          v6 + 7,
          *(_QWORD *)v75,
          v77,
          v78,
          *(_QWORD *)v79,
          v57);
      }
    }
LABEL_21:
    if ( *v9 )
    {
      ObfDereferenceObject((PVOID)*v9);
    }
    if ( Endpoint >= 0
      && (v28 = (__int64)*(v6 - 8)) != 0
      && (Endpoint = InetInspectListen((__int64)v3, v25, (__int64)v3, v28, (__int64)*(v6 - 6), *((_WORD *)v6 - 15)),
          Endpoint < 0) )
    {
      v38 = KfRaiseIrql(2u);
      if ( (*(_DWORD *)(v6 - 15) & 8) != 0 )
      {
        v39 = 23;
      }
      else
      {
        v39 = *(_WORD *)(*v11 + 24);
      }
      v70 = SOCKADDR_SIZE(v39);
      v71 = InetFormatLocalSockAddrAtDispatchLevel(*v11, v69 != 0, (__int64)*(v6 - 6), *((_WORD *)v6 - 15));
      TcpRecentFailureTrace(v70, v71, 0, 0LL, *v13, Endpoint, 0, 3u);
      if ( dword_14022C424 )
      {
        v86 = 0LL;
        if ( (unk_140236824 & 0x40) != 0 )
        {
          *(_QWORD *)&v86 = v3;
          *(_DWORD *)v79 = 0;
          LODWORD(v78) = 0;
          LODWORD(v77) = 0;
          *(_DWORD *)v75 = Endpoint;
          LODWORD(a) = v70;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (const GUID *)&v86,
            v3,
            a,
            v71,
            *(_QWORD *)v75,
            v77,
            v78,
            *(_QWORD *)v79,
            0LL);
        }
      }
      KeLowerIrql(v38);
    }
    else if ( Endpoint == 259 )
    {
      goto LABEL_28;
    }
    TcpCreateListenerInspectComplete((__int64)v3, Endpoint);
LABEL_28:
    result = v85;
  }
  while ( v85 );
  return result;
}
