/*
 * XREFs of TcpBindEndpointRequestInspectComplete
 * Callers:
 *     TcpBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     IN6ADDR_SETV4MAPPED
 *     InetAcquirePortFromReservation
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetTraceFailDataCore
 *     IpNlpReferenceLocalAddress
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     McTemplateK0qbr0q_EtwWriteTransfer
 *     RhAppendHistory
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpBindEndpointInspectComplete
 *     TcpCheckAndPlumbWakePattern
 *     TcpCleanupEndpoint
 *     TcpGetAcquirePortFlagsForEndpoint
 *     TcpInspectBindEndpoint
 *     TraceVailGuestPortFailure
 *     UdpOffloadDisableUroForIpsec
 */

void __fastcall TcpBindEndpointRequestInspectComplete(char *P, int a2, char a3, char *a4, __int64 a5)
{
  const SOCKADDR_IN6 *p_a6; // rdi
  int v6; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r11
  __int64 v11; // r15
  int *v12; // rsi
  char v13; // al
  __int16 v14; // dx
  ADDRESS_FAMILY sin6_family; // cx
  bool v16; // r8
  __int64 v17; // r13
  char v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r9
  KIRQL v21; // r12
  ADDRESS_FAMILY v22; // r13
  __int64 v23; // rax
  KIRQL v24; // r10
  __int16 v25; // cx
  __int64 v26; // rax
  USHORT *v27; // r15
  int v28; // ecx
  int AcquirePortFlagsForEndpoint; // eax
  KSPIN_LOCK *v30; // rcx
  KIRQL v31; // r10
  __int64 v32; // rdi
  char v33; // r12
  USHORT v34; // r8
  int v35; // esi
  PKSPIN_LOCK v36; // rdi
  volatile signed __int32 *v37; // rsi
  __int64 v38; // r13
  __int64 v39; // rdi
  _KPROCESS *v40; // r12
  KIRQL v41; // al
  KIRQL v42; // al
  __int16 v43; // ax
  int *v44; // rax
  PKSPIN_LOCK v45; // rsi
  int v46; // r12d
  volatile signed __int32 *CompartmentUnderLock; // r13
  unsigned __int16 v48; // dx
  int v49; // r8d
  unsigned __int16 v50; // ax
  BOOLEAN v51; // al
  ADDRESS_FAMILY v52; // cx
  ULONG sin6_scope_id; // eax
  __int64 v54; // rax
  __int64 (__fastcall *v55)(__int64); // rdx
  int v56; // eax
  __int64 v57; // rcx
  KIRQL v58; // r12
  ADDRESS_FAMILY v59; // ax
  int v60; // edx
  int v61; // edi
  IN_ADDR *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdx
  int v65; // eax
  bool v66; // zf
  int v67; // edx
  ULONG v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 (__fastcall *v71)(__int64); // rdx
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rax
  KIRQL v75; // al
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdi
  __int64 v79; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v81; // rax
  SCOPE_ID v82; // r8d
  __int64 v83; // rdx
  KIRQL v84; // si
  ADDRESS_FAMILY v85; // cx
  int v86; // edx
  int v87; // edi
  IN_ADDR *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // [rsp+20h] [rbp-A1h]
  int v91; // [rsp+20h] [rbp-A1h]
  __int64 v92; // [rsp+28h] [rbp-99h]
  __int16 v93[4]; // [rsp+30h] [rbp-91h]
  KIRQL v94[4]; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v95; // [rsp+54h] [rbp-6Dh] BYREF
  int v96; // [rsp+58h] [rbp-69h] BYREF
  __int64 v97; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v98[24]; // [rsp+68h] [rbp-59h]
  ULONG v99; // [rsp+80h] [rbp-41h]
  int v100; // [rsp+84h] [rbp-3Dh]
  int *v101; // [rsp+88h] [rbp-39h]
  _KPROCESS *v102; // [rsp+90h] [rbp-31h]
  __int64 v103; // [rsp+98h] [rbp-29h]
  unsigned __int128 v104; // [rsp+A0h] [rbp-21h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+B0h] [rbp-11h] BYREF

  p_a6 = (const SOCKADDR_IN6 *)a4;
  v6 = a2;
  memset(&a6, 0, sizeof(a6));
  if ( a2 < 0 )
  {
    goto LABEL_46;
  }
  v8 = *((_QWORD *)P + 1);
  if ( a4 != P + 52 )
  {
    if ( a3 )
    {
      v66 = *(_WORD *)a4 == 2;
      *(_OWORD *)(P + 52) = *(_OWORD *)a4;
      if ( !v66 )
      {
        *((_OWORD *)P + 4) = *(_OWORD *)(a4 + 12);
      }
    }
    else
    {
      p_a6 = (const SOCKADDR_IN6 *)(P + 52);
    }
  }
  v9 = 8LL;
  v10 = 4LL;
  if ( (P[50] & 1) != 0 )
  {
    if ( p_a6->sin6_family == 23 )
    {
      v82.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
    }
    else
    {
      v82.0 = 0;
    }
    v83 = 8LL;
    if ( p_a6->sin6_family != 23 )
    {
      v83 = 4LL;
    }
    IN6ADDR_SETV4MAPPED(&a6, (const IN_ADDR *)((char *)p_a6 + v83), v82, p_a6->sin6_port);
    p_a6 = &a6;
  }
  v11 = *(_QWORD *)(v8 + 32);
  v12 = *(int **)(v8 + 88);
  v13 = *(_BYTE *)(v8 + 202) & 2;
  *((_QWORD *)P + 4) = 0LL;
  v14 = *(_WORD *)(v11 + 24);
  sin6_family = p_a6->sin6_family;
  if ( v14 == p_a6->sin6_family )
  {
    v16 = v13 != 0;
  }
  else if ( sin6_family || (v16 = v13 != 0, v13) )
  {
    v21 = 0;
    *((_QWORD *)P + 5) = 0LL;
    goto LABEL_72;
  }
  v17 = 20LL;
  if ( v14 != 23 || v16 )
  {
    if ( sin6_family == 23 )
    {
      v18 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      v18 = p_a6->sin6_flowinfo == 0;
    }
    *((_WORD *)P + 24) = v14;
    v19 = v11;
    v20 = v11;
    goto LABEL_12;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v51 = IN6ADDR_ISUNSPECIFIED(p_a6);
    v19 = v11;
    v20 = v11;
    if ( !v51 )
    {
      v18 = 0;
      *((_WORD *)P + 24) = 23;
      v94[0] = 0;
      goto LABEL_13;
    }
    v18 = 1;
    *((_WORD *)P + 24) = 0;
LABEL_12:
    v94[0] = 0;
LABEL_13:
    *((_QWORD *)P + 5) = v11;
    goto LABEL_14;
  }
  v94[0] = 1;
  *((_WORD *)P + 24) = 2;
  v73 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  *((_QWORD *)P + 5) = v73;
  v19 = v73;
  v74 = 20LL;
  v20 = v19;
  if ( p_a6->sin6_family != 23 )
  {
    v74 = 16LL;
  }
  v10 = 4LL;
  v18 = *(_DWORD *)((char *)&p_a6->sin6_family + v74) == 0;
LABEL_14:
  if ( !v19 )
  {
LABEL_147:
    v21 = v94[0];
    v6 = -1073741808;
    *((_QWORD *)P + 5) = 0LL;
LABEL_73:
    v22 = 23;
    v57 = *((_QWORD *)P + 5);
    if ( v57 )
    {
      if ( v57 != v11 )
      {
        InetDereferenceAf(v57);
      }
      *((_QWORD *)P + 5) = 0LL;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_14022C424 )
    {
      v85 = p_a6->sin6_family;
      v104 = (unsigned __int64)v8;
      v91 = SOCKADDR_SIZE(v85);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
        (const GUID *)&v104,
        v8,
        v91,
        p_a6,
        v6);
      goto LABEL_100;
    }
    goto LABEL_24;
  }
  if ( !v12 && *((_WORD *)P + 24) )
  {
    if ( v19 != v11 )
    {
      InetDereferenceAf(v19);
    }
    goto LABEL_147;
  }
  if ( !v18 )
  {
    if ( v20 == v11 )
    {
      v52 = p_a6->sin6_family;
      if ( p_a6->sin6_family == 23 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
      }
      *(_OWORD *)v98 = 0LL;
      if ( v52 != 23 )
      {
        v9 = v10;
      }
      *(_QWORD *)&v98[16] = 0LL;
      v100 = 0;
      v97 = *(_QWORD *)(v20 + 40);
      if ( v12 )
      {
        *(_QWORD *)v98 = v12;
      }
      v99 = sin6_scope_id;
      v54 = *(_QWORD *)(v20 + 48);
      v101 = (int *)((char *)p_a6 + v9);
      v55 = *(__int64 (__fastcall **)(__int64))(v54 + 144);
      if ( v55 == IpNlpReferenceLocalAddress )
      {
        v56 = IpNlpReferenceLocalAddress((__int64)&v97);
      }
      else
      {
        v56 = v55((__int64)&v97);
      }
      if ( v56 >= 0 )
      {
        v63 = *(_QWORD *)&v98[16];
        *((_QWORD *)P + 4) = *(_QWORD *)&v98[16];
        if ( v63 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    else
    {
      v66 = p_a6->sin6_family == 23;
      v67 = *v12;
      if ( p_a6->sin6_family != 23 )
      {
        v17 = 16LL;
      }
      v96 = *(_DWORD *)((char *)&p_a6->sin6_family + v17);
      if ( v66 )
      {
        v68 = p_a6->sin6_scope_id;
      }
      else
      {
        v68 = 0;
      }
      *(_QWORD *)v98 = 0LL;
      *(_QWORD *)&v98[12] = 0LL;
      *(_DWORD *)&v98[20] = 0;
      v100 = 0;
      v69 = *(_QWORD *)(v20 + 40);
      v99 = v68;
      v70 = *(_QWORD *)(v20 + 48);
      v97 = v69;
      v101 = &v96;
      *(_DWORD *)&v98[8] = v67;
      v71 = *(__int64 (__fastcall **)(__int64))(v70 + 144);
      if ( v71 == IpNlpReferenceLocalAddress )
      {
        v72 = IpNlpReferenceLocalAddress((__int64)&v97);
      }
      else
      {
        v72 = v71((__int64)&v97);
      }
      if ( v72 >= 0 )
      {
        v81 = *(_QWORD *)&v98[16];
        *((_QWORD *)P + 4) = *(_QWORD *)&v98[16];
        if ( v81 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    v21 = v94[0];
LABEL_72:
    v6 = -1073741305;
    goto LABEL_73;
  }
  *((_QWORD *)P + 4) = 0LL;
LABEL_18:
  v21 = v94[0];
  v6 = 0;
  v22 = 23;
  v23 = *((_QWORD *)P + 4);
  if ( v23 && (unsigned int)(*(_DWORD *)(v23 + 24) - 3) <= 1 )
  {
    v6 = -1073741305;
LABEL_100:
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    goto LABEL_101;
  }
LABEL_24:
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  if ( v6 < 0 )
  {
LABEL_101:
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
LABEL_47:
    TcpBindEndpointInspectComplete((__int64 *)P, v6);
    return;
  }
  if ( (*(_DWORD *)(v8 + 16) & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
    v6 = -1073741256;
    goto LABEL_47;
  }
  if ( (*(_BYTE *)(v8 + 205) & 2) != 0 && p_a6->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v24);
    v6 = -1073741811;
    goto LABEL_47;
  }
  v25 = *((_WORD *)P + 24);
  v26 = *(_QWORD *)(v8 + 32);
  *(_WORD *)(v8 + 112) = v25;
  if ( v25 != *(_WORD *)(v26 + 24) )
  {
    if ( v25 )
    {
      v64 = *(_QWORD *)(v8 + 80);
      v65 = *(_DWORD *)(v64 + 40);
      if ( (v65 == 6 || v65 == 17) && (*(_DWORD *)(v64 + 48) & 0x10) == 0 )
      {
        *(_WORD *)(v64 + 60) = v25;
      }
    }
  }
  v27 = (USHORT *)(v8 + 114);
  v28 = *(_DWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 104) = *((_QWORD *)P + 5);
  *(_QWORD *)(v8 + 96) = *((_QWORD *)P + 4);
  *(_DWORD *)(v8 + 16) = (8 * v21) | v28 & 0xFFFFFFF7;
  *(_WORD *)(v8 + 114) = p_a6->sin6_port;
  AcquirePortFlagsForEndpoint = TcpGetAcquirePortFlagsForEndpoint((_BYTE *)v8);
  v32 = a5;
  v33 = AcquirePortFlagsForEndpoint;
  v96 = AcquirePortFlagsForEndpoint;
  if ( !a5 )
  {
    v32 = *(_QWORD *)(v8 + 248);
  }
  KeReleaseSpinLock(v30, v31);
  if ( (*(_BYTE *)(v8 + 205) & 1) == 0 || *v27 )
  {
    v34 = *v27;
    *(_DWORD *)(v8 + 16) = (*v27 != 0 ? 4 : 0) | *(_DWORD *)(v8 + 16) & 0xFFFFFFFB;
    if ( v34 )
    {
      v44 = *(int **)(v8 + 88);
      v45 = TcpCompartmentSet;
      v94[0] = 0;
      v95 = 0;
      v46 = *v44;
      if ( *v44 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v95, v94);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v45, v46, 0);
        RtlReleaseScalableReadLock((__int64)v45, v95, v94[0]);
      }
      v48 = __ROR2__(*v27, 8);
      v49 = *(_DWORD *)(**((_QWORD **)CompartmentUnderLock + 4) + 148LL);
      v50 = __ROR2__(v49, 8);
      if ( v50 && v48 >= v50 && v48 <= (unsigned __int16)(v50 + HIWORD(v49) - 1) )
      {
        v6 = -1073741790;
        goto LABEL_77;
      }
      v33 = v96;
    }
    v35 = **(_DWORD **)(v8 + 88);
    if ( v32 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v35);
      v6 = InetAcquirePortFromReservation(
             *CompartmentContext,
             v32,
             v33,
             *(_KPROCESS **)(v8 + 40),
             *(_KTHREAD **)(v8 + 48),
             (_WORD *)(v8 + 114),
             *(_WORD *)(v8 + 112),
             *(_QWORD *)(v8 + 96),
             (__int64 *)(v8 + 120),
             1);
    }
    else
    {
      v36 = TcpCompartmentSet;
      v94[0] = 0;
      v95 = 0;
      if ( v35 == 1 )
      {
        v37 = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v95, v94);
        v37 = InetGetCompartmentUnderLock((__int64)v36, v35, 0);
        RtlReleaseScalableReadLock((__int64)v36, v95, v94[0]);
      }
      v38 = *(_QWORD *)(v8 + 96);
      v94[0] = *(_BYTE *)(v8 + 204);
      LOWORD(v95) = *(_WORD *)(v8 + 112);
      *(_QWORD *)&v104 = *(_QWORD *)(v8 + 48);
      v102 = *(_KPROCESS **)(v8 + 40);
      v103 = *(_QWORD *)(v8 + 80);
      v39 = **((_QWORD **)v37 + 4);
      KeEnterCriticalRegion();
      if ( *v27 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v39, 1u);
        v40 = v102;
        v6 = InetAcquireSpecificPortUnderLock(
               v39,
               v96,
               v102,
               (_KTHREAD *)v104,
               (_WORD *)(v8 + 114),
               v95,
               v38,
               (__int64 *)(v8 + 120),
               1u);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v39, 1u);
        v40 = v102;
        v6 = InetAcquireWildcardPortUnderLock(
               v39,
               v96,
               v103,
               v102,
               (_WORD *)(v8 + 114),
               v95,
               v38,
               (__int64 *)(v8 + 120),
               1u,
               v94[0] & 1);
        if ( v6 >= 0 )
        {
          *(_DWORD *)(v8 + 136) |= 4u;
        }
      }
      ExReleaseResourceLite((PERESOURCE)v39);
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest && v6 < 0 && *v27 )
      {
        TraceVailGuestPortFailure((__int64)v40, *(_DWORD *)(v39 + 104), __ROR2__(*v27, 8), 1, v6, 0);
      }
      if ( *(_DWORD *)(v39 + 104) == 17 && *v27 == 0x9411 )
      {
        UdpOffloadDisableUroForIpsec();
      }
      v41 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
      if ( v6 < 0 )
      {
        ++unk_140236808;
      }
      else
      {
        ++unk_140236800;
      }
      KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v41);
    }
    if ( v6 >= 0 )
    {
      if ( dword_14022C424 && (unk_140236826 & 0x10) != 0 )
      {
        v43 = __ROR2__(*v27, 8);
        LODWORD(v92) = 0;
        v104 = (unsigned __int64)v8;
        LOWORD(v90) = v43;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          (const GUID *)&v104,
          v8,
          v90,
          v92,
          0LL);
      }
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
      *(_DWORD *)(v8 + 16) |= 1u;
      KeReleaseSpinLock((PKSPIN_LOCK)v8, v42);
      v6 = TcpCheckAndPlumbWakePattern(v8);
      _InterlockedIncrement(&TcpBoundEndpointCount);
      if ( v6 >= 0 )
      {
        v6 = TcpInspectBindEndpoint((__int64)TcpBindEndpointInspectComplete, v8, (__int64)P);
      }
      goto LABEL_46;
    }
LABEL_77:
    if ( qword_140236468 )
    {
      InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v6);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v58 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v104 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 16) & 8) != 0 )
          {
            v59 = 23;
          }
          else
          {
            v59 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          }
          *(_QWORD *)&v104 = v8;
          v61 = SOCKADDR_SIZE(v59);
          v62 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 32), v60 != 0, *(_QWORD *)(v8 + 96), *v27);
          *(_DWORD *)v93 = v6;
          LODWORD(v90) = v61;
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            (const GUID *)&v104,
            v8,
            v90,
            v62,
            *(_QWORD *)v93);
        }
      }
      KeLowerIrql(v58);
    }
LABEL_46:
    if ( v6 == 259 )
    {
      return;
    }
    goto LABEL_47;
  }
  v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 16) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v75);
  *((_QWORD *)P + 5) = *(_QWORD *)(v8 + 32);
  *((_QWORD *)P + 4) = 0LL;
  if ( (unk_140236829 & 0x10) != 0 )
  {
    v84 = KfRaiseIrql(2u);
    if ( dword_14022C424 )
    {
      v104 = 0LL;
      if ( (unk_140236829 & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 16) & 8) == 0 )
        {
          v22 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        }
        *(_QWORD *)&v104 = v8;
        v87 = SOCKADDR_SIZE(v22);
        v88 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 32), v86 != 0, *(_QWORD *)(v8 + 96), *v27);
        McTemplateK0qbr0q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v89,
          (const GUID *)&v104,
          v87,
          (__int64)v88);
      }
    }
    KeLowerIrql(v84);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 256), 0, 1, 0);
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), 0LL, 0LL);
  v76 = *((_QWORD *)P + 4);
  if ( v76 )
  {
    InetDereferenceLocalAddressAf(*((_QWORD *)P + 5), v76);
  }
  v77 = *((_QWORD *)P + 5);
  if ( v77 && v77 != *(_QWORD *)(v8 + 32) )
  {
    InetDereferenceAf(v77);
  }
  v78 = *((_QWORD *)P + 1);
  v79 = _InterlockedDecrement64((volatile signed __int64 *)(v78 + 8));
  if ( v79 < 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((int *)EndpointReferenceHistory, v79, v78);
  }
  if ( !v79 )
  {
    TcpCleanupEndpoint(v78);
  }
  ExFreePoolWithTag(P, 'WEcT');
}
