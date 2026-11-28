/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x140061A70
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x140062440 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140061520 (UdpCheckAndPlumbWakePattern.c)
 *     UdpGetAcquireFlagsForEndpoint @ 0x140061580 (UdpGetAcquireFlagsForEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1400B52F8 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1400B5878 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1401230A4 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 *     UdpOffloadDisableUroForIpsec @ 0x14016B804 (UdpOffloadDisableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(char *P, int a2, __int64 a3, char *a4, __int64 a5)
{
  const SOCKADDR_IN6 *v5; // rdi
  int v6; // esi
  __int64 v8; // rbx
  int v9; // r12d
  int v10; // r11d
  __int64 v11; // r14
  unsigned int *v12; // rsi
  int v13; // eax
  __int16 v14; // dx
  ADDRESS_FAMILY sin6_family; // cx
  bool v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r10
  unsigned __int8 v20; // r12
  __int64 v21; // rax
  int v22; // eax
  __int16 v23; // cx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  __int16 *v28; // r12
  unsigned int v29; // ecx
  USHORT sin6_port; // ax
  __int64 v31; // rdx
  __int64 v32; // rdi
  unsigned int v33; // esi
  PKSPIN_LOCK v34; // rdi
  __int64 CompartmentUnderLock; // rsi
  __int64 v36; // r12
  __int16 v37; // r13
  __int64 v38; // rdi
  int v39; // r14d
  KIRQL v40; // al
  __int64 v41; // r13
  __int16 v42; // si
  __int16 v43; // di
  __int64 v44; // r14
  int v45; // eax
  BOOLEAN v46; // al
  ULONG v47; // eax
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // eax
  bool v51; // zf
  __int64 v52; // rdx
  ULONG v53; // eax
  __int64 v54; // rax
  __int64 (__fastcall *v55)(_QWORD *, __int64, __int64, __int64); // rax
  int v56; // eax
  __int64 v57; // rcx
  PERESOURCE *CompartmentContext; // rax
  ADDRESS_FAMILY v59; // cx
  UCHAR v60; // al
  KIRQL v61; // r14
  __int64 v62; // rax
  __int64 v63; // rax
  ADDRESS_FAMILY v64; // ax
  UCHAR v65; // al
  __int64 v66; // rdx
  int v67; // edi
  __int64 v68; // rax
  void *v69; // rdx
  __int64 v70; // rax
  __int64 sin6_scope_id; // r8
  __int64 v72; // rdx
  int v73; // r8d
  ADDRESS_FAMILY v74; // ax
  UCHAR v75; // al
  __int64 v76; // rdx
  __int64 v77; // [rsp+20h] [rbp-B1h]
  __int64 v78; // [rsp+30h] [rbp-A1h]
  __int64 v79; // [rsp+30h] [rbp-A1h]
  char v80; // [rsp+50h] [rbp-81h]
  int AcquireFlagsForEndpoint; // [rsp+54h] [rbp-7Dh] BYREF
  __int64 v82; // [rsp+58h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-71h] BYREF
  __int64 v84; // [rsp+78h] [rbp-59h]
  _QWORD v85[2]; // [rsp+80h] [rbp-51h] BYREF
  int v86; // [rsp+90h] [rbp-41h]
  _BYTE v87[12]; // [rsp+94h] [rbp-3Dh] BYREF
  ULONG v88; // [rsp+A0h] [rbp-31h]
  int v89; // [rsp+A4h] [rbp-2Dh]
  int *v90; // [rsp+A8h] [rbp-29h]
  __int128 v91; // [rsp+B0h] [rbp-21h] BYREF
  _OWORD v92[2]; // [rsp+C0h] [rbp-11h] BYREF

  v5 = (const SOCKADDR_IN6 *)a4;
  v6 = a2;
  memset(v92, 0, 28);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 < 0 )
    goto LABEL_52;
  v8 = *((_QWORD *)P + 1);
  if ( a4 != P + 52 )
  {
    if ( (_BYTE)a3 )
    {
      v51 = *(_WORD *)a4 == 2;
      *(_OWORD *)(P + 52) = *(_OWORD *)a4;
      if ( !v51 )
        *((_OWORD *)P + 4) = *(_OWORD *)(a4 + 12);
    }
    else
    {
      v5 = (const SOCKADDR_IN6 *)(P + 52);
    }
  }
  v9 = 8;
  v10 = 4;
  if ( (P[50] & 1) != 0 )
  {
    if ( v5->sin6_family == 23 )
      sin6_scope_id = v5->sin6_scope_id;
    else
      sin6_scope_id = 0LL;
    v72 = 8LL;
    if ( v5->sin6_family != 23 )
      v72 = 4LL;
    IN6ADDR_SETV4MAPPED(v92, (char *)v5 + v72, sin6_scope_id, v5->sin6_port);
    v5 = (const SOCKADDR_IN6 *)v92;
  }
  v11 = *(_QWORD *)(v8 + 40);
  v12 = *(unsigned int **)(v8 + 80);
  v13 = *(_DWORD *)(v8 + 24) & 0x10;
  *((_QWORD *)P + 4) = 0LL;
  v14 = *(_WORD *)(v11 + 24);
  sin6_family = v5->sin6_family;
  if ( v14 == v5->sin6_family )
  {
    v16 = v13 != 0;
  }
  else if ( sin6_family || (v16 = v13 != 0, v13) )
  {
    v20 = 0;
    *((_QWORD *)P + 5) = 0LL;
    goto LABEL_86;
  }
  v17 = 20LL;
  if ( v14 != 23 || v16 )
  {
    if ( sin6_family == 23 )
      a3 = IN6ADDR_ISUNSPECIFIED(v5);
    else
      LOBYTE(a3) = v5->sin6_flowinfo == 0;
    *((_WORD *)P + 24) = v14;
    v18 = v11;
    v19 = v11;
    goto LABEL_12;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&v5->sin6_addr) )
  {
    v46 = IN6ADDR_ISUNSPECIFIED(v5);
    v18 = v11;
    v19 = v11;
    if ( !v46 )
    {
      LOBYTE(a3) = 0;
      *((_WORD *)P + 24) = 23;
      v80 = 0;
      goto LABEL_13;
    }
    LOBYTE(a3) = 1;
    *((_WORD *)P + 24) = 0;
LABEL_12:
    v80 = 0;
LABEL_13:
    *((_QWORD *)P + 5) = v11;
    goto LABEL_14;
  }
  v80 = 1;
  *((_WORD *)P + 24) = 2;
  v62 = InetFindAndReferenceAf(&UdpInetTransport);
  *((_QWORD *)P + 5) = v62;
  v18 = v62;
  v63 = 20LL;
  v19 = v18;
  if ( v5->sin6_family != 23 )
    v63 = 16LL;
  v10 = 4;
  LOBYTE(a3) = *(_DWORD *)((char *)&v5->sin6_family + v63) == 0;
LABEL_14:
  if ( !v18 )
  {
LABEL_129:
    v20 = v80;
    *((_QWORD *)P + 5) = 0LL;
    v6 = -1073741808;
    goto LABEL_87;
  }
  if ( !v12 && *((_WORD *)P + 24) )
  {
    if ( v18 != v11 )
      InetDereferenceAf(v18);
    goto LABEL_129;
  }
  if ( !(_BYTE)a3 )
  {
    if ( v19 == v11 )
    {
      if ( v5->sin6_family == 23 )
        v47 = v5->sin6_scope_id;
      else
        v47 = 0;
      if ( v5->sin6_family != 23 )
        v9 = v10;
      v48 = InetFindAndReferenceLocalAddressAf(v19, (_DWORD)v12, 0, (int)v5 + v9, v47);
      *((_QWORD *)P + 4) = v48;
      if ( v48 )
        goto LABEL_18;
    }
    else
    {
      v51 = v5->sin6_family == 23;
      v52 = *v12;
      if ( v5->sin6_family != 23 )
        v17 = 16LL;
      AcquireFlagsForEndpoint = *(_DWORD *)((char *)&v5->sin6_family + v17);
      if ( v51 )
        v53 = v5->sin6_scope_id;
      else
        v53 = 0;
      v85[0] = *(_QWORD *)(v19 + 40);
      v90 = &AcquireFlagsForEndpoint;
      v88 = v53;
      v54 = *(_QWORD *)(v19 + 48);
      v85[1] = 0LL;
      memset(v87, 0, sizeof(v87));
      v89 = 0;
      v86 = v52;
      v55 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v54 + 144);
      if ( (char *)v55 == (char *)IpNlpReferenceLocalAddress )
        v56 = IpNlpReferenceLocalAddress(v85, v52, a3, 16LL);
      else
        v56 = v55(v85, v52, a3, 16LL);
      if ( v56 >= 0 )
      {
        v70 = *(_QWORD *)&v87[4];
        *((_QWORD *)P + 4) = *(_QWORD *)&v87[4];
        if ( v70 )
          goto LABEL_18;
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    v20 = v80;
LABEL_86:
    v6 = -1073741305;
LABEL_87:
    v57 = *((_QWORD *)P + 5);
    if ( v57 )
    {
      if ( v57 != v11 )
        InetDereferenceAf(v57);
      *((_QWORD *)P + 5) = 0LL;
    }
    if ( dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v59 = v5->sin6_family;
      v91 = (unsigned __int64)v8;
      v60 = SOCKADDR_SIZE(v59);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
        (unsigned int)&v91,
        v60,
        (__int64)v5,
        v6,
        v8);
    }
    goto LABEL_24;
  }
  *((_QWORD *)P + 4) = 0LL;
LABEL_18:
  v20 = v80;
  v6 = 0;
  v21 = *((_QWORD *)P + 4);
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
    v6 = -1073741305;
LABEL_24:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  if ( v6 >= 0 )
  {
    v22 = *(_DWORD *)(v8 + 24);
    if ( (v22 & 1) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = -1073741256;
      goto LABEL_53;
    }
    if ( (v22 & 0x8000) != 0 && v5->sin6_port )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = -1073741811;
      goto LABEL_53;
    }
    v23 = *((_WORD *)P + 24);
    v24 = *(_QWORD *)(v8 + 40);
    *(_WORD *)(v8 + 174) = v23;
    if ( v23 != *(_WORD *)(v24 + 24) )
    {
      if ( v23 )
      {
        v49 = *(_QWORD *)(v8 + 72);
        v50 = *(_DWORD *)(v49 + 40);
        if ( (v50 == 6 || v50 == 17) && (*(_DWORD *)(v49 + 48) & 0x10) == 0 )
          *(_WORD *)(v49 + 60) = v23;
      }
    }
    v25 = *(_DWORD *)(v8 + 24);
    *(_QWORD *)(v8 + 112) = *((_QWORD *)P + 5);
    v26 = *((_QWORD *)P + 4);
    v27 = v20;
    v28 = (__int16 *)(v8 + 168);
    v29 = (32 * v27) | v25 & 0xFFFFFFDF;
    *(_QWORD *)(v8 + 104) = v26;
    *(_DWORD *)(v8 + 24) = v29;
    sin6_port = v5->sin6_port;
    *(_WORD *)(v8 + 168) = sin6_port;
    if ( v26 )
      v31 = *(_QWORD *)(v26 + 16);
    else
      v31 = 0LL;
    *(_QWORD *)(v8 + 176) = v31;
    *(_DWORD *)(v8 + 24) = (sin6_port != 0 ? 2 : 0) | v29 & 0xFFFFFFFD;
    AcquireFlagsForEndpoint = UdpGetAcquireFlagsForEndpoint(v8);
    if ( a5 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v33 = **(_DWORD **)(v8 + 80);
    }
    else
    {
      v32 = *(_QWORD *)(v8 + 272);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v33 = **(_DWORD **)(v8 + 80);
      if ( !v32 )
      {
        v34 = UdpCompartmentSet;
        LODWORD(v82) = 0;
        if ( v33 == 1 )
        {
          CompartmentUnderLock = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v34, v33, 0LL);
          RtlReleaseScalableReadLock(v34, (unsigned int)v82, 0LL);
        }
        v36 = *(_QWORD *)(v8 + 104);
        v37 = *(_WORD *)(v8 + 174);
        *(_QWORD *)&v91 = *(_QWORD *)(v8 + 56);
        v82 = *(_QWORD *)(v8 + 48);
        v84 = *(_QWORD *)(v8 + 72);
        v38 = **(_QWORD **)(CompartmentUnderLock + 32);
        KeEnterCriticalRegion();
        if ( *(_WORD *)(v8 + 168) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v38, 1u);
          v39 = v82;
          v78 = v36;
          v28 = (__int16 *)(v8 + 168);
          v6 = InetAcquireSpecificPortUnderLock(v38, AcquireFlagsForEndpoint, v82, v91, v8 + 168, v37, v78, v8 + 120, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v38, 1u);
          v39 = v82;
          v79 = v36;
          v28 = (__int16 *)(v8 + 168);
          v6 = InetAcquireWildcardPortUnderLock(
                 v38,
                 AcquireFlagsForEndpoint,
                 v84,
                 v82,
                 v8 + 168,
                 v37,
                 v79,
                 v8 + 120,
                 1,
                 0);
          if ( v6 >= 0 )
            *(_DWORD *)(v8 + 136) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v38);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v6 < 0 )
          {
            v73 = (unsigned __int16)*v28;
            if ( (_WORD)v73 )
            {
              LOWORD(v73) = __ROR2__(v73, 8);
              TraceVailGuestPortFailure(v39, *(_DWORD *)(v38 + 104), v73, 1, v6, 0);
            }
          }
        }
        if ( *(_DWORD *)(v38 + 104) == 17 && *v28 == -27631 )
          UdpOffloadDisableUroForIpsec();
        v40 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
        if ( v6 < 0 )
          ++*((_QWORD *)&xmmword_140236800 + 1);
        else
          *(_QWORD *)&xmmword_140236800 = xmmword_140236800 + 1;
        KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v40);
LABEL_43:
        if ( v6 < 0 )
        {
          if ( qword_1402358E8 )
            InetTraceFailDataCore(&UdpInetTransport, 2065LL, (unsigned int)v6);
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
            goto LABEL_53;
          v61 = KfRaiseIrql(2u);
          if ( !dword_14022C424 )
            goto LABEL_100;
          v91 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
            goto LABEL_100;
          if ( (*(_DWORD *)(v8 + 24) & 0x20) != 0 )
            v64 = 23;
          else
            v64 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 24LL);
          *(_QWORD *)&v91 = v8;
          v65 = SOCKADDR_SIZE(v64);
          LOBYTE(v66) = (_DWORD)v66 != 0;
          v67 = v65;
          v68 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v8 + 40),
                  v66,
                  *(_QWORD *)(v8 + 104),
                  (unsigned __int16)*v28);
          v69 = &UDP_BIND_ENDPOINT_PORT_FAILURE;
        }
        else
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
          while ( *(_DWORD *)(v8 + 8) )
            ;
          *(_DWORD *)(v8 + 24) |= 1u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v6 = UdpCheckAndPlumbWakePattern(v8);
          if ( v6 < 0 )
            goto LABEL_52;
          v41 = *(_QWORD *)(v8 + 72);
          if ( !v41 )
            goto LABEL_52;
          v42 = *v28;
          v43 = *(_WORD *)(v8 + 174);
          v44 = *(_QWORD *)(v8 + 104);
          QimInspectBindEndpoint(*(PKSPIN_LOCK *)(v8 + 72), v43, *v28);
          v45 = WfpAleAuthorizePort(v41, v44, v42, v43, v77, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
          v6 = v45;
          if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
          {
            v91 = (unsigned __int64)v8;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&INET_INSPECT,
              (__int64)&v91,
              v8,
              v41,
              9,
              v45 >= 0,
              v45);
          }
          if ( v6 >= 0 )
          {
LABEL_52:
            if ( v6 == 259 )
              return;
            goto LABEL_53;
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
            goto LABEL_53;
          v61 = KfRaiseIrql(2u);
          if ( !dword_14022C424 )
            goto LABEL_100;
          v91 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
            goto LABEL_100;
          if ( (*(_DWORD *)(v8 + 24) & 0x20) != 0 )
            v74 = 23;
          else
            v74 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 24LL);
          *(_QWORD *)&v91 = v8;
          v75 = SOCKADDR_SIZE(v74);
          LOBYTE(v76) = (_DWORD)v76 != 0;
          v67 = v75;
          v68 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v8 + 40),
                  v76,
                  *(_QWORD *)(v8 + 104),
                  (unsigned __int16)*v28);
          v69 = &UDP_BIND_ENDPOINT_INSPECTION_FAILURE;
        }
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v69,
          (unsigned int)&v91,
          v67,
          v68,
          v6,
          v8);
LABEL_100:
        KeLowerIrql(v61);
        goto LABEL_53;
      }
    }
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v33);
    v6 = InetAcquirePortFromReservation(
           *CompartmentContext,
           *(_QWORD *)(v8 + 56),
           v8 + 168,
           *(_WORD *)(v8 + 174),
           *(_QWORD *)(v8 + 104),
           v8 + 120,
           1);
    goto LABEL_43;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_53:
  UdpBindEndpointInspectComplete((__int64 *)P, v6);
}
