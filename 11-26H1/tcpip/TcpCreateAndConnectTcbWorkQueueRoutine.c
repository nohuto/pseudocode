/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400A3D10 (QimInspectCreateEndpoint.c)
 *     _InetReferenceCompartmentAf @ 0x1400A51EC (_InetReferenceCompartmentAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(char *a1)
{
  char *v2; // rbx
  __int64 v3; // r13
  char *v4; // r15
  char *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  void (__fastcall *v13)(__int128 *); // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int128 *); // rax
  int v16; // eax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rax
  _DWORD *v21; // r15
  __int64 *v22; // r12
  __int16 v23; // di
  int Endpoint; // r14d
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int16 v34; // ax
  __int64 v35; // rdx
  __int16 v36; // cx
  __int64 v37; // rax
  bool v38; // zf
  __int64 v39; // rdi
  __int64 result; // rax
  __int64 v41; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  KIRQL v43; // al
  __int64 v44; // rdx
  __int64 v45; // rcx
  char *v46; // r15
  __int64 v47; // rax
  int v48; // eax
  char v49; // r14
  __int64 v50; // rcx
  ADDRESS_FAMILY *v51; // r10
  UCHAR v52; // al
  int v53; // edx
  __int64 v54; // r8
  __int64 v55; // r10
  __int64 v56; // rax
  ADDRESS_FAMILY *v57; // r11
  UCHAR v58; // al
  _DWORD *v59; // rdx
  int v60; // r8d
  __int64 v61; // r10
  __int64 v62; // r11
  __int64 v63; // rcx
  int v64; // eax
  ADDRESS_FAMILY *v65; // r12
  int v66; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v68; // rcx
  char v69; // di
  char ProcessStartKey; // al
  int v71; // ecx
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int16 v75; // dx
  KIRQL v76; // di
  ADDRESS_FAMILY *v77; // r10
  UCHAR v78; // al
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // r10
  volatile signed __int32 **v82; // [rsp+48h] [rbp-19h]
  UCHAR v83; // [rsp+68h] [rbp+7h]
  KIRQL v84; // [rsp+69h] [rbp+8h]
  __int64 v85; // [rsp+70h] [rbp+Fh]
  __int128 v86; // [rsp+78h] [rbp+17h] BYREF
  __int64 v87; // [rsp+88h] [rbp+27h]

  do
  {
    v2 = a1;
    v3 = (__int64)(a1 - 696);
    v4 = a1;
    v85 = (__int64)(a1 - 696);
    v5 = a1;
    a1 = *(char **)a1;
    v6 = *((_QWORD *)v2 + 20);
    *(_QWORD *)v4 = 0LL;
    if ( v6 )
      ObReferenceSecurityDescriptor(v6, 1LL);
    v7 = (_QWORD *)*((_QWORD *)v2 - 2);
    v8 = v7[8];
    if ( v8 || v7[9] )
    {
      v9 = v7[9];
      if ( v9 )
      {
        v7[33] = *(_QWORD *)(v9 + 48);
        *(_QWORD *)(*((_QWORD *)v2 - 2) + 256LL) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 - 2) + 72LL) + 96LL);
        InetReferenceCompartmentAf(*(_QWORD *)(*((_QWORD *)v2 - 2) + 264LL), *(_QWORD *)(*((_QWORD *)v2 - 2) + 256LL));
        *(_QWORD *)(*((_QWORD *)v2 - 2) + 240LL) = 0LL;
      }
      else
      {
        v7[33] = *(_QWORD *)(v8 + 32);
        v10 = *((_QWORD *)v2 - 2);
        v87 = 0LL;
        *(_QWORD *)(v10 + 256) = *(_QWORD *)(*(_QWORD *)(v10 + 64) + 88LL);
        v11 = *((_QWORD *)v2 - 2);
        v12 = *(_QWORD *)(v11 + 264);
        *(_QWORD *)&v86 = *(_QWORD *)(v12 + 40);
        *((_QWORD *)&v86 + 1) = *(_QWORD *)(v11 + 256);
        v13 = *(void (__fastcall **)(__int128 *))(*(_QWORD *)(v12 + 48) + 216LL);
        if ( (char *)v13 == (char *)IpNlpReferenceCompartment )
          IpNlpReferenceCompartment(&v86);
        else
          v13(&v86);
        v3 = v85;
        *(_QWORD *)(*((_QWORD *)v2 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 - 2) + 64LL) + 248LL);
      }
    }
    else
    {
      v41 = v7[11];
      if ( v41 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v41);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v2 + 19));
      v49 = ThreadObjectCompartmentId;
      *(_QWORD *)(*((_QWORD *)v2 - 2) + 264LL) = *((_QWORD *)v2 - 84);
      result = InetFindAndReferenceCompartmentAf(*(_QWORD *)(*((_QWORD *)v2 - 2) + 264LL), ThreadObjectCompartmentId);
      *(_QWORD *)(*((_QWORD *)v2 - 2) + 256LL) = result;
      v50 = *((_QWORD *)v2 - 2);
      if ( *(_QWORD *)(v50 + 256) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) )
        {
          v86 = 0LL;
          if ( (byte_140236821 & 8) != 0 )
          {
            *(_QWORD *)&v86 = v3;
            SOCKADDR_SIZE(*(_WORD *)(v50 + 184));
            v52 = SOCKADDR_SIZE(*v51);
            result = McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                       (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
                       (unsigned int)&v86,
                       v52,
                       v55,
                       v53,
                       v54,
                       0,
                       0,
                       v49,
                       v3,
                       0);
            v50 = *((_QWORD *)v2 - 2);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v50 + 240) = 0LL;
      if ( Endpoint < 0 )
      {
LABEL_38:
        if ( Endpoint == 259 )
          continue;
        goto LABEL_39;
      }
    }
    v14 = *((_QWORD *)v2 - 84);
    *((_QWORD *)&v86 + 1) = 0LL;
    HIDWORD(v87) = 0;
    *(_QWORD *)&v86 = *(_QWORD *)(v14 + 40);
    LODWORD(v87) = **(_DWORD **)(*((_QWORD *)v2 - 2) + 256LL);
    v15 = *(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v14 + 48) + 216LL);
    if ( (char *)v15 == (char *)IpNlpReferenceCompartment )
      v16 = IpNlpReferenceCompartment(&v86);
    else
      v16 = v15(&v86);
    if ( v16 < 0 )
    {
      *((_QWORD *)v4 + 51) = 0LL;
LABEL_55:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) )
      {
        v86 = 0LL;
        if ( (byte_140236821 & 8) != 0 )
        {
          v56 = *((_QWORD *)v2 - 2);
          *(_QWORD *)&v86 = v3;
          SOCKADDR_SIZE(*(_WORD *)(v56 + 184));
          v58 = SOCKADDR_SIZE(*v57);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (unsigned int)&v86,
            v58,
            v62,
            v60,
            v61,
            0,
            0,
            *v59,
            v3,
            0);
        }
      }
      Endpoint = -1073741564;
      goto LABEL_39;
    }
    v17 = *((_QWORD *)&v86 + 1);
    *((_QWORD *)v4 + 51) = *((_QWORD *)&v86 + 1);
    if ( !v17 )
      goto LABEL_55;
    v18 = (_QWORD *)*((_QWORD *)v2 - 2);
    v19 = v18[9];
    if ( v19 )
    {
      v21 = *(_DWORD **)(v19 + 88);
    }
    else
    {
      v20 = v18[8];
      if ( v20 )
        v21 = *(_DWORD **)(v20 + 80);
      else
        v21 = 0LL;
    }
    v22 = (__int64 *)(v5 + 208);
    v82 = (volatile signed __int32 **)(v5 + 208);
    v23 = *(_WORD *)(*((_QWORD *)v2 - 84) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(v21, v23, 1, 6, *((_QWORD *)v2 + 19), v18[11], 0LL, 0LL, v82);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint((__int64)v21, *v22, v23, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v22);
        WfpAleEndpointTeardownHandler((PKSPIN_LOCK)*v22);
        *v22 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v86 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v86 = v3;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v86,
          v3,
          (__int64)v22,
          16,
          Endpoint >= 0,
          Endpoint);
      }
    }
    if ( Endpoint < 0 )
    {
      v43 = KfRaiseIrql(2u);
      v44 = *((_QWORD *)v2 - 2);
      v84 = v43;
      v45 = *(_QWORD *)(v44 + 72);
      if ( v45 )
      {
        v46 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v45 + 48),
                (*(_DWORD *)(v45 + 32) & 8) != 0,
                *(_QWORD *)(v45 + 104),
                *(_WORD *)(v45 + 122));
      }
      else
      {
        v63 = *(_QWORD *)(v44 + 64);
        if ( v63 && (v64 = *(_DWORD *)(v63 + 16), (v64 & 1) != 0) )
          v46 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v63 + 32),
                  (v64 & 8) != 0,
                  *(_QWORD *)(v63 + 96),
                  *(_WORD *)(v63 + 114));
        else
          v46 = (char *)(v44 + 156);
      }
      v65 = (ADDRESS_FAMILY *)(*((_QWORD *)v2 - 2) + 184LL);
      v66 = SOCKADDR_SIZE(*v65);
      v83 = SOCKADDR_SIZE(*(_WORD *)v46);
      TcpRecentFailureTrace(v83, v46, (unsigned __int8)v66, v65, *((_QWORD *)v2 + 19), Endpoint, 0, 7);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) && (v86 = 0LL, (byte_140236821 & 8) != 0) )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)v2 + 19));
        v68 = *((_QWORD *)v2 + 19);
        v69 = ProcessId;
        v86 = (unsigned __int64)v85;
        ProcessStartKey = PsGetProcessStartKey(v68);
        v71 = v66;
        LODWORD(v3) = v85;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (unsigned int)&v86,
          v83,
          (__int64)v46,
          v71,
          (__int64)v65,
          Endpoint,
          v69,
          0,
          v85,
          ProcessStartKey);
      }
      else
      {
        LODWORD(v3) = v85;
      }
      KeLowerIrql(v84);
      goto LABEL_39;
    }
    v25 = *((_QWORD *)v2 - 2);
    v26 = *(_QWORD *)(v25 + 72);
    if ( v26 )
    {
      if ( (*(_DWORD *)(v26 + 32) & 8) != 0 )
      {
        v47 = 204LL;
        if ( *(_WORD *)(v25 + 184) != 23 )
          v47 = 200LL;
        v48 = *(_DWORD *)(v47 + v25);
        *(_WORD *)(v25 + 184) = 2;
        *(_DWORD *)(v25 + 188) = v48;
        *(_QWORD *)(v25 + 192) = 0LL;
      }
      v72 = *((_QWORD *)v2 - 2);
      v73 = *(_QWORD *)(v72 + 72);
      v74 = *(_QWORD *)(v73 + 104);
      if ( v74 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v73 + 120),
          v72 + 156,
          **(__int128 ***)(v74 + 16),
          *(_DWORD *)(*(_QWORD *)(v74 + 16) + 8LL),
          *(_WORD *)(v73 + 122));
        goto LABEL_32;
      }
      v75 = *(_WORD *)(v73 + 120);
      if ( !v75 )
        v75 = *(_WORD *)(v72 + 184);
      *(_WORD *)(v72 + 156) = v75;
      v35 = *((_QWORD *)v2 - 2);
      v36 = *(_WORD *)(*(_QWORD *)(v35 + 72) + 122LL);
    }
    else
    {
      v27 = *(_QWORD *)(v25 + 64);
      if ( !v27 )
        goto LABEL_32;
      v28 = *(_DWORD *)(v27 + 16);
      if ( (v28 & 1) == 0 )
        goto LABEL_32;
      if ( (v28 & 8) != 0 )
      {
        v29 = 204LL;
        if ( *(_WORD *)(v25 + 184) != 23 )
          v29 = 200LL;
        v30 = *(_DWORD *)(v29 + v25);
        *(_WORD *)(v25 + 184) = 2;
        *(_DWORD *)(v25 + 188) = v30;
        *(_QWORD *)(v25 + 192) = 0LL;
      }
      v31 = *((_QWORD *)v2 - 2);
      v32 = *(_QWORD *)(v31 + 64);
      v33 = *(_QWORD *)(v32 + 96);
      if ( v33 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v32 + 112),
          v31 + 156,
          **(__int128 ***)(v33 + 16),
          *(_DWORD *)(*(_QWORD *)(v33 + 16) + 8LL),
          *(_WORD *)(v32 + 114));
        goto LABEL_32;
      }
      v34 = *(_WORD *)(v32 + 112);
      if ( !v34 )
        v34 = *(_WORD *)(v31 + 184);
      *(_WORD *)(v31 + 156) = v34;
      v35 = *((_QWORD *)v2 - 2);
      v36 = *(_WORD *)(*(_QWORD *)(v35 + 64) + 114LL);
    }
    *(_WORD *)(v35 + 158) = v36;
LABEL_32:
    v37 = *((_QWORD *)v2 - 2);
    v38 = *(_WORD *)(v37 + 156) == 2;
    *(_OWORD *)(v37 + 128) = *(_OWORD *)(v37 + 156);
    if ( !v38 )
      *(_OWORD *)(v37 + 140) = *(_OWORD *)(v37 + 168);
    v39 = *v22;
    result = AleInspectConnectRequest(
               (PKSPIN_LOCK)*v22,
               v3,
               6,
               0LL,
               *((_QWORD *)v2 - 2) + 156LL,
               *((_QWORD *)v2 - 2) + 184LL,
               *((_QWORD *)v2 - 2) + 216LL,
               *((_QWORD *)v2 - 2) + 224LL,
               0LL);
    Endpoint = result;
    if ( dword_14022C424 )
    {
      v86 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v86 = v3;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&INET_INSPECT,
                   (__int64)&v86,
                   v3,
                   v39,
                   15,
                   (int)result >= 0,
                   result);
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_38;
    v76 = KfRaiseIrql(2u);
    SOCKADDR_SIZE(*(_WORD *)(*((_QWORD *)v2 - 2) + 184LL));
    v78 = SOCKADDR_SIZE(*v77);
    TcpRecentFailureTrace(v78, v81, v79, v80, *((_QWORD *)v2 + 19), Endpoint, 0, 10);
    KeLowerIrql(v76);
LABEL_39:
    result = TcpCreateAndConnectTcbInspectConnectRequestComplete(
               v3,
               Endpoint,
               *(unsigned __int8 *)(*((_QWORD *)v2 - 2) + 224LL),
               (unsigned int)*((_QWORD *)v2 - 2) + 156,
               *((_QWORD *)v2 - 2) + 184LL,
               *(_QWORD *)(*((_QWORD *)v2 - 2) + 216LL));
  }
  while ( a1 );
  return result;
}
