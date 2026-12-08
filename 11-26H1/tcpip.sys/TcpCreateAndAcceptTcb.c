/*
 * XREFs of TcpCreateAndAcceptTcb
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSCleanupQoSProfile
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetJoinPathAf
 *     InetTryToAcquireWeakReferencePort
 *     IpNlpInheritSessionInfo
 *     IpNlpReferenceCompartment
 *     IppDereferenceLocalAddress
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     RngGetBufferRngPool
 *     SOCKADDR_SIZE
 *     TcpApplySynOptionsToTcb
 *     TcpCacheAfOptions
 *     TcpCloseSynTcb
 *     TcpCloseTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpGetIsn
 *     TcpGetPartitionFromKey
 *     TcpInitializeRttEstimateTcb
 *     TcpInitializeTcb
 *     TcpInitializeTimerTcb
 *     TcpInsertTcb
 *     TcpipEvaluateTlFilter
 *     TcpipTraceActivityIDStart
 *     TcpQueryMicrosecondCount
 *     TcpShutdownSynTcb
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbSend
 *     TcpTuneTcbEstats
 *     TcpUpdateTcbEstats
 *     TcpValidateSynOptions
 *     WfpAleEndpointTeardownHandler
 */

unsigned __int64 __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 *a4,
        __int64 a5,
        unsigned int *a6,
        PKSPIN_LOCK SpinLock,
        __int64 a8,
        UCHAR *a9,
        int a10,
        unsigned __int64 a11,
        __int64 a12)
{
  __int16 *v15; // rax
  unsigned __int64 v16; // rdx
  _LOOKASIDE_LIST_EX *v17; // rdi
  LARGE_INTEGER *v18; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  __int64 *v21; // rbx
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64); // rax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 *v32; // rbx
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // ecx
  bool v42; // zf
  char v43; // al
  void *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 (__fastcall *v48)(__int64 *); // rax
  int v49; // eax
  unsigned __int8 v50; // cl
  __int64 v51; // rdx
  __int64 v52; // rdx
  _QWORD **v53; // rsi
  IN_ADDR *v54; // rsi
  IN_ADDR *v55; // rax
  ADDRESS_FAMILY s_w1; // cx
  UCHAR v57; // al
  int v58; // edx
  __int64 v59; // r8
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  char *PartitionFromKey; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  unsigned __int16 v65; // ax
  __int64 v66; // r8
  int v67; // ecx
  int v68; // edx
  __int64 v69; // rax
  unsigned int v70; // eax
  __int16 *v71; // r12
  __int64 v72; // rdx
  int v73; // eax
  __int64 v74; // r8
  char v75; // cl
  unsigned int v76; // eax
  int v77; // eax
  char v78; // cl
  int v79; // ecx
  int v80; // ecx
  unsigned int v81; // edx
  __int64 v82; // rbx
  __int16 v83; // cx
  __int64 v84; // rdx
  unsigned __int64 result; // rax
  __int64 *CompartmentContext; // rax
  char v87; // al
  unsigned int v88; // r13d
  unsigned int v89; // r8d
  unsigned __int32 v90; // eax
  int inserted; // eax
  __int64 *v92; // rdx
  __int64 v93; // rax
  __int64 v94; // r8
  __int64 v95; // rcx
  unsigned __int64 v96; // rbx
  int v97; // eax
  int v98; // eax
  __int64 v99; // rsi
  int v100; // eax
  __int64 *v101; // rdx
  int v102; // eax
  int v103; // eax
  __int64 v104; // r8
  __int64 v105; // rax
  __int64 v106; // rcx
  unsigned __int64 v107; // r12
  unsigned __int64 v108; // r15
  __int16 v109; // r14
  char *v110; // rbx
  PKSPIN_LOCK v111; // rsi
  __int16 v112; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v114; // rbx
  PKSPIN_LOCK v115; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v116; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v117; // rcx
  __int16 v118; // r14
  char *v119; // rbx
  PKSPIN_LOCK v120; // rsi
  __int16 v121; // r14
  int v122; // eax
  __int64 v123; // rbx
  PKSPIN_LOCK v124; // rsi
  __int64 v125; // r8
  __int16 v126; // r14
  char *v127; // rbx
  PKSPIN_LOCK v128; // rsi
  __int16 v129; // r14
  int v130; // eax
  __int64 v131; // rbx
  PKSPIN_LOCK v132; // rsi
  int v133; // [rsp+20h] [rbp-E0h]
  __int64 v134; // [rsp+20h] [rbp-E0h]
  __int64 v135; // [rsp+20h] [rbp-E0h]
  char v136; // [rsp+28h] [rbp-D8h]
  __int64 v137; // [rsp+28h] [rbp-D8h]
  __int16 v138; // [rsp+80h] [rbp-80h] BYREF
  __int16 v139; // [rsp+82h] [rbp-7Eh]
  unsigned int LockArray_high; // [rsp+84h] [rbp-7Ch]
  __int64 v141; // [rsp+88h] [rbp-78h]
  int v142; // [rsp+90h] [rbp-70h]
  IN_ADDR *v143; // [rsp+98h] [rbp-68h]
  __int64 v144; // [rsp+A0h] [rbp-60h]
  __int64 v145; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v146; // [rsp+B0h] [rbp-50h]
  unsigned int *v147; // [rsp+B8h] [rbp-48h]
  _BYTE Argument2[44]; // [rsp+C0h] [rbp-40h] BYREF
  int v149; // [rsp+ECh] [rbp-14h]

  v145 = a5;
  v147 = a6;
  v144 = a8;
  v143 = (IN_ADDR *)a9;
  v146 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v141 = (__int64)a4;
  if ( a3 )
  {
    v15 = (__int16 *)(a3 + 134);
    v138 = *(_WORD *)(a3 + 132);
  }
  else
  {
    v138 = a4[1];
    v15 = a4;
  }
  v139 = *v15;
  v16 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v17 = (_LOOKASIDE_LIST_EX *)((char *)TcpTcbPool + (v16 | 0x40));
  if ( !*((_BYTE *)TcpTcbPool + v16 + 176) )
  {
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)v17);
  }
  v18 = (LARGE_INTEGER *)ExAllocateFromLookasideListEx(v17);
  v20 = (unsigned __int64)v18;
  if ( !v18 )
  {
    if ( !SpinLock )
    {
      goto LABEL_23;
    }
    v21 = (__int64 *)SpinLock[82];
    if ( !v21 )
    {
LABEL_22:
      WfpStreamEndpointCleanupBegin((__int64)SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
LABEL_23:
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      }
      goto LABEL_126;
    }
    if ( *v21 )
    {
      EQoSDereferenceQoSFlow(*v21);
    }
    v22 = *((_DWORD *)SpinLock + 162);
    if ( (v22 & 1) != 0 )
    {
      v23 = v21[1];
      if ( v23 && _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 32), 0xFFFFFFFE) == 3 )
      {
        EQoSCleanupQoSProfile((void **)v23);
      }
    }
    else
    {
      if ( (v22 & 2) == 0 || (v22 & 0x20) != 0 )
      {
LABEL_21:
        ExFreePoolWithTag(v21, 'eSQE');
        SpinLock[82] = 0LL;
        goto LABEL_22;
      }
      v24 = v21[1];
      if ( v24 )
      {
        EQoSDereferenceQoSProfile(v24);
      }
    }
    v25 = v21[2];
    if ( v25 )
    {
      EQoSDereferenceQoSFlow(v25);
    }
    goto LABEL_21;
  }
  TcpInitializeTcb(v18);
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v20 + 864));
  *(_OWORD *)Argument2 = *(unsigned __int64 *)(a2 + 40);
  v26 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&Argument2[16] = **(unsigned int **)(a1 + 96);
  v27 = *(__int64 (__fastcall **)(__int64))(v26 + 216);
  if ( v27 == IpNlpReferenceCompartment )
  {
    v28 = IpNlpReferenceCompartment((__int64)Argument2);
  }
  else
  {
    v28 = v27((__int64)Argument2);
  }
  if ( v28 < 0 )
  {
    *(_QWORD *)(v20 + 1104) = 0LL;
    goto LABEL_31;
  }
  v31 = *(_QWORD *)&Argument2[8];
  *(_QWORD *)(v20 + 1104) = *(_QWORD *)&Argument2[8];
  if ( !v31 )
  {
LABEL_31:
    if ( !SpinLock )
    {
LABEL_47:
      PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v20);
LABEL_126:
      if ( a3 )
      {
        TcpCloseSynTcb(a3, 0, 2u);
        v84 = 192LL * LockArray_high;
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v84 + 76);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v84 + 8);
      }
      return 0LL;
    }
    v32 = (__int64 *)SpinLock[82];
    if ( !v32 )
    {
LABEL_46:
      WfpStreamEndpointCleanupBegin((__int64)SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      goto LABEL_47;
    }
    if ( *v32 )
    {
      EQoSDereferenceQoSFlow(*v32);
    }
    v33 = *((_DWORD *)SpinLock + 162);
    if ( (v33 & 1) != 0 )
    {
      v34 = v32[1];
      if ( v34 && _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 32), 0xFFFFFFFE) == 3 )
      {
        EQoSCleanupQoSProfile((void **)v34);
      }
    }
    else
    {
      if ( (v33 & 2) == 0 || (v33 & 0x20) != 0 )
      {
LABEL_45:
        ExFreePoolWithTag(v32, 'eSQE');
        SpinLock[82] = 0LL;
        goto LABEL_46;
      }
      v35 = v32[1];
      if ( v35 )
      {
        EQoSDereferenceQoSProfile(v35);
      }
    }
    v36 = v32[2];
    if ( v36 )
    {
      EQoSDereferenceQoSFlow(v36);
    }
    goto LABEL_45;
  }
  TcpipTraceActivityIDStart(v20, 6, v29, v30);
  v37 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v20 + 16) = v37;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v37 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v20 + 24) = a2;
  v38 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v38
                                    + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
  }
  v39 = *(_DWORD *)(v20 + 120);
  *(_WORD *)(v20 + 818) = *(_WORD *)(a2 + 24);
  v40 = v39 | 8;
  v41 = v39 & 0xFFFFFFF7;
  v42 = *(_QWORD *)(a1 + 48) == a2;
  *(_QWORD *)(v20 + 824) = a1;
  if ( !v42 )
  {
    v41 = v40;
  }
  *(_DWORD *)(v20 + 120) = v41;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( a3 )
  {
    *(_QWORD *)(v20 + 904) = *(_QWORD *)(a3 + 96);
    v43 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | (((v43 & 4) != 0) << 7);
  }
  else
  {
    *(_QWORD *)(v20 + 904) = SpinLock;
  }
  v44 = *(void **)(a1 + 56);
  *(_QWORD *)(v20 + 848) = v44;
  ObfReferenceObject(v44);
  v45 = *(_QWORD *)(v20 + 24);
  *(_QWORD *)(v20 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v45 )
  {
    v46 = *(_QWORD *)(a1 + 280);
  }
  else if ( v45 == *(_QWORD *)(a1 + 304) )
  {
    v46 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v46 = 0LL;
  }
  *(_QWORD *)Argument2 = *(_QWORD *)(v45 + 40);
  v47 = *(_QWORD *)(v45 + 48);
  *(_OWORD *)&Argument2[16] = 0LL;
  *(_QWORD *)&Argument2[8] = v46;
  v48 = *(__int64 (__fastcall **)(__int64 *))(v47 + 272);
  if ( v48 == IpNlpInheritSessionInfo )
  {
    v49 = IpNlpInheritSessionInfo((__int64 *)Argument2);
  }
  else
  {
    v49 = v48((__int64 *)Argument2);
  }
  if ( v49 < 0 )
  {
    *(_QWORD *)(v20 + 912) = 0LL;
    v50 = 0;
  }
  else
  {
    v50 = Argument2[24];
    *(_QWORD *)(v20 + 912) = *(_QWORD *)&Argument2[16];
  }
  v51 = *(_QWORD *)(v20 + 24);
  *(_DWORD *)(v20 + 808) ^= ((unsigned __int16)*(_DWORD *)(v20 + 808) ^ (unsigned __int16)(v50 << 15)) & 0x8000;
  *(_OWORD *)(v20 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v20 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v20 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v20 + 804) &= (*(_BYTE *)(v20 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v20, v51);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) )
  {
    *(_OWORD *)Argument2 = 0LL;
    if ( (unk_140236827 & 1) != 0 )
    {
      v133 = (int)(*(_DWORD *)(v20 + 756) << 8) >> 8;
      *(_QWORD *)Argument2 = v20;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v52,
        (const GUID *)Argument2,
        v20,
        v133,
        L"Initializing Template Accept TCB");
    }
  }
  v53 = (_QWORD **)(v20 + 32);
  v142 = InetJoinPathAf(
           *(_QWORD *)(v20 + 904),
           *(_QWORD *)(v20 + 24),
           **(_QWORD **)(v144 + 8),
           0,
           v144,
           0LL,
           v138,
           scopeid_unspecified.Value,
           (__int64)v143,
           v139,
           a10,
           6,
           *(_QWORD *)(v20 + 912),
           0LL,
           0,
           (_QWORD *)(v20 + 32));
  if ( v142 < 0 )
  {
    if ( (unk_140236821 & 2) != 0 )
    {
      v54 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v144, v138);
      v55 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
              *(_QWORD *)(a1 + 48) != a2,
              1,
              v143,
              (SCOPE_ID)a10,
              v139);
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (unk_140236821 & 2) != 0 )
        {
          s_w1 = v55->S_un.S_un_w.s_w1;
          *(_OWORD *)Argument2 = a1;
          SOCKADDR_SIZE(s_w1);
          v57 = SOCKADDR_SIZE(v54->S_un.S_un_w.s_w1);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            (const GUID *)Argument2,
            v57,
            (__int64)v54,
            v58,
            v59,
            v142,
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
    if ( (unk_140236821 & 0x40) != 0 )
    {
      v136 = *(_DWORD *)(v20 + 140);
      *(_QWORD *)Argument2 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v60, (const GUID *)Argument2, 1, 3, v136, v20);
    }
  }
  *(_DWORD *)(v20 + 112) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v20 + 888));
  v61 = v146;
  *(_QWORD *)(v20 + 88) = a12;
  *(_WORD *)(v20 + 116) = v138;
  *(_WORD *)(v20 + 118) = v139;
  *(_QWORD *)(v20 + 64) = v61;
  if ( a3 )
  {
    v72 = *(unsigned int *)(v20 + 760);
    *(_WORD *)(v20 + 174) = *(_WORD *)(a3 + 168);
    v73 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v20 + 160) = v73;
    *(_DWORD *)(v20 + 168) = v73;
    *(_DWORD *)(v20 + 444) = *(_DWORD *)(a3 + 164);
    v74 = *(unsigned __int8 *)(a3 + 138);
    LOBYTE(v74) = *(_BYTE *)(v20 + 793) ^ (*(_BYTE *)(v20 + 793) ^ ((unsigned __int8)v74 >> 2)) & 0x10;
    *(_BYTE *)(v20 + 793) = v74;
    *(_BYTE *)(v20 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v73) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v20 + 801) = v73;
    v75 = v73;
    v76 = 0xFFFF << v73;
    if ( (unsigned int)v72 >= v76 )
    {
      v72 = v76;
    }
    v77 = 1 << v75;
    if ( (unsigned int)v72 > 1 << v75 )
    {
      v77 = v72;
    }
    *(_DWORD *)(v20 + 120) |= 0x400u;
    *(_DWORD *)(v20 + 760) = v77;
    v78 = v74 ^ (v74 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v20 + 793) = v78;
    if ( (v78 & 4) != 0 )
    {
      *(_DWORD *)(v20 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v20 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v20 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v20 + 793) = v78 ^ (v78 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v79 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v20 + 756) = v79;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) )
    {
      *(_OWORD *)Argument2 = 0LL;
      if ( (unk_140236827 & 1) != 0 )
      {
        LODWORD(v134) = v79 << 8 >> 8;
        *(_QWORD *)Argument2 = v20;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v72,
          (const GUID *)Argument2,
          v20,
          v134,
          L"Initializing Template Accept from SYN_TCB");
      }
    }
    *(_WORD *)(v20 + 780) = *(_WORD *)(a3 + 172);
    LOBYTE(v74) = (*(_BYTE *)(a3 + 139) & 2) != 0;
    TcpApplySynOptionsToTcb(v20, 0LL, v74, 0, 0LL, 0, LockArray_high);
    v71 = (__int16 *)(v20 + 116);
    v80 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v81 = *(_DWORD *)(v20 + 808) & 0xFFFFFBFF | v80;
    *(_DWORD *)(v20 + 808) = v81;
    if ( v80 )
    {
      *(_DWORD *)(v20 + 808) = v81 & 0xFFFFE7FF | 0x800;
    }
  }
  else
  {
    memset(Argument2, 0, 40);
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v61);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v63, (char *)(v20 + 444));
    }
    v64 = v141;
    v65 = __ROR2__(*(_WORD *)(v141 + 14), 8);
    *(_DWORD *)(v20 + 160) = v65;
    *(_DWORD *)(v20 + 168) = v65;
    TcpValidateSynOptions(v64, Argument2);
    LOBYTE(v66) = 1;
    TcpApplySynOptionsToTcb(
      v20,
      Argument2,
      v66,
      *(_BYTE *)(v141 + 13),
      &v143->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      LockArray_high);
    v67 = 0;
    v68 = *(_DWORD *)(v20 + 808) ^ (*(_DWORD *)(v20 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v69 = v141;
    *(_DWORD *)(v20 + 808) = v68;
    if ( (*(_BYTE *)(v69 + 13) & 0xC0) == 0xC0 )
    {
      v67 = 1024;
    }
    v70 = v68 & (v67 | 0xFFFFFBFF);
    *(_DWORD *)(v20 + 808) = v70;
    if ( (v67 & v68) != 0 )
    {
      *(_DWORD *)(v20 + 808) = v70 & 0xFFFFE7FF | 0x800;
    }
    v71 = (__int16 *)(v20 + 116);
    if ( dword_14022C424 )
    {
      *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**v53 + 8LL),
                                                                   **(_QWORD **)(**v53 + 16LL),
                                                                   (*v53)[2],
                                                                   v20 + 116,
                                                                   v20 + 118,
                                                                   *(PEPROCESS *)(v20 + 848)) & 1) << 7);
    }
  }
  v82 = *(_QWORD *)(v20 + 904);
  *(_DWORD *)(v20 + 544) = *(_DWORD *)(v20 + 760);
  if ( *(_DWORD *)(v82 + 40) == 6 && (*(_DWORD *)(v82 + 48) & 0x10) == 0 )
  {
    *(_QWORD *)(v82 + 352) = v20;
    if ( *v53 )
    {
      if ( (*(_DWORD *)(v82 + 48) & 0x100000) == 0 && (*(_BYTE *)(v82 + 328) & 1) != 0 )
      {
        IppDereferenceLocalAddress(*(_QWORD *)(v82 + 472));
      }
      if ( (*(_DWORD *)(v82 + 52) & 0x10) == 0 )
      {
        *(_QWORD *)(v82 + 472) = **v53;
      }
      *(_WORD *)(v82 + 62) = *v71;
      *(_QWORD *)(v82 + 32) = (*v53)[2];
      *(_WORD *)(v82 + 64) = *(_WORD *)(v20 + 118);
      v83 = *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL);
      if ( *(_WORD *)(v82 + 60) != v83 )
      {
        *(_WORD *)(v82 + 60) = v83;
      }
    }
  }
  TcpInitializeRttEstimateTcb(v20);
  *(_WORD *)(v20 + 182) = InetChecksumPseudoHeaderAf(*(_QWORD *)(v20 + 24), **(_QWORD **)(**v53 + 16LL), (*v53)[2], 6);
  if ( (unk_140236828 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_14022C448 > 0x10
    && (qword_14022C458 & 0x200000000000LL) != 0
    && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
  {
    *(_WORD *)(v20 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v20) < 0 )
  {
    goto LABEL_125;
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v20 + 1104));
  v87 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v71);
  *(_BYTE *)(v20 + 130) = v87;
  if ( !v87 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (unk_140236826 & 0x10) != 0 )
  {
    LODWORD(v137) = *(unsigned __int8 *)(v20 + 130);
    LOWORD(v135) = __ROR2__(*v71, 8);
    *(_OWORD *)Argument2 = v20;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ACQUIRE_WEAKREF_PORT,
      (const GUID *)Argument2,
      v20,
      v135,
      v137,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  if ( a3 )
  {
    v100 = *(_DWORD *)(a3 + 144);
    v101 = *v53;
    *(_DWORD *)(v20 + 528) = v100;
    *(_DWORD *)(v20 + 540) = v100;
    v102 = *(_DWORD *)(a3 + 140) - 1;
    LOWORD(v149) = 0;
    *(_DWORD *)(v20 + 820) = v102;
    *(_DWORD *)(v20 + 136) = v102;
    v103 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v20 + 140) = v103;
    *(_DWORD *)(v20 + 144) = v103;
    *(_DWORD *)(v20 + 156) = v103;
    *(_DWORD *)(v20 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v20 + 744) = *(_DWORD *)(a3 + 144);
    v104 = *v101;
    v105 = *(_QWORD *)(v20 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    *(_WORD *)&Argument2[2] = 0;
    *(_OWORD *)&Argument2[12] = 0LL;
    *(_WORD *)Argument2 = *(_WORD *)(v105 + 24);
    v106 = *(_QWORD *)(v104 + 16);
    *(_QWORD *)&Argument2[4] = 0x500000004LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v106;
    *(_QWORD *)&Argument2[24] = v101[2];
    *(_WORD *)&Argument2[32] = *v71;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v20 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v106 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v101 + 2);
    v149 = *(_DWORD *)(*(_QWORD *)(v104 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v107 = *(_QWORD *)(v20 + 64);
    v42 = (*(_BYTE *)(a3 + 138) & 1) == 0;
    v108 = *(_QWORD *)(v20 + 88);
    memset(Argument2, 0, 24);
    if ( !v42 )
    {
      v109 = PartitionCount;
      v110 = TcpGetPartitionFromKey(v108);
      v111 = *(PKSPIN_LOCK *)v110;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v110, (PKLOCK_QUEUE_HANDLE)Argument2);
      while ( *((_DWORD *)v111 + 2) )
      {
        ;
      }
      if ( v109 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
          v112 = PartitionCount;
          if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
          {
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
          }
          if ( IsEnabledDeviceUsageNoInline
            && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
            && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
          {
            v114 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
          }
          else
          {
            v114 = 3 * (v108 % (unsigned __int16)PartitionCount);
          }
          v110 = (char *)PartitionTable + 64 * v114;
          v115 = *(PKSPIN_LOCK *)v110;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v110, (PKLOCK_QUEUE_HANDLE)Argument2);
          while ( *((_DWORD *)v115 + 2) )
          {
            ;
          }
        }
        while ( v112 != PartitionCount );
      }
      v116 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)v110 + 2);
      if ( *(_BYTE *)(a3 + 136) == 1 )
      {
        v117 = v116 + 2;
      }
      else
      {
        v117 = v116 + 3;
      }
      RtlRemoveEntryHashTable(v117, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a3 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    }
    v118 = PartitionCount;
    v119 = TcpGetPartitionFromKey(v107);
    v120 = *(PKSPIN_LOCK *)v119;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v119, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v120 + 2) )
    {
      ;
    }
    if ( v118 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v121 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
        {
          v122 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        }
        else
        {
          v122 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v122
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v123 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v123 = 3 * (v107 % (unsigned __int16)PartitionCount);
        }
        v119 = (char *)PartitionTable + 64 * v123;
        v124 = *(PKSPIN_LOCK *)v119;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v119, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v124 + 2) )
        {
          ;
        }
      }
      while ( v121 != PartitionCount );
    }
    *(_QWORD *)(v20 + 664) = *(_QWORD *)(a3 + 32);
    *(_DWORD *)(v20 + 672) = *(_DWORD *)(a3 + 64);
    *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFEFF | (((*(_BYTE *)(a3 + 138) & 4) != 0) << 8);
    *(_BYTE *)(a3 + 138) &= ~4u;
    TcpShutdownSynTcb(a3, (__int64 *)v119, 1);
    TcpInitializeTimerTcb((__int64)v119, v20, v125, HIDWORD(KeGetPcr()[1].LockArray));
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v119 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 48),
      v107,
      0LL);
    *((_DWORD *)v119 + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    v126 = PartitionCount;
    v127 = TcpGetPartitionFromKey(v108);
    v128 = *(PKSPIN_LOCK *)v127;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v127, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v128 + 2) )
    {
      ;
    }
    if ( v126 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v129 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
        {
          v130 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        }
        else
        {
          v130 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v130
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v131 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v131 = 3 * (v108 % (unsigned __int16)PartitionCount);
        }
        v127 = (char *)PartitionTable + 64 * v131;
        v132 = *(PKSPIN_LOCK *)v127;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v127, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v132 + 2) )
        {
          ;
        }
      }
      while ( v129 != PartitionCount );
    }
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v127 + 2),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 72),
      v108,
      0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    *(_DWORD *)(v20 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v88 = LockArray_high;
  }
  else
  {
    v88 = LockArray_high;
    v89 = LockArray_high;
    LOBYTE(v138) = 0;
    v90 = _byteswap_ulong(*(_DWORD *)(v141 + 4)) + 1;
    *(_DWORD *)(v20 + 528) = v90;
    *(_DWORD *)(v20 + 540) = v90;
    inserted = TcpInsertTcb(v20, &v138, v89);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((PKSPIN_LOCK)v20, inserted, 0, 0x10u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
      TcpCloseTcb(v20, 0LL);
      return 0LL;
    }
    v92 = *v53;
    v93 = *(_QWORD *)(v20 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    LOWORD(v149) = 0;
    v94 = *v92;
    *(_DWORD *)Argument2 = *(unsigned __int16 *)(v93 + 24);
    *(_OWORD *)&Argument2[12] = 0LL;
    v95 = *(_QWORD *)(v94 + 16);
    *(_QWORD *)&Argument2[4] = 0x400000001LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v95;
    *(_QWORD *)&Argument2[24] = v92[2];
    *(_WORD *)&Argument2[32] = *v71;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v20 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v95 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v92 + 2);
    v149 = *(_DWORD *)(*(_QWORD *)(v94 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v96 = TcpQueryMicrosecondCount(v88, 0) / 0x3E8;
    if ( !(_BYTE)v138 )
    {
      *(_DWORD *)(v20 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v20 + 24) + 80LL),
                                 **(const void ***)(**v53 + 16LL),
                                 (const void *)(*v53)[2],
                                 *v71,
                                 *(_WORD *)(v20 + 118),
                                 *(_QWORD *)(v20 + 64),
                                 v88,
                                 v96);
    }
    v97 = *(_DWORD *)(v20 + 136);
    *(_DWORD *)(v20 + 820) = v97;
    *(_DWORD *)(v20 + 140) = v97;
    *(_DWORD *)(v20 + 144) = v97;
    *(_DWORD *)(v20 + 156) = v97;
    *(_QWORD *)(v20 + 664) = 0LL;
    *(_DWORD *)(v20 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (*(_BYTE *)(v20 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v98 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v98 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v99 = v145;
      if ( v98 )
      {
        *(_BYTE *)(v20 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v145 + 72));
      }
      TcpSynchronizeTcbDelivery(v20, v147, v99);
      if ( (*(_DWORD *)(v20 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        TcpDereferenceTcb(v20);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v20 + 160) )
    {
      *(_DWORD *)(v20 + 120) |= 0x40000u;
    }
    TcpTcbSend((PKSPIN_LOCK)v20, 2u, v88, v96);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  }
  result = v20;
  ++*(_DWORD *)(192LL * v88 + *(_QWORD *)(*(_QWORD *)(v20 + 24) + 128LL) + 4);
  return result;
}
