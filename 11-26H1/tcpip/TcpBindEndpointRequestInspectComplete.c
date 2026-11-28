/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x140063050
 * Callers:
 *     TcpBindEndpointWorkQueueRoutine @ 0x1400625C0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpGetAcquirePortFlagsForEndpoint @ 0x140063E80 (TcpGetAcquirePortFlagsForEndpoint.c)
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x140064544 (TcpCheckAndPlumbWakePattern.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1400B5878 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x140167674 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     UdpOffloadDisableUroForIpsec @ 0x14016B804 (UdpOffloadDisableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(char *P, int a2, __int64 a3, char *a4, __int64 a5)
{
  const SOCKADDR_IN6 *v5; // rdi
  int v6; // esi
  unsigned __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r11
  __int64 v11; // r15
  int *v12; // rsi
  char v13; // al
  __int16 v14; // dx
  ADDRESS_FAMILY sin6_family; // cx
  bool v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 v20; // r12
  int v21; // esi
  ADDRESS_FAMILY v22; // r13
  __int64 v23; // rax
  KIRQL v24; // r10
  __int16 v25; // cx
  __int64 v26; // rax
  unsigned __int16 *v27; // r15
  int v28; // ecx
  __int64 v29; // rdi
  KSPIN_LOCK *v30; // rcx
  KIRQL v31; // r10
  __int16 v32; // r8
  unsigned int v33; // esi
  PKSPIN_LOCK v34; // rdi
  __int64 v35; // rsi
  __int64 v36; // r13
  __int64 v37; // rdi
  int v38; // r12d
  KIRQL v39; // al
  KIRQL v40; // al
  char v41; // al
  PKSPIN_LOCK v42; // rsi
  unsigned int v43; // r12d
  __int64 CompartmentUnderLock; // r13
  unsigned __int16 v45; // dx
  int v46; // r8d
  unsigned __int16 v47; // ax
  BOOLEAN v48; // al
  ADDRESS_FAMILY v49; // cx
  ULONG v50; // eax
  __int64 v51; // rax
  __int64 (__fastcall *v52)(__int64 *); // rdx
  int v53; // eax
  __int64 v54; // rcx
  KIRQL v55; // r12
  ADDRESS_FAMILY v56; // ax
  UCHAR v57; // al
  __int64 v58; // rdx
  int v59; // edi
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  bool v64; // zf
  int v65; // edx
  ULONG v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 (__fastcall *v69)(__int64 *); // rdx
  int v70; // eax
  __int64 v71; // rax
  __int64 v72; // rax
  KIRQL v73; // al
  __int64 v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v78; // rax
  __int64 sin6_scope_id; // r8
  __int64 v80; // rdx
  KIRQL v81; // si
  int v82; // r8d
  ADDRESS_FAMILY v83; // cx
  UCHAR v84; // al
  UCHAR v85; // al
  __int64 v86; // rdx
  int v87; // edi
  __int64 v88; // rax
  int v89; // edx
  char v90; // [rsp+50h] [rbp-71h]
  char v91; // [rsp+50h] [rbp-71h]
  __int16 v92; // [rsp+54h] [rbp-6Dh]
  int AcquirePortFlagsForEndpoint; // [rsp+58h] [rbp-69h] BYREF
  __int64 v94; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v95[24]; // [rsp+68h] [rbp-59h]
  ULONG v96; // [rsp+80h] [rbp-41h]
  int v97; // [rsp+84h] [rbp-3Dh]
  int *v98; // [rsp+88h] [rbp-39h]
  __int64 v99; // [rsp+90h] [rbp-31h]
  __int64 v100; // [rsp+98h] [rbp-29h]
  __int128 v101; // [rsp+A0h] [rbp-21h] BYREF
  _OWORD v102[2]; // [rsp+B0h] [rbp-11h] BYREF

  v5 = (const SOCKADDR_IN6 *)a4;
  v6 = a2;
  memset(v102, 0, 28);
  if ( a2 < 0 )
    goto LABEL_46;
  v8 = *((_QWORD *)P + 1);
  if ( a4 != P + 52 )
  {
    if ( (_BYTE)a3 )
    {
      v64 = *(_WORD *)a4 == 2;
      *(_OWORD *)(P + 52) = *(_OWORD *)a4;
      if ( !v64 )
        *((_OWORD *)P + 4) = *(_OWORD *)(a4 + 12);
    }
    else
    {
      v5 = (const SOCKADDR_IN6 *)(P + 52);
    }
  }
  v9 = 8LL;
  v10 = 4LL;
  if ( (P[50] & 1) != 0 )
  {
    if ( v5->sin6_family == 23 )
      sin6_scope_id = v5->sin6_scope_id;
    else
      sin6_scope_id = 0LL;
    v80 = 8LL;
    if ( v5->sin6_family != 23 )
      v80 = 4LL;
    IN6ADDR_SETV4MAPPED(v102, (char *)v5 + v80, sin6_scope_id, v5->sin6_port);
    v5 = (const SOCKADDR_IN6 *)v102;
  }
  v11 = *(_QWORD *)(v8 + 32);
  v12 = *(int **)(v8 + 88);
  v13 = *(_BYTE *)(v8 + 202) & 2;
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
    goto LABEL_72;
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
    v48 = IN6ADDR_ISUNSPECIFIED(v5);
    v18 = v11;
    v19 = v11;
    if ( !v48 )
    {
      LOBYTE(a3) = 0;
      *((_WORD *)P + 24) = 23;
      v90 = 0;
      goto LABEL_13;
    }
    LOBYTE(a3) = 1;
    *((_WORD *)P + 24) = 0;
LABEL_12:
    v90 = 0;
LABEL_13:
    *((_QWORD *)P + 5) = v11;
    goto LABEL_14;
  }
  v90 = 1;
  *((_WORD *)P + 24) = 2;
  v71 = InetFindAndReferenceAf(&TcpInetTransport);
  *((_QWORD *)P + 5) = v71;
  v18 = v71;
  v72 = 20LL;
  v19 = v18;
  if ( v5->sin6_family != 23 )
    v72 = 16LL;
  v10 = 4LL;
  LOBYTE(a3) = *(_DWORD *)((char *)&v5->sin6_family + v72) == 0;
LABEL_14:
  if ( v18 )
  {
    if ( !v12 && *((_WORD *)P + 24) )
    {
      if ( v18 != v11 )
        InetDereferenceAf(v18);
      goto LABEL_146;
    }
    if ( (_BYTE)a3 )
    {
      *((_QWORD *)P + 4) = 0LL;
LABEL_18:
      v20 = v90;
      v21 = 0;
      v22 = 23;
      v23 = *((_QWORD *)P + 4);
      if ( v23 && (unsigned int)(*(_DWORD *)(v23 + 24) - 3) <= 1 )
        goto LABEL_99;
      goto LABEL_24;
    }
    if ( v19 == v11 )
    {
      v49 = v5->sin6_family;
      if ( v5->sin6_family == 23 )
        v50 = v5->sin6_scope_id;
      else
        v50 = 0;
      *(_OWORD *)v95 = 0LL;
      if ( v49 != 23 )
        v9 = v10;
      *(_QWORD *)&v95[16] = 0LL;
      v97 = 0;
      v94 = *(_QWORD *)(v19 + 40);
      if ( v12 )
        *(_QWORD *)v95 = v12;
      v96 = v50;
      v51 = *(_QWORD *)(v19 + 48);
      v98 = (int *)((char *)v5 + v9);
      v52 = *(__int64 (__fastcall **)(__int64 *))(v51 + 144);
      if ( (char *)v52 == (char *)IpNlpReferenceLocalAddress )
        v53 = IpNlpReferenceLocalAddress(&v94, v52, a3, v19);
      else
        v53 = v52(&v94);
      if ( v53 >= 0 )
      {
        v61 = *(_QWORD *)&v95[16];
        *((_QWORD *)P + 4) = *(_QWORD *)&v95[16];
        if ( v61 )
          goto LABEL_18;
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    else
    {
      v64 = v5->sin6_family == 23;
      v65 = *v12;
      if ( v5->sin6_family != 23 )
        v17 = 16LL;
      AcquirePortFlagsForEndpoint = *(_DWORD *)((char *)&v5->sin6_family + v17);
      if ( v64 )
        v66 = v5->sin6_scope_id;
      else
        v66 = 0;
      *(_QWORD *)v95 = 0LL;
      *(_QWORD *)&v95[12] = 0LL;
      *(_DWORD *)&v95[20] = 0;
      v97 = 0;
      v67 = *(_QWORD *)(v19 + 40);
      v96 = v66;
      v68 = *(_QWORD *)(v19 + 48);
      v94 = v67;
      v98 = &AcquirePortFlagsForEndpoint;
      *(_DWORD *)&v95[8] = v65;
      v69 = *(__int64 (__fastcall **)(__int64 *))(v68 + 144);
      if ( (char *)v69 == (char *)IpNlpReferenceLocalAddress )
        v70 = IpNlpReferenceLocalAddress(&v94, v69, a3, v19);
      else
        v70 = v69(&v94);
      if ( v70 >= 0 )
      {
        v78 = *(_QWORD *)&v95[16];
        *((_QWORD *)P + 4) = *(_QWORD *)&v95[16];
        if ( v78 )
          goto LABEL_18;
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    v20 = v90;
LABEL_72:
    v21 = -1073741305;
    goto LABEL_73;
  }
LABEL_146:
  v20 = v90;
  v21 = -1073741808;
  *((_QWORD *)P + 5) = 0LL;
LABEL_73:
  v22 = 23;
  v54 = *((_QWORD *)P + 5);
  if ( v54 )
  {
    if ( v54 != v11 )
      InetDereferenceAf(v54);
    *((_QWORD *)P + 5) = 0LL;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_14022C424 )
  {
    v83 = v5->sin6_family;
    v101 = v8;
    v84 = SOCKADDR_SIZE(v83);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
      (unsigned int)&v101,
      v8,
      v84,
      (__int64)v5,
      v21);
LABEL_99:
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
LABEL_151:
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
LABEL_47:
    TcpBindEndpointInspectComplete(P);
    return;
  }
LABEL_24:
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  if ( v21 < 0 || (*(_DWORD *)(v8 + 16) & 1) != 0 || (*(_BYTE *)(v8 + 205) & 2) != 0 && v5->sin6_port )
    goto LABEL_151;
  v25 = *((_WORD *)P + 24);
  v26 = *(_QWORD *)(v8 + 32);
  *(_WORD *)(v8 + 112) = v25;
  if ( v25 != *(_WORD *)(v26 + 24) )
  {
    if ( v25 )
    {
      v62 = *(_QWORD *)(v8 + 80);
      v63 = *(_DWORD *)(v62 + 40);
      if ( (v63 == 6 || v63 == 17) && (*(_DWORD *)(v62 + 48) & 0x10) == 0 )
        *(_WORD *)(v62 + 60) = v25;
    }
  }
  v27 = (unsigned __int16 *)(v8 + 114);
  v28 = *(_DWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 104) = *((_QWORD *)P + 5);
  *(_QWORD *)(v8 + 96) = *((_QWORD *)P + 4);
  *(_DWORD *)(v8 + 16) = (8 * v20) | v28 & 0xFFFFFFF7;
  *(_WORD *)(v8 + 114) = v5->sin6_port;
  v29 = a5;
  AcquirePortFlagsForEndpoint = TcpGetAcquirePortFlagsForEndpoint(v8);
  if ( !a5 )
    v29 = *(_QWORD *)(v8 + 248);
  KeReleaseSpinLock(v30, v31);
  if ( (*(_BYTE *)(v8 + 205) & 1) == 0 || *v27 )
  {
    v32 = *v27;
    *(_DWORD *)(v8 + 16) = (*v27 != 0 ? 4 : 0) | *(_DWORD *)(v8 + 16) & 0xFFFFFFFB;
    if ( !v32 )
      goto LABEL_32;
    v42 = TcpCompartmentSet;
    v43 = **(_DWORD **)(v8 + 88);
    if ( v43 == 1 )
    {
      CompartmentUnderLock = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v43, 0LL);
      RtlReleaseScalableReadLock(v42, 0LL, 0LL);
    }
    v45 = __ROR2__(*v27, 8);
    v46 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
    v47 = __ROR2__(v46, 8);
    if ( v47 && v45 >= v47 && v45 <= (unsigned __int16)(v47 + HIWORD(v46) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
LABEL_32:
      v33 = **(_DWORD **)(v8 + 88);
      if ( v29 )
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v33);
        v6 = InetAcquirePortFromReservation(
               *CompartmentContext,
               *(_QWORD *)(v8 + 48),
               v8 + 114,
               *(_WORD *)(v8 + 112),
               *(_QWORD *)(v8 + 96),
               v8 + 120,
               1);
      }
      else
      {
        v34 = TcpCompartmentSet;
        if ( v33 == 1 )
        {
          v35 = TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet);
          v35 = InetGetCompartmentUnderLock(v34, v33, 0LL);
          RtlReleaseScalableReadLock(v34, 0LL, 0LL);
        }
        v36 = *(_QWORD *)(v8 + 96);
        v91 = *(_BYTE *)(v8 + 204);
        v92 = *(_WORD *)(v8 + 112);
        *(_QWORD *)&v101 = *(_QWORD *)(v8 + 48);
        v99 = *(_QWORD *)(v8 + 40);
        v100 = *(_QWORD *)(v8 + 80);
        v37 = **(_QWORD **)(v35 + 32);
        KeEnterCriticalRegion();
        if ( *v27 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v37, 1u);
          v38 = v99;
          v6 = InetAcquireSpecificPortUnderLock(
                 v37,
                 AcquirePortFlagsForEndpoint,
                 v99,
                 v101,
                 v8 + 114,
                 v92,
                 v36,
                 v8 + 120,
                 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v37, 1u);
          v38 = v99;
          v6 = InetAcquireWildcardPortUnderLock(
                 v37,
                 AcquirePortFlagsForEndpoint,
                 v100,
                 v99,
                 v8 + 114,
                 v92,
                 v36,
                 v8 + 120,
                 1,
                 v91 & 1);
          if ( v6 >= 0 )
            *(_DWORD *)(v8 + 136) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v37);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v6 < 0 )
          {
            v82 = *v27;
            if ( (_WORD)v82 )
            {
              LOWORD(v82) = __ROR2__(v82, 8);
              TraceVailGuestPortFailure(v38, *(_DWORD *)(v37 + 104), v82, 1, v6, 0);
            }
          }
        }
        if ( *(_DWORD *)(v37 + 104) == 17 && *v27 == 0x9411 )
          UdpOffloadDisableUroForIpsec();
        v39 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
        if ( v6 < 0 )
          ++*((_QWORD *)&xmmword_140236800 + 1);
        else
          *(_QWORD *)&xmmword_140236800 = xmmword_140236800 + 1;
        KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v39);
      }
      if ( v6 >= 0 )
      {
        if ( dword_14022C424 && (byte_140236826 & 0x10) != 0 )
        {
          v41 = __ROR2__(*v27, 8);
          v101 = v8;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)&v101,
            v8,
            v41,
            0,
            0);
        }
        v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
        *(_DWORD *)(v8 + 16) |= 1u;
        KeReleaseSpinLock((PKSPIN_LOCK)v8, v40);
        v6 = TcpCheckAndPlumbWakePattern(v8);
        _InterlockedIncrement(&TcpBoundEndpointCount);
        if ( v6 >= 0 )
          v6 = TcpInspectBindEndpoint(TcpBindEndpointInspectComplete, v8, P);
LABEL_46:
        if ( v6 == 259 )
          return;
        goto LABEL_47;
      }
    }
    if ( qword_140236468 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v6);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v55 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v101 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 16) & 8) != 0 )
            v56 = 23;
          else
            v56 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          *(_QWORD *)&v101 = v8;
          v57 = SOCKADDR_SIZE(v56);
          LOBYTE(v58) = (_DWORD)v58 != 0;
          v59 = v57;
          v60 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 32), v58, *(_QWORD *)(v8 + 96), *v27);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            (unsigned int)&v101,
            v8,
            v59,
            v60,
            v6);
        }
      }
      KeLowerIrql(v55);
    }
    goto LABEL_46;
  }
  v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 16) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v73);
  *((_QWORD *)P + 5) = *(_QWORD *)(v8 + 32);
  *((_QWORD *)P + 4) = 0LL;
  if ( (byte_140236829 & 0x10) != 0 )
  {
    v81 = KfRaiseIrql(2u);
    if ( dword_14022C424 )
    {
      v101 = 0LL;
      if ( (byte_140236829 & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 16) & 8) == 0 )
          v22 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        *(_QWORD *)&v101 = v8;
        v85 = SOCKADDR_SIZE(v22);
        LOBYTE(v86) = (_DWORD)v86 != 0;
        v87 = v85;
        v88 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 32), v86, *(_QWORD *)(v8 + 96), *v27);
        McTemplateK0qbr0q_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v89,
          (unsigned int)&v101,
          v87,
          v88);
      }
    }
    KeLowerIrql(v81);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 256), 0, 1, 0);
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), 0LL, 0LL);
  if ( *((_QWORD *)P + 4) )
    InetDereferenceLocalAddressAf(*((_QWORD *)P + 5));
  v74 = *((_QWORD *)P + 5);
  if ( v74 && v74 != *(_QWORD *)(v8 + 32) )
    InetDereferenceAf(v74);
  v75 = *((_QWORD *)P + 1);
  v76 = _InterlockedDecrement64((volatile signed __int64 *)(v75 + 8));
  if ( v76 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory(EndpointReferenceHistory, (unsigned int)v76, v75);
  if ( !v76 )
    TcpCleanupEndpoint(v75);
  ExFreePoolWithTag(P, 0x57456354u);
}
