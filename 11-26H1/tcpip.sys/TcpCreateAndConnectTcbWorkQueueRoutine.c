/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine
 * Callers:
 *     TcpCreateAndConnectTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     AleInspectConnectRequest
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     IpNlpReferenceCompartment
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     SOCKADDR_SIZE
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpRecentFailureTrace
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(char *a1)
{
  char *v2; // rbx
  char *v3; // r13
  char *v4; // r15
  char *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64); // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64); // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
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
  int v40; // eax
  __int64 v41; // rcx
  int ThreadObjectCompartmentId; // eax
  KIRQL v43; // al
  __int64 v44; // rdx
  __int64 v45; // rcx
  IN_ADDR *v46; // r15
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
  _KPROCESS *v68; // rcx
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
  unsigned __int8 v79; // r8
  const void *v80; // r9
  const void *v81; // r10
  int v82[2]; // [rsp+30h] [rbp-31h]
  int v83[2]; // [rsp+30h] [rbp-31h]
  __int64 v84; // [rsp+38h] [rbp-29h]
  __int64 v85; // [rsp+38h] [rbp-29h]
  __int64 v86; // [rsp+40h] [rbp-21h]
  __int64 v87; // [rsp+40h] [rbp-21h]
  volatile signed __int32 **v88; // [rsp+48h] [rbp-19h]
  UCHAR v89; // [rsp+68h] [rbp+7h]
  KIRQL v90; // [rsp+69h] [rbp+8h]
  char *v91; // [rsp+70h] [rbp+Fh]
  unsigned __int128 v92; // [rsp+78h] [rbp+17h] BYREF
  __int64 v93; // [rsp+88h] [rbp+27h]

  do
  {
    v2 = a1;
    v3 = a1 - 696;
    v4 = a1;
    v91 = a1 - 696;
    v5 = a1;
    a1 = *(char **)a1;
    v6 = *((_QWORD *)v2 + 20);
    *(_QWORD *)v4 = 0LL;
    if ( v6 )
    {
      ObReferenceSecurityDescriptor(v6, 1LL);
    }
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
        v93 = 0LL;
        *(_QWORD *)(v10 + 256) = *(_QWORD *)(*(_QWORD *)(v10 + 64) + 88LL);
        v11 = *((_QWORD *)v2 - 2);
        v12 = *(_QWORD *)(v11 + 264);
        *(_QWORD *)&v92 = *(_QWORD *)(v12 + 40);
        *((_QWORD *)&v92 + 1) = *(_QWORD *)(v11 + 256);
        v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v12 + 48) + 216LL);
        if ( v13 == IpNlpReferenceCompartment )
        {
          IpNlpReferenceCompartment((__int64)&v92);
        }
        else
        {
          v13((__int64)&v92);
        }
        v3 = v91;
        *(_QWORD *)(*((_QWORD *)v2 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 - 2) + 64LL) + 248LL);
      }
    }
    else
    {
      v41 = v7[11];
      if ( v41 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v41);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v2 + 19));
      }
      v49 = ThreadObjectCompartmentId;
      *(_QWORD *)(*((_QWORD *)v2 - 2) + 264LL) = *((_QWORD *)v2 - 84);
      *(_QWORD *)(*((_QWORD *)v2 - 2) + 256LL) = InetFindAndReferenceCompartmentAf(
                                                   *(_QWORD *)(*((_QWORD *)v2 - 2) + 264LL),
                                                   ThreadObjectCompartmentId);
      v50 = *((_QWORD *)v2 - 2);
      if ( *(_QWORD *)(v50 + 256) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) )
        {
          v92 = 0LL;
          if ( (unk_140236821 & 8) != 0 )
          {
            *(_QWORD *)&v92 = v3;
            SOCKADDR_SIZE(*(_WORD *)(v50 + 184));
            v52 = SOCKADDR_SIZE(*v51);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
              (const GUID *)&v92,
              v52,
              v55,
              v53,
              v54,
              0,
              0,
              v49,
              (char)v3,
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
        {
          continue;
        }
        goto LABEL_39;
      }
    }
    v14 = *((_QWORD *)v2 - 84);
    *((_QWORD *)&v92 + 1) = 0LL;
    HIDWORD(v93) = 0;
    *(_QWORD *)&v92 = *(_QWORD *)(v14 + 40);
    LODWORD(v93) = **(_DWORD **)(*((_QWORD *)v2 - 2) + 256LL);
    v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v14 + 48) + 216LL);
    if ( v15 == IpNlpReferenceCompartment )
    {
      v16 = IpNlpReferenceCompartment((__int64)&v92);
    }
    else
    {
      v16 = v15((__int64)&v92);
    }
    if ( v16 < 0 )
    {
      *((_QWORD *)v4 + 51) = 0LL;
LABEL_55:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) )
      {
        v92 = 0LL;
        if ( (unk_140236821 & 8) != 0 )
        {
          v56 = *((_QWORD *)v2 - 2);
          *(_QWORD *)&v92 = v3;
          SOCKADDR_SIZE(*(_WORD *)(v56 + 184));
          v58 = SOCKADDR_SIZE(*v57);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (const GUID *)&v92,
            v58,
            v62,
            v60,
            v61,
            0,
            0,
            *v59,
            (char)v3,
            0);
        }
      }
      Endpoint = -1073741564;
      goto LABEL_39;
    }
    v17 = *((_QWORD *)&v92 + 1);
    *((_QWORD *)v4 + 51) = *((_QWORD *)&v92 + 1);
    if ( !v17 )
    {
      goto LABEL_55;
    }
    v18 = *((_QWORD *)v2 - 2);
    v19 = *(_QWORD *)(v18 + 72);
    if ( v19 )
    {
      v21 = *(_DWORD **)(v19 + 88);
    }
    else
    {
      v20 = *(_QWORD *)(v18 + 64);
      if ( v20 )
      {
        v21 = *(_DWORD **)(v20 + 80);
      }
      else
      {
        v21 = 0LL;
      }
    }
    v22 = (__int64 *)(v5 + 208);
    v88 = (volatile signed __int32 **)(v5 + 208);
    v23 = *(_WORD *)(*((_QWORD *)v2 - 84) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v21,
                 v23,
                 1,
                 6,
                 *((_KPROCESS **)v2 + 19),
                 *(struct _KTHREAD **)(v18 + 88),
                 0LL,
                 0LL,
                 v88);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint((__int64)v21, *v22, v23, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v22);
        WfpAleEndpointTeardownHandler((_DWORD *)*v22);
        *v22 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v92 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v86) = Endpoint;
        *(_QWORD *)&v92 = v3;
        LODWORD(v84) = Endpoint >= 0;
        v82[0] = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v92,
          v3,
          v22,
          *(_QWORD *)v82,
          v84,
          v86);
      }
    }
    if ( Endpoint < 0 )
    {
      v43 = KfRaiseIrql(2u);
      v44 = *((_QWORD *)v2 - 2);
      v90 = v43;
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
        {
          v46 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v63 + 32),
                  (v64 & 8) != 0,
                  *(_QWORD *)(v63 + 96),
                  *(_WORD *)(v63 + 114));
        }
        else
        {
          v46 = (IN_ADDR *)(v44 + 156);
        }
      }
      v65 = (ADDRESS_FAMILY *)(*((_QWORD *)v2 - 2) + 184LL);
      v66 = SOCKADDR_SIZE(*v65);
      v89 = SOCKADDR_SIZE(v46->S_un.S_un_w.s_w1);
      TcpRecentFailureTrace(v89, v46, v66, v65, *((_KPROCESS **)v2 + 19), Endpoint, 0, 7u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || v2[108] < 0) && (v92 = 0LL, (unk_140236821 & 8) != 0) )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)v2 + 19));
        v68 = (_KPROCESS *)*((_QWORD *)v2 + 19);
        v69 = ProcessId;
        v92 = (unsigned __int64)v91;
        ProcessStartKey = PsGetProcessStartKey(v68);
        v71 = v66;
        v3 = v91;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (const GUID *)&v92,
          v89,
          (__int64)v46,
          v71,
          (__int64)v65,
          Endpoint,
          v69,
          0,
          (char)v91,
          ProcessStartKey);
      }
      else
      {
        v3 = v91;
      }
      KeLowerIrql(v90);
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
        {
          v47 = 200LL;
        }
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
          (PSOCKADDR)(v72 + 156),
          **(const void ***)(v74 + 16),
          *(SCOPE_ID *)(*(_QWORD *)(v74 + 16) + 8LL),
          *(_WORD *)(v73 + 122));
        goto LABEL_32;
      }
      v75 = *(_WORD *)(v73 + 120);
      if ( !v75 )
      {
        v75 = *(_WORD *)(v72 + 184);
      }
      *(_WORD *)(v72 + 156) = v75;
      v35 = *((_QWORD *)v2 - 2);
      v36 = *(_WORD *)(*(_QWORD *)(v35 + 72) + 122LL);
    }
    else
    {
      v27 = *(_QWORD *)(v25 + 64);
      if ( !v27 )
      {
        goto LABEL_32;
      }
      v28 = *(_DWORD *)(v27 + 16);
      if ( (v28 & 1) == 0 )
      {
        goto LABEL_32;
      }
      if ( (v28 & 8) != 0 )
      {
        v29 = 204LL;
        if ( *(_WORD *)(v25 + 184) != 23 )
        {
          v29 = 200LL;
        }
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
          (PSOCKADDR)(v31 + 156),
          **(const void ***)(v33 + 16),
          *(SCOPE_ID *)(*(_QWORD *)(v33 + 16) + 8LL),
          *(_WORD *)(v32 + 114));
        goto LABEL_32;
      }
      v34 = *(_WORD *)(v32 + 112);
      if ( !v34 )
      {
        v34 = *(_WORD *)(v31 + 184);
      }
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
    {
      *(_OWORD *)(v37 + 140) = *(_OWORD *)(v37 + 168);
    }
    v39 = *v22;
    v40 = AleInspectConnectRequest(
            (unsigned int *)*v22,
            0LL,
            0LL,
            (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
            (__int64)v3,
            6,
            0LL,
            (void *)(*((_QWORD *)v2 - 2) + 156LL),
            (_WORD *)(*((_QWORD *)v2 - 2) + 184LL),
            (_QWORD *)(*((_QWORD *)v2 - 2) + 216LL),
            (_BYTE *)(*((_QWORD *)v2 - 2) + 224LL),
            0LL);
    Endpoint = v40;
    if ( dword_14022C424 )
    {
      v92 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v87) = v40;
        *(_QWORD *)&v92 = v3;
        LODWORD(v85) = v40 >= 0;
        v83[0] = 15;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v92,
          v3,
          v39,
          *(_QWORD *)v83,
          v85,
          v87);
      }
    }
    if ( Endpoint >= 0 )
    {
      goto LABEL_38;
    }
    v76 = KfRaiseIrql(2u);
    SOCKADDR_SIZE(*(_WORD *)(*((_QWORD *)v2 - 2) + 184LL));
    v78 = SOCKADDR_SIZE(*v77);
    TcpRecentFailureTrace(v78, v81, v79, v80, *((_KPROCESS **)v2 + 19), Endpoint, 0, 0xAu);
    KeLowerIrql(v76);
LABEL_39:
    TcpCreateAndConnectTcbInspectConnectRequestComplete(
      (__int64)v3,
      Endpoint,
      *(_BYTE *)(*((_QWORD *)v2 - 2) + 224LL),
      (_OWORD *)(*((_QWORD *)v2 - 2) + 156LL),
      (_OWORD *)(*((_QWORD *)v2 - 2) + 184LL),
      *(_QWORD *)(*((_QWORD *)v2 - 2) + 216LL));
  }
  while ( a1 );
}
