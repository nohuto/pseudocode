/*
 * XREFs of TcpSetSockOptEndpoint @ 0x140065210
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x140064D10 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140033F9C (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400645B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpSetTcpLevelOption @ 0x140064650 (TcpSetTcpLevelOption.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     TcpSetSoLevelOption @ 0x14008495C (TcpSetSoLevelOption.c)
 *     IpNlpInitializeSessionInfo @ 0x1400B7A90 (IpNlpInitializeSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpSetSioLevelOption @ 0x1400F5530 (TcpSetSioLevelOption.c)
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 *     QimInspectAssociateQoS @ 0x140124F9C (QimInspectAssociateQoS.c)
 *     InetInspectSocketPropertyValue @ 0x140129AE0 (InetInspectSocketPropertyValue.c)
 *     QimInspectSetQoS @ 0x1401335A0 (QimInspectSetQoS.c)
 *     TcpEndpointSoAccessCheck @ 0x1401368E8 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x140138654 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x140139F6C (InetHandleSockOptSioWakeIf.c)
 *     InetInspectFirewallSystemPort @ 0x140156BF4 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1401640A4 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *Source2,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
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
  __int64 (__fastcall *v24)(__int128 *); // rax
  int v25; // eax
  __int64 Pool2; // rax
  _QWORD *v27; // rdi
  __int64 v28; // r12
  int *v29; // rax
  int *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r13
  __int64 v33; // r8
  KIRQL v34; // di
  __int64 v35; // r8
  int v36; // edi
  struct _KPROCESS *v37; // rcx
  int v38; // ecx
  unsigned int *v39; // r9
  signed __int32 v40; // r10d
  unsigned int v41; // ecx
  unsigned __int32 v42; // r10d
  unsigned int v43; // edi
  unsigned int v44; // r11d
  __int64 v45; // rdi
  unsigned int CurrentThreadId; // eax
  char *v47; // r8
  KSPIN_LOCK v48; // rdx
  KSPIN_LOCK v49; // rcx
  __int64 v50; // rax
  __int64 (__fastcall *v51)(_QWORD *); // rax
  int v52; // eax
  _QWORD *v53; // rdx
  unsigned int v54; // r14d
  __int64 v55; // r15
  __int64 v56; // r14
  unsigned int *v57; // rsi
  signed __int32 v58; // r8d
  unsigned int v59; // ecx
  unsigned __int32 v60; // r8d
  unsigned int v61; // r10d
  unsigned int v62; // r9d
  __int64 v63; // rbx
  signed __int32 v64; // r10d
  signed __int32 v65; // r8d
  KIRQL v66; // al
  __int64 v67; // r12
  KSPIN_LOCK v68; // rcx
  int v69; // eax
  __int64 v70; // r14
  KSPIN_LOCK v71; // r8
  char v72; // cl
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // r15
  int v76; // edx
  void *v77; // rcx
  _QWORD *v78; // r14
  KIRQL v79; // bl
  KIRQL v80; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  int v82; // [rsp+60h] [rbp-A0h]
  _DWORD *v83; // [rsp+68h] [rbp-98h]
  _QWORD *v84; // [rsp+70h] [rbp-90h]
  _DWORD *v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+88h] [rbp-78h]
  _QWORD v88[3]; // [rsp+90h] [rbp-70h] BYREF
  int v89; // [rsp+A8h] [rbp-58h]
  int v90; // [rsp+ACh] [rbp-54h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h]
  PVOID v93; // [rsp+C0h] [rbp-40h]
  int v94; // [rsp+C8h] [rbp-38h]
  unsigned int v95; // [rsp+CCh] [rbp-34h]
  char *v96; // [rsp+D0h] [rbp-30h]
  int v97; // [rsp+D8h] [rbp-28h]
  int v98; // [rsp+DCh] [rbp-24h]
  signed __int64 *v99; // [rsp+E0h] [rbp-20h]
  unsigned int v100; // [rsp+E8h] [rbp-18h]
  int v101; // [rsp+ECh] [rbp-14h]
  __int64 v102; // [rsp+F0h] [rbp-10h]
  void (__fastcall *v103)(void (__fastcall **)(_QWORD)); // [rsp+F8h] [rbp-8h]
  __int64 v104; // [rsp+100h] [rbp+0h]
  KSPIN_LOCK v105; // [rsp+108h] [rbp+8h]
  __int128 v106; // [rsp+110h] [rbp+10h]
  __int64 v107; // [rsp+120h] [rbp+20h]
  __int128 v108; // [rsp+130h] [rbp+30h] BYREF

  v84 = a10;
  v87 = a3;
  v86 = a2;
  if ( dword_14022C424 )
  {
    v108 = 0LL;
    if ( (byte_14023682C & 8) != 0 )
    {
      *(_QWORD *)&v108 = SpinLock;
      v38 = a7;
      if ( !Source2 )
        v38 = 0;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_SETSOCKOPT,
        (__int64)&v108,
        SpinLock,
        a4,
        a5,
        v38,
        Source2);
    }
  }
  v80 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = v80;
  if ( a4 == 6 )
  {
    v13 = TcpSetTcpLevelOption((__int64)(SpinLock + 21), a5, Source2, a7, 0LL);
    if ( v13 < 0 || a5 != 18 )
      goto LABEL_12;
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 4) = (*Source2 != 0 ? 0x40 : 0) | SpinLock[2] & 0xFFFFFFBF;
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
          *((_BYTE *)SpinLock + 203) = (*(_DWORD *)Source2 != 0 ? 0x40 : 0) | *((_BYTE *)SpinLock + 203) & 0xBF;
          goto LABEL_11;
        }
        goto LABEL_143;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v13 = TcpSetSoLevelOption((int)SpinLock + 168, a5, (_DWORD)Source2, a7, 0LL);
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
            *((_BYTE *)SpinLock + 205) = (*Source2 != 0) | *((_BYTE *)SpinLock + 205) & 0xFE;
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
          *((_BYTE *)SpinLock + 202) = *((_BYTE *)SpinLock + 202) & 0xFD | (*(_DWORD *)Source2 != 0 ? 2 : 0);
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
  if ( a5 == -1744830460 || a5 + 1744830448 <= 1 || a5 == -1744830164 )
  {
LABEL_82:
    v13 = TcpSetSioLevelOption((int)SpinLock + 168, a5, (_DWORD)Source2, a7, (__int64)a8, a9, 0LL);
    if ( v13 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 204) & 4) != 0 )
    {
      v37 = (struct _KPROCESS *)SpinLock[5];
      DWORD2(v108) = 0;
      *(_QWORD *)&v108 = 0LL;
      LODWORD(v108) = (unsigned int)PsGetProcessId(v37);
      v13 = NetioNcmNotificationChannelContextRequest(&v108, 0LL, 2LL);
      if ( v13 < 0 )
        *((_BYTE *)SpinLock + 204) &= ~4u;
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
    KeReleaseSpinLock(SpinLock, v80);
    v36 = (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[5]) >> 31;
    v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v13 = v36 & 0xC0000022;
    if ( v13 < 0 )
      goto LABEL_12;
    goto LABEL_82;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
    goto LABEL_82;
  switch ( a5 )
  {
    case 0x98000013:
      LOBYTE(v75) = 0;
      KeReleaseSpinLock(SpinLock, v80);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v77 = (void *)*((_QWORD *)Source2 + 2);
          Object = 0LL;
          v13 = ObReferenceObjectByHandle(v77, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v13 >= 0 )
          {
            v78 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v75 = v78[3];
              v79 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v13 = NetioNrtAssociateContext(SpinLock, 0LL, v75, SpinLock + 36);
              KeReleaseSpinLock(SpinLock, v79);
            }
            else
            {
              v13 = -1073741816;
            }
            ObfDereferenceObject(v78);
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
      if ( dword_14022C424 && (byte_14023682A & 0x20) != 0 )
      {
        v108 = (unsigned __int64)SpinLock;
        McTemplateK0pqpq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v76,
          (unsigned int)&v108,
          (_DWORD)SpinLock,
          0,
          v75,
          v13);
      }
      return (unsigned int)v13;
    case 0x8800000B:
    case 0x8800001A:
      if ( !SpinLock[10] )
      {
        v13 = -1073741808;
        goto LABEL_12;
      }
      v67 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v67 <= 1 )
        goto LABEL_73;
      if ( EndpointReferenceHistory )
        RhAppendHistory((int *)EndpointReferenceHistory, v67, (__int64)SpinLock);
      KeReleaseSpinLock(SpinLock, v80);
      v68 = SpinLock[10];
      v69 = a5 == -2013265909 ? QimInspectSetQoS(v68, Source2, a7) : QimInspectAssociateQoS(v68, Source2, a7);
      v13 = v69;
      v70 = _InterlockedDecrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v70 < 0 )
        goto LABEL_73;
      if ( EndpointReferenceHistory )
        RhAppendHistory((int *)EndpointReferenceHistory, v70, (__int64)SpinLock);
      if ( !v70 )
        TcpCleanupEndpoint(SpinLock);
      return (unsigned int)v13;
    case 0x98000022:
      v13 = InetInspectFirewallSystemPort(SpinLock[10], Source2, a7);
      goto LABEL_12;
  }
  if ( a5 + 1744830264 <= 0x1F && (v16 = -2143289315, _bittest(&v16, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v80);
    return (unsigned int)InetInspectSocketOption(SpinLock, SpinLock[10], a5, Source2, a7, a8, a9, a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v80);
    v74 = SpinLock[10];
    if ( v74 && a9 >= 8 && a8 )
    {
      v13 = 0;
      *a8 = WfpAleQueryOrInsertEndpointHandle(v74);
      if ( v84 )
        *v84 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v13;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    Pool2 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
    v27 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741801;
      goto LABEL_12;
    }
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    v28 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v28 <= 1 )
      goto LABEL_73;
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v28, (__int64)SpinLock);
    KeReleaseSpinLock(SpinLock, v80);
    v27[2] = v86;
    v27[3] = v87;
    v27[5] = Source2;
    v27[8] = a9;
    *((_DWORD *)v27 + 8) = a5;
    v27[6] = a7;
    v27[7] = a8;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v27);
    }
    else
    {
      *v27 = 0LL;
      TcpPortReservationWorkQueueRoutine(v27);
    }
    return 259;
  }
  switch ( a5 )
  {
    case 0x580000D2u:
      KeReleaseSpinLock(SpinLock, v80);
      if ( a9 )
      {
        v13 = 0;
        *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( v84 )
          *v84 = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v13;
    case 0x980000E8:
      v73 = TcpHandleSockOptSioWakeEndpoint(SpinLock);
      v14 = v80;
      v13 = v73;
      goto LABEL_13;
    case 0x980000E9:
      KeReleaseSpinLock(SpinLock, v80);
      v71 = SpinLock[4];
      v72 = *(_WORD *)(v71 + 24) == 23 && (*((_BYTE *)SpinLock + 202) & 2) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v71,
                             SpinLock[13],
                             SpinLock[11],
                             v72,
                             (__int64)TcpWakePortPool);
  }
LABEL_34:
  v17 = *((_DWORD *)SpinLock + 4);
  Object = 0LL;
  if ( (v17 & 1) != 0 )
  {
    v18 = *((_WORD *)SpinLock + 56);
  }
  else
  {
    v18 = *(_WORD *)(SpinLock[4] + 24);
    if ( v18 == 23 && (*((_BYTE *)SpinLock + 202) & 2) == 0 )
      v18 = 0;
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
      v83 = 0LL;
LABEL_42:
      v13 = -1073741808;
      goto LABEL_66;
    }
    goto LABEL_44;
  }
  v19 = SpinLock[29];
  if ( !v19 )
  {
    v34 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_140236270);
    v19 = qword_1402362F0;
    if ( qword_1402362F0 )
    {
      v35 = *(_QWORD *)(qword_1402362F0 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v35
                                        + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_140236278);
    KeLowerIrql(v34);
    SpinLock[29] = v19;
  }
  v22 = SpinLock + 30;
  v20 = SpinLock + 28;
LABEL_45:
  v83 = v22;
  if ( !v19 )
    goto LABEL_42;
  if ( *v20 )
  {
    Object = (PVOID)*v20;
    v13 = 0;
  }
  else
  {
    v108 = *(unsigned __int64 *)(v19 + 40);
    v23 = *(_QWORD *)(v19 + 48);
    v83 = v22;
    v24 = *(__int64 (__fastcall **)(__int128 *))(v23 + 240);
    if ( (char *)v24 == (char *)IpNlpInitializeSessionInfo )
      v25 = IpNlpInitializeSessionInfo(&v108);
    else
      v25 = v24(&v108);
    v13 = v25;
    if ( v25 >= 0 )
    {
      Object = (PVOID)*((_QWORD *)&v108 + 1);
      *v20 = *((_QWORD *)&v108 + 1);
    }
    else
    {
      *v20 = 0LL;
    }
    if ( v25 < 0 )
      goto LABEL_66;
  }
  if ( (!a4 || a4 == 41) && a5 == 23 )
    v13 = InetInspectSocketPropertyValue(SpinLock[10], Source2, a7);
LABEL_66:
  v29 = (int *)SpinLock[11];
  if ( v29 )
  {
    v82 = *v29;
    v30 = 0LL;
    if ( v19 == SpinLock[4] )
      v30 = v29;
    *(_QWORD *)&v108 = v30;
  }
  else
  {
    *(_QWORD *)&v108 = 0LL;
    v82 = 1;
  }
  KeReleaseSpinLock(SpinLock, v80);
  if ( v13 >= 0 )
  {
    v31 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
    v32 = v31;
    if ( !v31 )
      return (unsigned int)-1073741801;
    *(_QWORD *)(v31 + 8) = SpinLock;
    v33 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v33 > 1 )
    {
      v39 = (unsigned int *)EndpointReferenceHistory;
      v85 = EndpointReferenceHistory;
      if ( EndpointReferenceHistory )
      {
        v40 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
        v41 = *v39;
        v42 = v40 + 1;
        v43 = 0;
        if ( *v39 )
        {
          do
          {
            v44 = v41;
            if ( !v39[18 * (v42 % v41) + 3] )
              break;
            v64 = _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 1, 1u);
            v41 = *v39;
            v42 = v64 + 1;
            ++v43;
            v44 = *v39;
          }
          while ( v43 < *v39 );
        }
        else
        {
          v44 = 0;
        }
        if ( v43 < v44 )
        {
          v45 = 9LL * (v42 % v44);
          v39[18 * (v42 % v44) + 2] = v33;
          v85[2 * v45 + 4] = PsGetCurrentThreadProcessId();
          CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
          v47 = (char *)(v85 + 6);
          v85[2 * v45 + 5] = CurrentThreadId;
          RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&v47[8 * v45], 0LL);
          *(_QWORD *)&v85[2 * v45 + 18] = SpinLock;
        }
      }
      *(_QWORD *)(v32 + 16) = v86;
      *(_QWORD *)(v32 + 24) = v87;
      v48 = SpinLock[12];
      v49 = SpinLock[10];
      v90 = 0;
      v92 = 0LL;
      v98 = 0;
      v101 = 0;
      v104 = 0LL;
      v107 = 0LL;
      v88[0] = *(_QWORD *)(v19 + 40);
      v88[2] = v108;
      v89 = v82;
      v106 = 0LL;
      if ( v48 )
        v91 = *(_QWORD *)(v48 + 8);
      else
        v91 = 0LL;
      v93 = Object;
      v103 = TcpSetSockOptEndpointSetSessionInfoComplete;
      v96 = Source2;
      v97 = a7;
      v105 = v49;
      v100 = a9;
      v50 = *(_QWORD *)(v19 + 48);
      v102 = v32;
      v94 = a4;
      v95 = a5;
      v99 = a8;
      v88[1] = 0LL;
      v51 = *(__int64 (__fastcall **)(_QWORD *))(v50 + 256);
      if ( (char *)v51 == (char *)IpNlpSetSessionInfo )
        v52 = IpNlpSetSessionInfo(v88);
      else
        v52 = v51(v88);
      v53 = v84;
      v54 = v52;
      if ( v52 >= 0 )
      {
        if ( v84 )
          *v84 = v100;
        if ( v83 )
          *v83 = v104;
      }
      v13 = 259;
      if ( v52 == 259 )
        return 259;
      if ( v52 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v66 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        *((_BYTE *)SpinLock + 203) |= 4u;
        *((_BYTE *)SpinLock + 203) = ((unsigned __int8)*Source2 < 2u ? 2 : 0) | *((_BYTE *)SpinLock + 203) & 0xFD;
        KeReleaseSpinLock(SpinLock, v66);
        v53 = v84;
      }
      if ( !v53 )
      {
        TcpSetSockOptEndpointSetSessionInfoComplete((void (__fastcall **)(_QWORD))v32);
        return (unsigned int)v13;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v32 + 16))(*(_QWORD *)(v32 + 24), v54, *v53);
      v55 = *(_QWORD *)(v32 + 8);
      v56 = _InterlockedDecrement64((volatile signed __int64 *)(v55 + 8));
      if ( v56 >= 0 )
      {
        v57 = (unsigned int *)EndpointReferenceHistory;
        if ( EndpointReferenceHistory )
        {
          v58 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
          v59 = *v57;
          v60 = v58 + 1;
          v61 = 0;
          if ( *v57 )
          {
            do
            {
              v62 = v59;
              if ( !v57[18 * (v60 % v59) + 3] )
                break;
              v65 = _InterlockedExchangeAdd((volatile signed __int32 *)v57 + 1, 1u);
              v59 = *v57;
              v60 = v65 + 1;
              ++v61;
              v62 = *v57;
            }
            while ( v61 < *v57 );
          }
          else
          {
            v62 = 0;
          }
          if ( v61 < v62 )
          {
            v63 = 9LL * (v60 % v62);
            v57[18 * (v60 % v62) + 2] = v56;
            v57[2 * v63 + 4] = PsGetCurrentThreadProcessId();
            v57[2 * v63 + 5] = (unsigned int)PsGetCurrentThreadId();
            RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&v57[2 * v63 + 6], 0LL);
            *(_QWORD *)&v57[2 * v63 + 18] = v55;
          }
        }
        if ( !v56 )
          TcpCleanupEndpoint(v55);
        ExFreePoolWithTag((PVOID)v32, 0x57456354u);
        return (unsigned int)v13;
      }
    }
LABEL_73:
    KeBugCheck(0x1Cu);
  }
  return (unsigned int)v13;
}
