/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1400A07B0
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     RngGetBufferRngPool @ 0x14001AE50 (RngGetBufferRngPool.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpInitializeRttEstimateTcb @ 0x14003AA70 (TcpInitializeRttEstimateTcb.c)
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 *     InetChecksumPseudoHeaderAf @ 0x14003CC00 (InetChecksumPseudoHeaderAf.c)
 *     TcpCacheAfOptions @ 0x14003E130 (TcpCacheAfOptions.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     InetJoinPathAf @ 0x1400565F0 (InetJoinPathAf.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetTryToAcquireWeakReferencePort @ 0x140094C70 (InetTryToAcquireWeakReferencePort.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpSynchronizeTcbDelivery @ 0x1400BDDA0 (TcpSynchronizeTcbDelivery.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     TcpInitializeTimerTcb @ 0x1400F0230 (TcpInitializeTimerTcb.c)
 *     TcpShutdownSynTcb @ 0x1400F0578 (TcpShutdownSynTcb.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     TcpValidateSynOptions @ 0x1400F2340 (TcpValidateSynOptions.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 *     TcpTuneTcbEstats @ 0x14010BDC0 (TcpTuneTcbEstats.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x14015C280 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpInitializeTcb @ 0x140164D0C (TcpInitializeTcb.c)
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 *a4,
        __int64 a5,
        __int64 a6,
        PKSPIN_LOCK SpinLock,
        __int64 a8,
        _BYTE *a9,
        unsigned int a10,
        unsigned __int64 a11,
        __int64 a12)
{
  __int16 *v15; // rax
  unsigned __int64 v16; // rdx
  struct _LOOKASIDE_LIST_EX *v17; // rdi
  KSPIN_LOCK *v18; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  _QWORD *v21; // rbx
  int v22; // ecx
  volatile signed __int32 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(_BYTE *); // rax
  int v28; // eax
  __int64 v29; // rax
  _QWORD *v30; // rbx
  int v31; // ecx
  volatile signed __int32 *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // ecx
  bool v40; // zf
  char v41; // al
  void *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 (__fastcall *v46)(_BYTE *); // rax
  int v47; // eax
  unsigned __int8 v48; // cl
  __int64 v49; // rdx
  int v50; // edx
  _QWORD **v51; // rsi
  char *v52; // rsi
  char *v53; // rax
  ADDRESS_FAMILY v54; // cx
  UCHAR v55; // al
  int v56; // edx
  __int64 v57; // r8
  int v58; // edx
  unsigned __int64 v59; // rcx
  char *PartitionFromKey; // rax
  __int64 v61; // rdx
  __int16 *v62; // r8
  unsigned __int16 v63; // ax
  int v64; // r8d
  int v65; // ecx
  int v66; // edx
  __int16 *v67; // rax
  unsigned int v68; // eax
  __int16 *v69; // r12
  unsigned int v70; // edx
  int v71; // eax
  int v72; // r8d
  char v73; // cl
  unsigned int v74; // eax
  int v75; // eax
  char v76; // cl
  int v77; // ecx
  int v78; // ecx
  unsigned int v79; // edx
  __int64 v80; // rbx
  __int16 v81; // cx
  __int64 v82; // rdx
  unsigned __int64 result; // rax
  __int64 *CompartmentContext; // rax
  char v85; // al
  unsigned int v86; // r13d
  unsigned int v87; // r8d
  unsigned __int32 v88; // eax
  __int64 *v89; // rdx
  __int64 v90; // rax
  __int64 v91; // r8
  __int64 v92; // rcx
  unsigned __int64 v93; // rbx
  int v94; // eax
  int v95; // eax
  __int64 v96; // rsi
  int v97; // eax
  __int64 *v98; // rdx
  int v99; // eax
  int v100; // eax
  __int64 v101; // r8
  __int64 v102; // rax
  __int64 v103; // rcx
  unsigned __int64 v104; // r12
  unsigned __int64 v105; // r15
  __int16 v106; // r14
  char *v107; // rbx
  PKSPIN_LOCK v108; // rsi
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int16 v111; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v113; // rbx
  PKSPIN_LOCK v114; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v115; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v116; // rcx
  __int16 v117; // r14
  char *v118; // rbx
  PKSPIN_LOCK v119; // rsi
  __int64 v120; // r8
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int16 v123; // r14
  int v124; // eax
  __int64 v125; // rbx
  PKSPIN_LOCK v126; // rsi
  __int64 v127; // r9
  __int64 v128; // r8
  __int16 v129; // r14
  char *v130; // rbx
  PKSPIN_LOCK v131; // rsi
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int16 v134; // r14
  int v135; // eax
  __int64 v136; // rbx
  PKSPIN_LOCK v137; // rsi
  char v138; // [rsp+20h] [rbp-E0h]
  char v139; // [rsp+20h] [rbp-E0h]
  char v140; // [rsp+28h] [rbp-D8h]
  char v141; // [rsp+28h] [rbp-D8h]
  __int16 v142; // [rsp+80h] [rbp-80h] BYREF
  __int16 v143; // [rsp+82h] [rbp-7Eh]
  unsigned int LockArray_high; // [rsp+84h] [rbp-7Ch]
  __int16 *v145; // [rsp+88h] [rbp-78h]
  int v146; // [rsp+90h] [rbp-70h]
  _BYTE *v147; // [rsp+98h] [rbp-68h]
  __int64 v148; // [rsp+A0h] [rbp-60h]
  __int64 v149; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v150; // [rsp+B0h] [rbp-50h]
  __int64 v151; // [rsp+B8h] [rbp-48h]
  _BYTE Argument2[44]; // [rsp+C0h] [rbp-40h] BYREF
  int v153; // [rsp+ECh] [rbp-14h]

  v149 = a5;
  v151 = a6;
  v148 = a8;
  v147 = a9;
  v150 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v145 = a4;
  if ( a3 )
  {
    v15 = (__int16 *)(a3 + 134);
    v142 = *(_WORD *)(a3 + 132);
  }
  else
  {
    v142 = a4[1];
    v15 = a4;
  }
  v143 = *v15;
  v16 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v17 = (struct _LOOKASIDE_LIST_EX *)((char *)TcpTcbPool + (v16 | 0x40));
  if ( !*((_BYTE *)TcpTcbPool + v16 + 176) )
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)v17);
  v18 = (KSPIN_LOCK *)ExAllocateFromLookasideListEx(v17);
  v20 = (unsigned __int64)v18;
  if ( !v18 )
  {
    if ( !SpinLock )
      goto LABEL_23;
    v21 = (_QWORD *)SpinLock[82];
    if ( !v21 )
    {
LABEL_22:
      WfpStreamEndpointCleanupBegin(SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
LABEL_23:
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_126;
    }
    if ( *v21 )
      EQoSDereferenceQoSFlow(*v21);
    v22 = *((_DWORD *)SpinLock + 162);
    if ( (v22 & 1) != 0 )
    {
      v23 = (volatile signed __int32 *)v21[1];
      if ( v23 && _InterlockedExchangeAdd(v23 + 8, 0xFFFFFFFE) == 3 )
        EQoSCleanupQoSProfile((PVOID)v23);
    }
    else
    {
      if ( (v22 & 2) == 0 || (v22 & 0x20) != 0 )
      {
LABEL_21:
        ExFreePoolWithTag(v21, 0x65535145u);
        SpinLock[82] = 0LL;
        goto LABEL_22;
      }
      v24 = v21[1];
      if ( v24 )
        EQoSDereferenceQoSProfile(v24);
    }
    v25 = v21[2];
    if ( v25 )
      EQoSDereferenceQoSFlow(v25);
    goto LABEL_21;
  }
  TcpInitializeTcb(v18);
  KeQuerySystemTimePrecise(v20 + 864);
  *(_OWORD *)Argument2 = *(unsigned __int64 *)(a2 + 40);
  v26 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&Argument2[16] = **(unsigned int **)(a1 + 96);
  v27 = *(__int64 (__fastcall **)(_BYTE *))(v26 + 216);
  if ( (char *)v27 == (char *)IpNlpReferenceCompartment )
    v28 = IpNlpReferenceCompartment(Argument2);
  else
    v28 = v27(Argument2);
  if ( v28 < 0 )
  {
    *(_QWORD *)(v20 + 1104) = 0LL;
    goto LABEL_31;
  }
  v29 = *(_QWORD *)&Argument2[8];
  *(_QWORD *)(v20 + 1104) = *(_QWORD *)&Argument2[8];
  if ( !v29 )
  {
LABEL_31:
    if ( !SpinLock )
    {
LABEL_47:
      PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v20);
LABEL_126:
      if ( a3 )
      {
        TcpCloseSynTcb((PKSPIN_LOCK)a3);
        v82 = 192LL * LockArray_high;
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v82 + 76);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v82 + 8);
      }
      return 0LL;
    }
    v30 = (_QWORD *)SpinLock[82];
    if ( !v30 )
    {
LABEL_46:
      WfpStreamEndpointCleanupBegin(SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      goto LABEL_47;
    }
    if ( *v30 )
      EQoSDereferenceQoSFlow(*v30);
    v31 = *((_DWORD *)SpinLock + 162);
    if ( (v31 & 1) != 0 )
    {
      v32 = (volatile signed __int32 *)v30[1];
      if ( v32 && _InterlockedExchangeAdd(v32 + 8, 0xFFFFFFFE) == 3 )
        EQoSCleanupQoSProfile((PVOID)v32);
    }
    else
    {
      if ( (v31 & 2) == 0 || (v31 & 0x20) != 0 )
      {
LABEL_45:
        ExFreePoolWithTag(v30, 0x65535145u);
        SpinLock[82] = 0LL;
        goto LABEL_46;
      }
      v33 = v30[1];
      if ( v33 )
        EQoSDereferenceQoSProfile(v33);
    }
    v34 = v30[2];
    if ( v34 )
      EQoSDereferenceQoSFlow(v34);
    goto LABEL_45;
  }
  TcpipTraceActivityIDStart(v20, 6LL);
  v35 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v20 + 16) = v35;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v35 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(v20 + 24) = a2;
  v36 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v36
                                    + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
  v37 = *(_DWORD *)(v20 + 120);
  *(_WORD *)(v20 + 818) = *(_WORD *)(a2 + 24);
  v38 = v37 | 8;
  v39 = v37 & 0xFFFFFFF7;
  v40 = *(_QWORD *)(a1 + 48) == a2;
  *(_QWORD *)(v20 + 824) = a1;
  if ( !v40 )
    v39 = v38;
  *(_DWORD *)(v20 + 120) = v39;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
    __fastfail(0xEu);
  if ( a3 )
  {
    *(_QWORD *)(v20 + 904) = *(_QWORD *)(a3 + 96);
    v41 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | (((v41 & 4) != 0) << 7);
  }
  else
  {
    *(_QWORD *)(v20 + 904) = SpinLock;
  }
  v42 = *(void **)(a1 + 56);
  *(_QWORD *)(v20 + 848) = v42;
  ObfReferenceObject(v42);
  v43 = *(_QWORD *)(v20 + 24);
  *(_QWORD *)(v20 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v43 )
  {
    v44 = *(_QWORD *)(a1 + 280);
  }
  else if ( v43 == *(_QWORD *)(a1 + 304) )
  {
    v44 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v44 = 0LL;
  }
  *(_QWORD *)Argument2 = *(_QWORD *)(v43 + 40);
  v45 = *(_QWORD *)(v43 + 48);
  *(_OWORD *)&Argument2[16] = 0LL;
  *(_QWORD *)&Argument2[8] = v44;
  v46 = *(__int64 (__fastcall **)(_BYTE *))(v45 + 272);
  if ( (char *)v46 == (char *)IpNlpInheritSessionInfo )
    v47 = IpNlpInheritSessionInfo(Argument2);
  else
    v47 = v46(Argument2);
  if ( v47 < 0 )
  {
    *(_QWORD *)(v20 + 912) = 0LL;
    v48 = 0;
  }
  else
  {
    v48 = Argument2[24];
    *(_QWORD *)(v20 + 912) = *(_QWORD *)&Argument2[16];
  }
  v49 = *(_QWORD *)(v20 + 24);
  *(_DWORD *)(v20 + 808) ^= ((unsigned __int16)*(_DWORD *)(v20 + 808) ^ (unsigned __int16)(v48 << 15)) & 0x8000;
  *(_OWORD *)(v20 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v20 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v20 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v20 + 804) &= (*(_BYTE *)(v20 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v20, v49);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) )
  {
    *(_OWORD *)Argument2 = 0LL;
    if ( (byte_140236827 & 1) != 0 )
    {
      v138 = *(_BYTE *)(v20 + 756);
      *(_QWORD *)Argument2 = v20;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v50,
        (unsigned int)Argument2,
        v20,
        v138,
        (__int64)L"Initializing Template Accept TCB");
    }
  }
  v51 = (_QWORD **)(v20 + 32);
  v146 = InetJoinPathAf(
           *(_QWORD *)(v20 + 904),
           *(_QWORD *)(v20 + 24),
           **(_QWORD **)(v148 + 8),
           0,
           v148,
           0LL,
           v142,
           scopeid_unspecified.Value,
           (__int64)v147,
           v143,
           a10,
           6,
           *(_QWORD *)(v20 + 912),
           0LL,
           0,
           (_QWORD *)(v20 + 32));
  if ( v146 < 0 )
  {
    if ( (byte_140236821 & 2) != 0 )
    {
      v52 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v148, v142);
      v53 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
              *(_QWORD *)(a1 + 48) != a2,
              1,
              v147,
              a10,
              v143);
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (byte_140236821 & 2) != 0 )
        {
          v54 = *(_WORD *)v53;
          *(_OWORD *)Argument2 = a1;
          SOCKADDR_SIZE(v54);
          v55 = SOCKADDR_SIZE(*(_WORD *)v52);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            (unsigned int)Argument2,
            v55,
            (__int64)v52,
            v56,
            v57,
            v146,
            0,
            0,
            v20,
            0);
        }
      }
    }
LABEL_125:
    *(_DWORD *)(v20 + 120) |= 0x4000000u;
    TcpDereferenceTcb(v20);
    goto LABEL_126;
  }
  TcpTuneTcbEstats(v20);
  if ( dword_14022C424 )
  {
    *(_OWORD *)Argument2 = 0LL;
    if ( (byte_140236821 & 0x40) != 0 )
    {
      v140 = *(_DWORD *)(v20 + 140);
      *(_QWORD *)Argument2 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v58,
        (unsigned int)Argument2,
        1,
        3,
        v140,
        v20);
    }
  }
  *(_DWORD *)(v20 + 112) = 3;
  KeQuerySystemTimePrecise(v20 + 888);
  v59 = v150;
  *(_QWORD *)(v20 + 88) = a12;
  *(_WORD *)(v20 + 116) = v142;
  *(_WORD *)(v20 + 118) = v143;
  *(_QWORD *)(v20 + 64) = v59;
  if ( a3 )
  {
    v70 = *(_DWORD *)(v20 + 760);
    *(_WORD *)(v20 + 174) = *(_WORD *)(a3 + 168);
    v71 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v20 + 160) = v71;
    *(_DWORD *)(v20 + 168) = v71;
    *(_DWORD *)(v20 + 444) = *(_DWORD *)(a3 + 164);
    v72 = *(unsigned __int8 *)(a3 + 138);
    LOBYTE(v72) = *(_BYTE *)(v20 + 793) ^ (*(_BYTE *)(v20 + 793) ^ ((unsigned __int8)v72 >> 2)) & 0x10;
    *(_BYTE *)(v20 + 793) = v72;
    *(_BYTE *)(v20 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v71) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v20 + 801) = v71;
    v73 = v71;
    v74 = 0xFFFF << v71;
    if ( v70 >= v74 )
      v70 = v74;
    v75 = 1 << v73;
    if ( v70 > 1 << v73 )
      v75 = v70;
    *(_DWORD *)(v20 + 120) |= 0x400u;
    *(_DWORD *)(v20 + 760) = v75;
    v76 = v72 ^ (v72 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v20 + 793) = v76;
    if ( (v76 & 4) != 0 )
    {
      *(_DWORD *)(v20 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v20 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v20 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v20 + 793) = v76 ^ (v76 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v77 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v20 + 756) = v77;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) )
    {
      *(_OWORD *)Argument2 = 0LL;
      if ( (byte_140236827 & 1) != 0 )
      {
        *(_QWORD *)Argument2 = v20;
        McTemplateK0pqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v70,
          (unsigned int)Argument2,
          v20,
          v77,
          (__int64)L"Initializing Template Accept from SYN_TCB");
      }
    }
    *(_WORD *)(v20 + 780) = *(_WORD *)(a3 + 172);
    LOBYTE(v72) = (*(_BYTE *)(a3 + 139) & 2) != 0;
    TcpApplySynOptionsToTcb(v20, 0, v72, 0, 0LL, 0, LockArray_high);
    v69 = (__int16 *)(v20 + 116);
    v78 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v79 = *(_DWORD *)(v20 + 808) & 0xFFFFFBFF | v78;
    *(_DWORD *)(v20 + 808) = v79;
    if ( v78 )
      *(_DWORD *)(v20 + 808) = v79 & 0xFFFFE7FF | 0x800;
  }
  else
  {
    memset(Argument2, 0, 40);
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v59);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v61, (char *)(v20 + 444));
    }
    v62 = v145;
    v63 = __ROR2__(v145[7], 8);
    *(_DWORD *)(v20 + 160) = v63;
    *(_DWORD *)(v20 + 168) = v63;
    TcpValidateSynOptions(v62, Argument2);
    LOBYTE(v64) = 1;
    TcpApplySynOptionsToTcb(
      v20,
      (unsigned int)Argument2,
      v64,
      *((unsigned __int8 *)v145 + 13),
      (__int64)v147,
      *(unsigned __int16 *)(a2 + 72),
      LockArray_high);
    v65 = 0;
    v66 = *(_DWORD *)(v20 + 808) ^ (*(_DWORD *)(v20 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v67 = v145;
    *(_DWORD *)(v20 + 808) = v66;
    if ( (*((_BYTE *)v67 + 13) & 0xC0) == 0xC0 )
      v65 = 1024;
    v68 = v66 & (v65 | 0xFFFFFBFF);
    *(_DWORD *)(v20 + 808) = v68;
    if ( (v65 & v66) != 0 )
      *(_DWORD *)(v20 + 808) = v68 & 0xFFFFE7FF | 0x800;
    v69 = (__int16 *)(v20 + 116);
    if ( dword_14022C424 )
      *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**v51 + 8LL),
                                                                   **(_QWORD **)(**v51 + 16LL),
                                                                   (*v51)[2],
                                                                   v20 + 116,
                                                                   v20 + 118,
                                                                   *(PEPROCESS *)(v20 + 848)) & 1) << 7);
  }
  v80 = *(_QWORD *)(v20 + 904);
  *(_DWORD *)(v20 + 544) = *(_DWORD *)(v20 + 760);
  if ( *(_DWORD *)(v80 + 40) == 6 && (*(_DWORD *)(v80 + 48) & 0x10) == 0 )
  {
    *(_QWORD *)(v80 + 352) = v20;
    if ( *v51 )
    {
      if ( (*(_DWORD *)(v80 + 48) & 0x100000) == 0 && (*(_BYTE *)(v80 + 328) & 1) != 0 )
        IppDereferenceLocalAddress(*(_QWORD *)(v80 + 472));
      if ( (*(_DWORD *)(v80 + 52) & 0x10) == 0 )
        *(_QWORD *)(v80 + 472) = **v51;
      *(_WORD *)(v80 + 62) = *v69;
      *(_QWORD *)(v80 + 32) = (*v51)[2];
      *(_WORD *)(v80 + 64) = *(_WORD *)(v20 + 118);
      v81 = *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL);
      if ( *(_WORD *)(v80 + 60) != v81 )
        *(_WORD *)(v80 + 60) = v81;
    }
  }
  TcpInitializeRttEstimateTcb(v20);
  *(_WORD *)(v20 + 182) = InetChecksumPseudoHeaderAf(*(_QWORD *)(v20 + 24), **(_QWORD **)(**v51 + 16LL), (*v51)[2], 6);
  if ( (byte_140236828 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_14022C448 > 0x10
    && (qword_14022C458 & 0x200000000000LL) != 0
    && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
  {
    *(_WORD *)(v20 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v20) < 0 )
    goto LABEL_125;
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v20 + 1104));
  v85 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v69);
  *(_BYTE *)(v20 + 130) = v85;
  if ( !v85 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference");
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (byte_140236826 & 0x10) != 0 )
  {
    v141 = *(_BYTE *)(v20 + 130);
    v139 = __ROR2__(*v69, 8);
    *(_OWORD *)Argument2 = v20;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
      (unsigned int)Argument2,
      v20,
      v139,
      v141,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  if ( a3 )
  {
    v97 = *(_DWORD *)(a3 + 144);
    v98 = *v51;
    *(_DWORD *)(v20 + 528) = v97;
    *(_DWORD *)(v20 + 540) = v97;
    v99 = *(_DWORD *)(a3 + 140) - 1;
    LOWORD(v153) = 0;
    *(_DWORD *)(v20 + 820) = v99;
    *(_DWORD *)(v20 + 136) = v99;
    v100 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v20 + 140) = v100;
    *(_DWORD *)(v20 + 144) = v100;
    *(_DWORD *)(v20 + 156) = v100;
    *(_DWORD *)(v20 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v20 + 744) = *(_DWORD *)(a3 + 144);
    v101 = *v98;
    v102 = *(_QWORD *)(v20 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    *(_WORD *)&Argument2[2] = 0;
    *(_OWORD *)&Argument2[12] = 0LL;
    *(_WORD *)Argument2 = *(_WORD *)(v102 + 24);
    v103 = *(_QWORD *)(v101 + 16);
    *(_QWORD *)&Argument2[4] = 0x500000004LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v103;
    *(_QWORD *)&Argument2[24] = v98[2];
    *(_WORD *)&Argument2[32] = *v69;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v20 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v103 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v98 + 2);
    v153 = *(_DWORD *)(*(_QWORD *)(v101 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v104 = *(_QWORD *)(v20 + 64);
    v40 = (*(_BYTE *)(a3 + 138) & 1) == 0;
    v105 = *(_QWORD *)(v20 + 88);
    memset(Argument2, 0, 24);
    if ( !v40 )
    {
      v106 = PartitionCount;
      v107 = TcpGetPartitionFromKey(v105);
      v108 = *(PKSPIN_LOCK *)v107;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v107, (PKLOCK_QUEUE_HANDLE)Argument2);
      while ( *((_DWORD *)v108 + 2) )
        ;
      if ( v106 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
          v111 = PartitionCount;
          if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
          else
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
          if ( IsEnabledDeviceUsageNoInline
            && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v110, v109)
            && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
          {
            v113 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
          }
          else
          {
            v113 = 3 * (v105 % (unsigned __int16)PartitionCount);
          }
          v107 = (char *)PartitionTable + 64 * v113;
          v114 = *(PKSPIN_LOCK *)v107;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v107, (PKLOCK_QUEUE_HANDLE)Argument2);
          while ( *((_DWORD *)v114 + 2) )
            ;
        }
        while ( v111 != PartitionCount );
      }
      v115 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)v107 + 2);
      if ( *(_BYTE *)(a3 + 136) == 1 )
        v116 = v115 + 2;
      else
        v116 = v115 + 3;
      RtlRemoveEntryHashTable(v116, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a3 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    }
    v117 = PartitionCount;
    v118 = TcpGetPartitionFromKey(v104);
    v119 = *(PKSPIN_LOCK *)v118;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v119 + 2) )
      ;
    if ( v117 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v123 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
          v124 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        else
          v124 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        if ( v124
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v122, v121)
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v125 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v125 = 3 * (v104 % (unsigned __int16)PartitionCount);
        }
        v118 = (char *)PartitionTable + 64 * v125;
        v126 = *(PKSPIN_LOCK *)v118;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v126 + 2) )
          ;
      }
      while ( v123 != PartitionCount );
    }
    *(_QWORD *)(v20 + 664) = *(_QWORD *)(a3 + 32);
    LOBYTE(v120) = 1;
    *(_DWORD *)(v20 + 672) = *(_DWORD *)(a3 + 64);
    *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFEFF | (((*(_BYTE *)(a3 + 138) & 4) != 0) << 8);
    *(_BYTE *)(a3 + 138) &= ~4u;
    TcpShutdownSynTcb(a3, v118, v120);
    LODWORD(v127) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpInitializeTimerTcb(v118, v20, v128, v127);
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v118 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 48),
      v104,
      0LL);
    *((_DWORD *)v118 + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    v129 = PartitionCount;
    v130 = TcpGetPartitionFromKey(v105);
    v131 = *(PKSPIN_LOCK *)v130;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v130, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v131 + 2) )
      ;
    if ( v129 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v134 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
          v135 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        else
          v135 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        if ( v135
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v133, v132)
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v136 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v136 = 3 * (v105 % (unsigned __int16)PartitionCount);
        }
        v130 = (char *)PartitionTable + 64 * v136;
        v137 = *(PKSPIN_LOCK *)v130;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v130, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v137 + 2) )
          ;
      }
      while ( v134 != PartitionCount );
    }
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v130 + 2),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 72),
      v105,
      0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    *(_DWORD *)(v20 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
      __fastfail(0xEu);
    v86 = LockArray_high;
  }
  else
  {
    v86 = LockArray_high;
    v87 = LockArray_high;
    LOBYTE(v142) = 0;
    v88 = _byteswap_ulong(*((_DWORD *)v145 + 1)) + 1;
    *(_DWORD *)(v20 + 528) = v88;
    *(_DWORD *)(v20 + 540) = v88;
    if ( (int)TcpInsertTcb(v20, &v142, v87) < 0 )
    {
      TcpShutdownTcb((PKSPIN_LOCK)v20);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
      TcpCloseTcb((PKSPIN_LOCK)v20);
      return 0LL;
    }
    v89 = *v51;
    v90 = *(_QWORD *)(v20 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    LOWORD(v153) = 0;
    v91 = *v89;
    *(_DWORD *)Argument2 = *(unsigned __int16 *)(v90 + 24);
    *(_OWORD *)&Argument2[12] = 0LL;
    v92 = *(_QWORD *)(v91 + 16);
    *(_QWORD *)&Argument2[4] = 0x400000001LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v92;
    *(_QWORD *)&Argument2[24] = v89[2];
    *(_WORD *)&Argument2[32] = *v69;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v20 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v92 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v89 + 2);
    v153 = *(_DWORD *)(*(_QWORD *)(v91 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v93 = TcpQueryMicrosecondCount(v86, 0) / 0x3E8;
    if ( !(_BYTE)v142 )
      *(_DWORD *)(v20 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v20 + 24) + 80LL),
                                 **(const void ***)(**v51 + 16LL),
                                 (const void *)(*v51)[2],
                                 *v69,
                                 *(_WORD *)(v20 + 118),
                                 *(_QWORD *)(v20 + 64),
                                 v86,
                                 v93);
    v94 = *(_DWORD *)(v20 + 136);
    *(_DWORD *)(v20 + 820) = v94;
    *(_DWORD *)(v20 + 140) = v94;
    *(_DWORD *)(v20 + 144) = v94;
    *(_DWORD *)(v20 + 156) = v94;
    *(_QWORD *)(v20 + 664) = 0LL;
    *(_DWORD *)(v20 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
      __fastfail(0xEu);
    if ( (*(_BYTE *)(v20 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v95 = Feature_5988_5730__private_featureState & 1;
      else
        v95 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      v96 = v149;
      if ( v95 )
        *(_BYTE *)(v20 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v149 + 72));
      TcpSynchronizeTcbDelivery(v20, v151, v96);
      if ( (*(_DWORD *)(v20 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        TcpDereferenceTcb(v20);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v20 + 160) )
      *(_DWORD *)(v20 + 120) |= 0x40000u;
    TcpTcbSend((PKSPIN_LOCK)v20, 2u, v86, v93);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  }
  result = v20;
  ++*(_DWORD *)(192LL * v86 + *(_QWORD *)(*(_QWORD *)(v20 + 24) + 128LL) + 4);
  return result;
}
