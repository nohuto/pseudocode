/*
 * XREFs of TcpSetSockOptEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetHandleSockOptSioWakeIf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     RhAppendHistory
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCleanupEndpoint
 *     TcpEndpointSoAccessCheck
 *     TcpHandleSockOptSioWakeEndpoint
 *     TcpPortReservationWorkQueueRoutine
 *     TcpSetSioLevelOption
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int *Source2,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        size_t *a10)
{
  KIRQL v12; // r13
  int v13; // edi
  KIRQL v14; // dl
  int v16; // ecx
  int v17; // ecx
  __int16 v18; // ax
  KSPIN_LOCK v19; // r14
  PKSPIN_LOCK v20; // r12
  int v21; // ecx
  PKSPIN_LOCK v22; // rcx
  __int64 v23; // rax
  __int64 (__fastcall *v24)(__int64 *); // rax
  int v25; // eax
  _QWORD *Pool2; // rax
  __int64 v27; // rdi
  __int64 v28; // r12
  int *v29; // rdx
  signed __int64 *v30; // rdx
  int *v31; // rax
  int *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // r13
  __int64 v35; // r8
  KIRQL v36; // di
  __int64 v37; // r8
  int v38; // edi
  _KPROCESS *v39; // rcx
  int v40; // ecx
  unsigned int *v41; // r9
  signed __int32 v42; // r10d
  unsigned int v43; // ecx
  unsigned __int32 v44; // r10d
  unsigned int v45; // edi
  unsigned int v46; // r11d
  __int64 v47; // rdi
  unsigned int CurrentThreadId; // eax
  char *v49; // r8
  KSPIN_LOCK v50; // rdx
  KSPIN_LOCK v51; // rcx
  __int64 v52; // rax
  __int64 (__fastcall *v53)(__int64); // rax
  int v54; // eax
  size_t *v55; // rdx
  unsigned int v56; // r14d
  __int64 v57; // r15
  __int64 v58; // r14
  unsigned int *v59; // rsi
  signed __int32 v60; // r8d
  unsigned int v61; // ecx
  unsigned __int32 v62; // r8d
  unsigned int v63; // r10d
  unsigned int v64; // r9d
  __int64 v65; // rbx
  signed __int32 v66; // r10d
  signed __int32 v67; // r8d
  KIRQL v68; // al
  __int64 v69; // r12
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // r14
  __int64 v73; // r8
  char v74; // cl
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // r15
  __int64 v78; // rdx
  void *v79; // rcx
  _QWORD *v80; // r14
  KIRQL v81; // bl
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  __int64 v83; // [rsp+30h] [rbp-D0h]
  KIRQL v84[8]; // [rsp+40h] [rbp-C0h] BYREF
  signed __int64 *v85; // [rsp+48h] [rbp-B8h]
  int *v86; // [rsp+50h] [rbp-B0h]
  PVOID v87; // [rsp+58h] [rbp-A8h] BYREF
  int v88; // [rsp+60h] [rbp-A0h]
  _DWORD *v89; // [rsp+68h] [rbp-98h]
  size_t *v90; // [rsp+70h] [rbp-90h]
  _DWORD *v91; // [rsp+78h] [rbp-88h]
  __int64 v92; // [rsp+80h] [rbp-80h]
  __int64 v93; // [rsp+88h] [rbp-78h]
  _QWORD v94[3]; // [rsp+90h] [rbp-70h] BYREF
  int v95; // [rsp+A8h] [rbp-58h]
  int v96; // [rsp+ACh] [rbp-54h]
  __int64 v97; // [rsp+B0h] [rbp-50h]
  __int64 v98; // [rsp+B8h] [rbp-48h]
  PVOID v99; // [rsp+C0h] [rbp-40h]
  int v100; // [rsp+C8h] [rbp-38h]
  int v101; // [rsp+CCh] [rbp-34h]
  int *v102; // [rsp+D0h] [rbp-30h]
  int v103; // [rsp+D8h] [rbp-28h]
  int v104; // [rsp+DCh] [rbp-24h]
  signed __int64 *v105; // [rsp+E0h] [rbp-20h]
  unsigned int v106; // [rsp+E8h] [rbp-18h]
  int v107; // [rsp+ECh] [rbp-14h]
  _QWORD *v108; // [rsp+F0h] [rbp-10h]
  void (__fastcall *v109)(void (__fastcall **)(_QWORD)); // [rsp+F8h] [rbp-8h]
  __int64 v110; // [rsp+100h] [rbp+0h]
  KSPIN_LOCK v111; // [rsp+108h] [rbp+8h]
  __int128 v112; // [rsp+110h] [rbp+10h]
  __int64 v113; // [rsp+120h] [rbp+20h]
  unsigned __int128 v114; // [rsp+130h] [rbp+30h] BYREF

  v86 = Source2;
  v85 = a8;
  v90 = a10;
  v93 = a3;
  v92 = a2;
  if ( dword_14022C424 )
  {
    v114 = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      *(_QWORD *)&v114 = SpinLock;
      v40 = a7;
      if ( !Source2 )
      {
        v40 = 0;
      }
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v114,
        SpinLock,
        a4,
        a5,
        v40,
        Source2);
    }
  }
  v84[0] = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = v84[0];
  if ( a4 == 6 )
  {
    v13 = TcpSetTcpLevelOption((__int64)(SpinLock + 21), a5, (char *)Source2, a7, 0LL);
    if ( v13 < 0 || a5 != 18 )
    {
      goto LABEL_12;
    }
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 4) = (*(_BYTE *)Source2 != 0 ? 0x40 : 0) | SpinLock[2] & 0xFFFFFFBF;
      goto LABEL_11;
    }
    goto LABEL_102;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 203) = (*Source2 != 0 ? 0x40 : 0) | *((_BYTE *)SpinLock + 203) & 0xBF;
          goto LABEL_11;
        }
        goto LABEL_143;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v13 = TcpSetSoLevelOption((__int64)(SpinLock + 21), a5, (char *)Source2, a7, 0LL);
        goto LABEL_12;
      }
      if ( a7 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 204) & 1) == 0
            && (*((_BYTE *)SpinLock + 202) & 0x40) == 0
            && (*((_BYTE *)SpinLock + 205) & 2) == 0
            && !PortTrackerEnabled
            && *(_WORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)SpinLock[11]) + 148LL) )
          {
            *((_BYTE *)SpinLock + 205) = (*(_BYTE *)Source2 != 0) | *((_BYTE *)SpinLock + 205) & 0xFE;
          }
          goto LABEL_11;
        }
        goto LABEL_143;
      }
    }
LABEL_102:
    v13 = -1073741306;
    goto LABEL_12;
  }
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
    {
      if ( a7 >= 4 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 202) = *((_BYTE *)SpinLock + 202) & 0xFD | (*Source2 != 0 ? 2 : 0);
LABEL_11:
          v13 = 0;
LABEL_12:
          v14 = v12;
LABEL_13:
          KeReleaseSpinLock(SpinLock, v14);
          return (unsigned int)v13;
        }
LABEL_143:
        v13 = -1073741256;
        goto LABEL_12;
      }
      goto LABEL_102;
    }
    goto LABEL_34;
  }
  if ( a5 == -1744830460 || (unsigned int)(a5 + 1744830448) <= 1 || a5 == -1744830164 )
  {
LABEL_82:
    v13 = TcpSetSioLevelOption((__int64)(SpinLock + 21), a5, (char *)Source2, a7, (__int64)v85, a9, 0LL);
    if ( v13 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 204) & 4) != 0 )
    {
      v39 = (_KPROCESS *)SpinLock[5];
      DWORD2(v114) = 0;
      *(_QWORD *)&v114 = 0LL;
      LODWORD(v114) = (unsigned int)PsGetProcessId(v39);
      v13 = NetioNcmNotificationChannelContextRequest((__int64)&v114, 0LL, 2LL);
      if ( v13 < 0 )
      {
        *((_BYTE *)SpinLock + 204) &= ~4u;
      }
    }
    goto LABEL_12;
  }
  if ( a5 == -1744830444 )
  {
    v13 = -1073741637;
    goto LABEL_12;
  }
  if ( a5 == -1744830446 )
  {
    KeReleaseSpinLock(SpinLock, v84[0]);
    v38 = (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[5]) >> 31;
    v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v13 = v38 & 0xC0000022;
    if ( v13 < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_82;
  }
  if ( (unsigned int)(a5 + 1744830442) <= 2 || a5 == -1744830234 )
  {
    goto LABEL_82;
  }
  switch ( a5 )
  {
    case -1744830445:
      v77 = 0LL;
      KeReleaseSpinLock(SpinLock, v84[0]);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v79 = (void *)*((_QWORD *)Source2 + 2);
          v87 = 0LL;
          v13 = ObReferenceObjectByHandle(v79, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v87, 0LL);
          if ( v13 >= 0 )
          {
            v80 = v87;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v87 + 1)) )
            {
              v77 = v80[3];
              v81 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v13 = NetioNrtAssociateContext((__int64)SpinLock, 0LL, v77, (__int64)(SpinLock + 36));
              KeReleaseSpinLock(SpinLock, v81);
            }
            else
            {
              v13 = -1073741816;
            }
            ObfDereferenceObject(v80);
          }
        }
        else
        {
          v13 = -1073741637;
        }
      }
      else
      {
        v13 = -1073741306;
      }
      if ( dword_14022C424 && (unk_14023682A & 0x20) != 0 )
      {
        LODWORD(v83) = v13;
        LODWORD(Object) = 0;
        v114 = (unsigned __int64)SpinLock;
        McTemplateK0pqpq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v78,
          (const GUID *)&v114,
          SpinLock,
          Object,
          v77,
          v83);
      }
      return (unsigned int)v13;
    case -2013265909:
    case -2013265894:
      if ( !SpinLock[10] )
      {
        v13 = -1073741808;
        goto LABEL_12;
      }
      v69 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v69 <= 1 )
      {
        goto LABEL_73;
      }
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((int *)EndpointReferenceHistory, v69, (__int64)SpinLock);
      }
      KeReleaseSpinLock(SpinLock, v84[0]);
      v70 = SpinLock[10];
      v71 = a5 == -2013265909 ? QimInspectSetQoS(v70, (__int64)v86, a7) : QimInspectAssociateQoS(v70, (__int64)v86, a7);
      v13 = v71;
      v72 = _InterlockedDecrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v72 < 0 )
      {
        goto LABEL_73;
      }
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((int *)EndpointReferenceHistory, v72, (__int64)SpinLock);
      }
      if ( !v72 )
      {
        TcpCleanupEndpoint((__int64)SpinLock);
      }
      return (unsigned int)v13;
    case -1744830430:
      v13 = InetInspectFirewallSystemPort(SpinLock[10], Source2, a7);
      goto LABEL_12;
  }
  if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v16 = -2143289315, _bittest(&v16, a5 + 1744830264))
    || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v84[0]);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           SpinLock[10],
                           a5,
                           (__int16 *)Source2,
                           a7,
                           v85,
                           a9,
                           a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v84[0]);
    v76 = SpinLock[10];
    if ( v76 && a9 >= 8 && v85 )
    {
      v13 = 0;
      *v85 = WfpAleQueryOrInsertEndpointHandle(v76);
      if ( v90 )
      {
        *v90 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v13;
  }
  if ( (unsigned int)(a5 + 1744830364) <= 2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
    v27 = (__int64)Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741801;
      goto LABEL_12;
    }
    Pool2[1] = SpinLock;
    v28 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v28 <= 1 )
    {
      goto LABEL_73;
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v28, (__int64)SpinLock);
    }
    KeReleaseSpinLock(SpinLock, v12);
    v29 = v86;
    *(_QWORD *)(v27 + 16) = v92;
    *(_QWORD *)(v27 + 24) = v93;
    *(_QWORD *)(v27 + 40) = v29;
    v30 = v85;
    *(_QWORD *)(v27 + 64) = a9;
    *(_DWORD *)(v27 + 32) = a5;
    *(_QWORD *)(v27 + 48) = a7;
    *(_QWORD *)(v27 + 56) = v30;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpPortReservationWorkQueue, v27);
    }
    else
    {
      *(_QWORD *)v27 = 0LL;
      TcpPortReservationWorkQueueRoutine((_DWORD *)v27);
    }
    return 259;
  }
  switch ( a5 )
  {
    case 1476395218:
      KeReleaseSpinLock(SpinLock, v84[0]);
      if ( a9 )
      {
        v13 = 0;
        *(_BYTE *)v85 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( v90 )
        {
          *v90 = 1LL;
        }
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v13;
    case -1744830232:
      v75 = TcpHandleSockOptSioWakeEndpoint(SpinLock, Source2, a7, v84);
      v14 = v84[0];
      v13 = v75;
      goto LABEL_13;
    case -1744830231:
      KeReleaseSpinLock(SpinLock, v84[0]);
      v73 = SpinLock[4];
      v74 = *(_WORD *)(v73 + 24) == 23 && (*((_BYTE *)SpinLock + 202) & 2) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (__int64)Source2,
                             a7,
                             v73,
                             SpinLock[13],
                             SpinLock[11],
                             v74,
                             (__int64)TcpWakePortPool);
  }
LABEL_34:
  v17 = *((_DWORD *)SpinLock + 4);
  v87 = 0LL;
  if ( (v17 & 1) != 0 )
  {
    v18 = *((_WORD *)SpinLock + 56);
  }
  else
  {
    v18 = *(_WORD *)(SpinLock[4] + 24);
    if ( v18 == 23 && (*((_BYTE *)SpinLock + 202) & 2) == 0 )
    {
      v18 = 0;
    }
  }
  v19 = SpinLock[4];
  v20 = SpinLock + 26;
  v21 = v17 & 8;
  if ( v18 && !v21 )
  {
LABEL_44:
    v22 = SpinLock + 27;
    goto LABEL_45;
  }
  if ( a4 )
  {
    if ( v21 )
    {
      v19 = 0LL;
      v89 = 0LL;
LABEL_42:
      v13 = -1073741808;
      goto LABEL_66;
    }
    goto LABEL_44;
  }
  v19 = SpinLock[29];
  if ( !v19 )
  {
    v36 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_140236270);
    v19 = qword_1402362F0;
    if ( qword_1402362F0 )
    {
      v37 = *(_QWORD *)(qword_1402362F0 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v37
                                        + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
      }
    }
    _InterlockedDecrement(dword_140236278);
    KeLowerIrql(v36);
    SpinLock[29] = v19;
  }
  v22 = SpinLock + 30;
  v20 = SpinLock + 28;
LABEL_45:
  v89 = v22;
  if ( !v19 )
  {
    goto LABEL_42;
  }
  if ( *v20 )
  {
    v87 = (PVOID)*v20;
    v13 = 0;
  }
  else
  {
    v114 = *(unsigned __int64 *)(v19 + 40);
    v23 = *(_QWORD *)(v19 + 48);
    v89 = v22;
    v24 = *(__int64 (__fastcall **)(__int64 *))(v23 + 240);
    if ( v24 == IpNlpInitializeSessionInfo )
    {
      v25 = IpNlpInitializeSessionInfo((__int64 *)&v114);
    }
    else
    {
      v25 = v24((__int64 *)&v114);
    }
    v13 = v25;
    if ( v25 >= 0 )
    {
      v87 = (PVOID)*((_QWORD *)&v114 + 1);
      *v20 = *((_QWORD *)&v114 + 1);
    }
    else
    {
      *v20 = 0LL;
    }
    if ( v25 < 0 )
    {
      goto LABEL_66;
    }
  }
  if ( (!a4 || a4 == 41) && a5 == 23 )
  {
    v13 = InetInspectSocketPropertyValue(SpinLock[10], v86, a7);
  }
LABEL_66:
  v31 = (int *)SpinLock[11];
  if ( v31 )
  {
    v88 = *v31;
    v32 = 0LL;
    if ( v19 == SpinLock[4] )
    {
      v32 = v31;
    }
    *(_QWORD *)&v114 = v32;
  }
  else
  {
    *(_QWORD *)&v114 = 0LL;
    v88 = 1;
  }
  KeReleaseSpinLock(SpinLock, v12);
  if ( v13 >= 0 )
  {
    v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
    v34 = v33;
    if ( !v33 )
    {
      return (unsigned int)-1073741801;
    }
    v33[1] = SpinLock;
    v35 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v35 > 1 )
    {
      v41 = (unsigned int *)EndpointReferenceHistory;
      v91 = EndpointReferenceHistory;
      if ( EndpointReferenceHistory )
      {
        v42 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
        v43 = *v41;
        v44 = v42 + 1;
        v45 = 0;
        if ( *v41 )
        {
          do
          {
            v46 = v43;
            if ( !v41[18 * (v44 % v43) + 3] )
            {
              break;
            }
            v66 = _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 1, 1u);
            v43 = *v41;
            v44 = v66 + 1;
            ++v45;
            v46 = *v41;
          }
          while ( v45 < *v41 );
        }
        else
        {
          v46 = 0;
        }
        if ( v45 < v46 )
        {
          v47 = 9LL * (v44 % v46);
          v41[18 * (v44 % v46) + 2] = v35;
          v91[2 * v47 + 4] = PsGetCurrentThreadProcessId();
          CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
          v49 = (char *)(v91 + 6);
          v91[2 * v47 + 5] = CurrentThreadId;
          RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&v49[8 * v47], 0LL);
          *(_QWORD *)&v91[2 * v47 + 18] = SpinLock;
        }
      }
      v34[2] = v92;
      v34[3] = v93;
      v50 = SpinLock[12];
      v51 = SpinLock[10];
      v96 = 0;
      v98 = 0LL;
      v104 = 0;
      v107 = 0;
      v110 = 0LL;
      v113 = 0LL;
      v94[0] = *(_QWORD *)(v19 + 40);
      v94[2] = v114;
      v95 = v88;
      v112 = 0LL;
      if ( v50 )
      {
        v97 = *(_QWORD *)(v50 + 8);
      }
      else
      {
        v97 = 0LL;
      }
      v99 = v87;
      v109 = TcpSetSockOptEndpointSetSessionInfoComplete;
      v102 = v86;
      v103 = a7;
      v111 = v51;
      v106 = a9;
      v52 = *(_QWORD *)(v19 + 48);
      v108 = v34;
      v100 = a4;
      v101 = a5;
      v105 = v85;
      v94[1] = 0LL;
      v53 = *(__int64 (__fastcall **)(__int64))(v52 + 256);
      if ( v53 == IpNlpSetSessionInfo )
      {
        v54 = IpNlpSetSessionInfo((__int64)v94);
      }
      else
      {
        v54 = v53((__int64)v94);
      }
      v55 = v90;
      v56 = v54;
      if ( v54 >= 0 )
      {
        if ( v90 )
        {
          *v90 = v106;
        }
        if ( v89 )
        {
          *v89 = v110;
        }
      }
      v13 = 259;
      if ( v54 == 259 )
      {
        return 259;
      }
      if ( v54 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v68 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        *((_BYTE *)SpinLock + 203) |= 4u;
        *((_BYTE *)SpinLock + 203) = (*(_BYTE *)v86 < 2u ? 2 : 0) | *((_BYTE *)SpinLock + 203) & 0xFD;
        KeReleaseSpinLock(SpinLock, v68);
        v55 = v90;
      }
      if ( !v55 )
      {
        TcpSetSockOptEndpointSetSessionInfoComplete((void (__fastcall **)(_QWORD))v34);
        return (unsigned int)v13;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, size_t))v34[2])(v34[3], v56, *v55);
      v57 = v34[1];
      v58 = _InterlockedDecrement64((volatile signed __int64 *)(v57 + 8));
      if ( v58 >= 0 )
      {
        v59 = (unsigned int *)EndpointReferenceHistory;
        if ( EndpointReferenceHistory )
        {
          v60 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
          v61 = *v59;
          v62 = v60 + 1;
          v63 = 0;
          if ( *v59 )
          {
            do
            {
              v64 = v61;
              if ( !v59[18 * (v62 % v61) + 3] )
              {
                break;
              }
              v67 = _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 1, 1u);
              v61 = *v59;
              v62 = v67 + 1;
              ++v63;
              v64 = *v59;
            }
            while ( v63 < *v59 );
          }
          else
          {
            v64 = 0;
          }
          if ( v63 < v64 )
          {
            v65 = 9LL * (v62 % v64);
            v59[18 * (v62 % v64) + 2] = v58;
            v59[2 * v65 + 4] = PsGetCurrentThreadProcessId();
            v59[2 * v65 + 5] = (unsigned int)PsGetCurrentThreadId();
            RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&v59[2 * v65 + 6], 0LL);
            *(_QWORD *)&v59[2 * v65 + 18] = v57;
          }
        }
        if ( !v58 )
        {
          TcpCleanupEndpoint(v57);
        }
        ExFreePoolWithTag(v34, 'WEcT');
        return (unsigned int)v13;
      }
    }
LABEL_73:
    KeBugCheck(0x1Cu);
  }
  return (unsigned int)v13;
}
