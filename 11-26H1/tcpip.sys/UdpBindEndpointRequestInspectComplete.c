/*
 * XREFs of UdpBindEndpointRequestInspectComplete
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine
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
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetTraceFailDataCore
 *     IpNlpReferenceLocalAddress
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     QimInspectBindEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TraceVailGuestPortFailure
 *     UdpBindEndpointInspectComplete
 *     UdpCheckAndPlumbWakePattern
 *     UdpGetAcquireFlagsForEndpoint
 *     UdpOffloadDisableUroForIpsec
 *     WfpAleAuthorizePort
 */

void __fastcall UdpBindEndpointRequestInspectComplete(char *P, int a2, __int64 a3, char *a4, __int64 a5)
{
  const SOCKADDR_IN6 *p_a6; // rdi
  int v6; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r11
  __int64 v11; // r14
  unsigned int *v12; // rsi
  int v13; // eax
  __int16 v14; // dx
  ADDRESS_FAMILY sin6_family; // cx
  bool v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r10
  KIRQL v20; // r12
  __int64 v21; // rax
  int v22; // eax
  __int16 v23; // cx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  USHORT *v28; // r12
  unsigned int v29; // ecx
  USHORT sin6_port; // ax
  __int64 v31; // rdx
  __int64 v32; // rdi
  char v33; // r14
  int v34; // esi
  PKSPIN_LOCK v35; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  __int64 v37; // r12
  __int16 v38; // r13
  __int64 v39; // rdi
  _KPROCESS *v40; // r14
  KIRQL v41; // al
  __int64 v42; // r13
  __int16 v43; // si
  __int16 v44; // di
  __int64 v45; // r14
  int v46; // eax
  BOOLEAN v47; // al
  int sin6_scope_id; // eax
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  bool v52; // zf
  __int64 v53; // rdx
  ULONG v54; // eax
  __int64 v55; // rax
  __int64 (__fastcall *v56)(__int64); // rax
  int v57; // eax
  __int64 v58; // rcx
  PERESOURCE *CompartmentContext; // rax
  ADDRESS_FAMILY v60; // cx
  UCHAR v61; // al
  KIRQL v62; // r14
  __int64 v63; // rax
  __int64 v64; // rax
  ADDRESS_FAMILY v65; // ax
  int v66; // edx
  int v67; // edi
  IN_ADDR *v68; // rax
  const EVENT_DESCRIPTOR *v69; // rdx
  __int64 v70; // rax
  SCOPE_ID v71; // r8d
  __int64 v72; // rdx
  ADDRESS_FAMILY v73; // ax
  int v74; // edx
  int v75; // [rsp+20h] [rbp-B1h]
  __int64 v76; // [rsp+28h] [rbp-A9h]
  __int64 v77; // [rsp+30h] [rbp-A1h]
  __int16 v78[4]; // [rsp+30h] [rbp-A1h]
  __int64 v79; // [rsp+30h] [rbp-A1h]
  __int64 v80; // [rsp+38h] [rbp-99h]
  KIRQL v81[4]; // [rsp+50h] [rbp-81h] BYREF
  int AcquireFlagsForEndpoint; // [rsp+54h] [rbp-7Dh] BYREF
  _KPROCESS *v83; // [rsp+58h] [rbp-79h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-71h] BYREF
  __int64 v85; // [rsp+78h] [rbp-59h]
  _QWORD v86[2]; // [rsp+80h] [rbp-51h] BYREF
  int v87; // [rsp+90h] [rbp-41h]
  _BYTE v88[12]; // [rsp+94h] [rbp-3Dh] BYREF
  ULONG v89; // [rsp+A0h] [rbp-31h]
  int v90; // [rsp+A4h] [rbp-2Dh]
  int *v91; // [rsp+A8h] [rbp-29h]
  unsigned __int128 v92; // [rsp+B0h] [rbp-21h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+C0h] [rbp-11h] BYREF

  p_a6 = (const SOCKADDR_IN6 *)a4;
  v6 = a2;
  memset(&a6, 0, sizeof(a6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 < 0 )
  {
    goto LABEL_52;
  }
  v8 = *((_QWORD *)P + 1);
  if ( a4 != P + 52 )
  {
    if ( (_BYTE)a3 )
    {
      v52 = *(_WORD *)a4 == 2;
      *(_OWORD *)(P + 52) = *(_OWORD *)a4;
      if ( !v52 )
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
      v71.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
    }
    else
    {
      v71.0 = 0;
    }
    v72 = 8LL;
    if ( p_a6->sin6_family != 23 )
    {
      v72 = 4LL;
    }
    IN6ADDR_SETV4MAPPED(&a6, (const IN_ADDR *)((char *)p_a6 + v72), v71, p_a6->sin6_port);
    p_a6 = &a6;
  }
  v11 = *(_QWORD *)(v8 + 40);
  v12 = *(unsigned int **)(v8 + 80);
  v13 = *(_DWORD *)(v8 + 24) & 0x10;
  *((_QWORD *)P + 4) = 0LL;
  v14 = *(_WORD *)(v11 + 24);
  sin6_family = p_a6->sin6_family;
  if ( v14 == p_a6->sin6_family )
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
    {
      a3 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      LOBYTE(a3) = p_a6->sin6_flowinfo == 0;
    }
    *((_WORD *)P + 24) = v14;
    v18 = v11;
    v19 = v11;
    goto LABEL_12;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v47 = IN6ADDR_ISUNSPECIFIED(p_a6);
    v18 = v11;
    v19 = v11;
    if ( !v47 )
    {
      LOBYTE(a3) = 0;
      *((_WORD *)P + 24) = 23;
      v81[0] = 0;
      goto LABEL_13;
    }
    LOBYTE(a3) = 1;
    *((_WORD *)P + 24) = 0;
LABEL_12:
    v81[0] = 0;
LABEL_13:
    *((_QWORD *)P + 5) = v11;
    goto LABEL_14;
  }
  v81[0] = 1;
  *((_WORD *)P + 24) = 2;
  v63 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  *((_QWORD *)P + 5) = v63;
  v18 = v63;
  v64 = 20LL;
  v19 = v18;
  if ( p_a6->sin6_family != 23 )
  {
    v64 = 16LL;
  }
  v10 = 4LL;
  LOBYTE(a3) = *(_DWORD *)((char *)&p_a6->sin6_family + v64) == 0;
LABEL_14:
  if ( !v18 )
  {
LABEL_129:
    v20 = v81[0];
    *((_QWORD *)P + 5) = 0LL;
    v6 = -1073741808;
    goto LABEL_87;
  }
  if ( !v12 && *((_WORD *)P + 24) )
  {
    if ( v18 != v11 )
    {
      InetDereferenceAf(v18);
    }
    goto LABEL_129;
  }
  if ( !(_BYTE)a3 )
  {
    if ( v19 == v11 )
    {
      if ( p_a6->sin6_family == 23 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
      }
      if ( p_a6->sin6_family != 23 )
      {
        v9 = v10;
      }
      v49 = InetFindAndReferenceLocalAddressAf(v19, (__int64)v12, 0, (__int64)p_a6 + v9, sin6_scope_id);
      *((_QWORD *)P + 4) = v49;
      if ( v49 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      v52 = p_a6->sin6_family == 23;
      v53 = *v12;
      if ( p_a6->sin6_family != 23 )
      {
        v17 = 16LL;
      }
      AcquireFlagsForEndpoint = *(_DWORD *)((char *)&p_a6->sin6_family + v17);
      if ( v52 )
      {
        v54 = p_a6->sin6_scope_id;
      }
      else
      {
        v54 = 0;
      }
      v86[0] = *(_QWORD *)(v19 + 40);
      v91 = &AcquireFlagsForEndpoint;
      v89 = v54;
      v55 = *(_QWORD *)(v19 + 48);
      v86[1] = 0LL;
      memset(v88, 0, sizeof(v88));
      v90 = 0;
      v87 = v53;
      v56 = *(__int64 (__fastcall **)(__int64))(v55 + 144);
      if ( v56 == IpNlpReferenceLocalAddress )
      {
        v57 = IpNlpReferenceLocalAddress((__int64)v86);
      }
      else
      {
        v57 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))v56)(v86, v53, a3, 16LL);
      }
      if ( v57 >= 0 )
      {
        v70 = *(_QWORD *)&v88[4];
        *((_QWORD *)P + 4) = *(_QWORD *)&v88[4];
        if ( v70 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        *((_QWORD *)P + 4) = 0LL;
      }
    }
    v20 = v81[0];
LABEL_86:
    v6 = -1073741305;
LABEL_87:
    v58 = *((_QWORD *)P + 5);
    if ( v58 )
    {
      if ( v58 != v11 )
      {
        InetDereferenceAf(v58);
      }
      *((_QWORD *)P + 5) = 0LL;
    }
    if ( dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v60 = p_a6->sin6_family;
      v92 = (unsigned __int64)v8;
      v61 = SOCKADDR_SIZE(v60);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
        (const GUID *)&v92,
        v61,
        (__int64)p_a6,
        v6,
        v8);
    }
    goto LABEL_24;
  }
  *((_QWORD *)P + 4) = 0LL;
LABEL_18:
  v20 = v81[0];
  v6 = 0;
  v21 = *((_QWORD *)P + 4);
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v6 = -1073741305;
  }
LABEL_24:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
  {
    ;
  }
  if ( v6 >= 0 )
  {
    v22 = *(_DWORD *)(v8 + 24);
    if ( (v22 & 1) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = -1073741256;
      goto LABEL_53;
    }
    if ( (v22 & 0x8000) != 0 && p_a6->sin6_port )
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
        v50 = *(_QWORD *)(v8 + 72);
        v51 = *(_DWORD *)(v50 + 40);
        if ( (v51 == 6 || v51 == 17) && (*(_DWORD *)(v50 + 48) & 0x10) == 0 )
        {
          *(_WORD *)(v50 + 60) = v23;
        }
      }
    }
    v25 = *(_DWORD *)(v8 + 24);
    *(_QWORD *)(v8 + 112) = *((_QWORD *)P + 5);
    v26 = *((_QWORD *)P + 4);
    v27 = v20;
    v28 = (USHORT *)(v8 + 168);
    v29 = (32 * v27) | v25 & 0xFFFFFFDF;
    *(_QWORD *)(v8 + 104) = v26;
    *(_DWORD *)(v8 + 24) = v29;
    sin6_port = p_a6->sin6_port;
    *(_WORD *)(v8 + 168) = sin6_port;
    if ( v26 )
    {
      v31 = *(_QWORD *)(v26 + 16);
    }
    else
    {
      v31 = 0LL;
    }
    *(_QWORD *)(v8 + 176) = v31;
    *(_DWORD *)(v8 + 24) = (sin6_port != 0 ? 2 : 0) | v29 & 0xFFFFFFFD;
    LODWORD(v32) = a5;
    AcquireFlagsForEndpoint = UdpGetAcquireFlagsForEndpoint(v8);
    v33 = AcquireFlagsForEndpoint;
    if ( a5 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v34 = **(_DWORD **)(v8 + 80);
    }
    else
    {
      v32 = *(_QWORD *)(v8 + 272);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v34 = **(_DWORD **)(v8 + 80);
      if ( !v32 )
      {
        v35 = UdpCompartmentSet;
        v81[0] = 0;
        LODWORD(v83) = 0;
        if ( v34 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet, (unsigned int *)&v83, v81);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v35, v34, 0);
          RtlReleaseScalableReadLock((__int64)v35, (unsigned int)v83, v81[0]);
        }
        v37 = *(_QWORD *)(v8 + 104);
        v38 = *(_WORD *)(v8 + 174);
        *(_QWORD *)&v92 = *(_QWORD *)(v8 + 56);
        v83 = *(_KPROCESS **)(v8 + 48);
        v85 = *(_QWORD *)(v8 + 72);
        v39 = **((_QWORD **)CompartmentUnderLock + 4);
        KeEnterCriticalRegion();
        if ( *(_WORD *)(v8 + 168) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v39, 1u);
          v40 = v83;
          v77 = v37;
          v28 = (USHORT *)(v8 + 168);
          v6 = InetAcquireSpecificPortUnderLock(
                 v39,
                 AcquireFlagsForEndpoint,
                 v83,
                 (_KTHREAD *)v92,
                 (_WORD *)(v8 + 168),
                 v38,
                 v77,
                 (__int64 *)(v8 + 120),
                 1u);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v39, 1u);
          v40 = v83;
          v79 = v37;
          v28 = (USHORT *)(v8 + 168);
          v6 = InetAcquireWildcardPortUnderLock(
                 v39,
                 AcquireFlagsForEndpoint,
                 v85,
                 v83,
                 (_WORD *)(v8 + 168),
                 v38,
                 v79,
                 (__int64 *)(v8 + 120),
                 1u,
                 0);
          if ( v6 >= 0 )
          {
            *(_DWORD *)(v8 + 136) |= 4u;
          }
        }
        ExReleaseResourceLite((PERESOURCE)v39);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest && v6 < 0 && *v28 )
        {
          TraceVailGuestPortFailure((__int64)v40, *(_DWORD *)(v39 + 104), __ROR2__(*v28, 8), 1, v6, 0);
        }
        if ( *(_DWORD *)(v39 + 104) == 17 && *v28 == 0x9411 )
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
LABEL_43:
        if ( v6 < 0 )
        {
          if ( qword_1402358E8 )
          {
            InetTraceFailDataCore((__int64)&UdpInetTransport, 0x811u, v6);
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          {
            goto LABEL_53;
          }
          v62 = KfRaiseIrql(2u);
          if ( !dword_14022C424 )
          {
            goto LABEL_100;
          }
          v92 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          {
            goto LABEL_100;
          }
          if ( (*(_DWORD *)(v8 + 24) & 0x20) != 0 )
          {
            v65 = 23;
          }
          else
          {
            v65 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 24LL);
          }
          *(_QWORD *)&v92 = v8;
          v67 = SOCKADDR_SIZE(v65);
          v68 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 40), v66 != 0, *(_QWORD *)(v8 + 104), *v28);
          v69 = (const EVENT_DESCRIPTOR *)&UDP_BIND_ENDPOINT_PORT_FAILURE;
        }
        else
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
          while ( *(_DWORD *)(v8 + 8) )
          {
            ;
          }
          *(_DWORD *)(v8 + 24) |= 1u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v6 = UdpCheckAndPlumbWakePattern(v8);
          if ( v6 < 0 )
          {
            goto LABEL_52;
          }
          v42 = *(_QWORD *)(v8 + 72);
          if ( !v42 )
          {
            goto LABEL_52;
          }
          v43 = *v28;
          v44 = *(_WORD *)(v8 + 174);
          v45 = *(_QWORD *)(v8 + 104);
          QimInspectBindEndpoint(*(PKSPIN_LOCK *)(v8 + 72), v44, *v28);
          v46 = WfpAleAuthorizePort(v42, v45, v43, v44, v75, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
          v6 = v46;
          if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
          {
            LODWORD(v80) = v46;
            *(_DWORD *)v78 = v46 >= 0;
            LODWORD(v76) = 9;
            v92 = (unsigned __int64)v8;
            McTemplateK0ppqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &INET_INSPECT,
              (const GUID *)&v92,
              v8,
              v42,
              v76,
              *(_QWORD *)v78,
              v80);
          }
          if ( v6 >= 0 )
          {
LABEL_52:
            if ( v6 == 259 )
            {
              return;
            }
            goto LABEL_53;
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          {
            goto LABEL_53;
          }
          v62 = KfRaiseIrql(2u);
          if ( !dword_14022C424 )
          {
            goto LABEL_100;
          }
          v92 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          {
            goto LABEL_100;
          }
          if ( (*(_DWORD *)(v8 + 24) & 0x20) != 0 )
          {
            v73 = 23;
          }
          else
          {
            v73 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 24LL);
          }
          *(_QWORD *)&v92 = v8;
          v67 = SOCKADDR_SIZE(v73);
          v68 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 40), v74 != 0, *(_QWORD *)(v8 + 104), *v28);
          v69 = (const EVENT_DESCRIPTOR *)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE;
        }
        McTemplateK0qbr0qp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v69,
          (const GUID *)&v92,
          v67,
          (__int64)v68,
          v6,
          v8);
LABEL_100:
        KeLowerIrql(v62);
        goto LABEL_53;
      }
    }
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v34);
    v6 = InetAcquirePortFromReservation(
           *CompartmentContext,
           v32,
           v33,
           *(_KPROCESS **)(v8 + 48),
           *(_KTHREAD **)(v8 + 56),
           (_WORD *)(v8 + 168),
           *(_WORD *)(v8 + 174),
           *(_QWORD *)(v8 + 104),
           (__int64 *)(v8 + 120),
           1);
    goto LABEL_43;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_53:
  UdpBindEndpointInspectComplete((__int64 *)P, v6);
}
