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
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rdi
  __int64 *v22; // rbx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64); // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 *v34; // rbx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // ecx
  bool v44; // zf
  char v45; // al
  void *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64 *); // rax
  int v51; // eax
  unsigned __int8 v52; // cl
  __int64 v53; // rdx
  __int64 v54; // rdx
  _QWORD **v55; // rsi
  __int64 v56; // rdx
  IN_ADDR *v57; // rsi
  IN_ADDR *v58; // rax
  ADDRESS_FAMILY s_w1; // cx
  UCHAR v60; // al
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  char *PartitionFromKey; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  unsigned __int16 v68; // ax
  __int64 v69; // r8
  int v70; // ecx
  int v71; // edx
  __int64 v72; // rax
  unsigned int v73; // eax
  __int16 *v74; // r12
  __int64 v75; // rdx
  int v76; // eax
  __int64 v77; // r8
  char v78; // cl
  unsigned int v79; // eax
  int v80; // eax
  char v81; // cl
  int v82; // ecx
  int v83; // ecx
  unsigned int v84; // edx
  __int64 v85; // rbx
  __int16 v86; // cx
  __int64 v87; // rdx
  unsigned __int64 result; // rax
  __int64 *CompartmentContext; // rax
  char v90; // al
  unsigned int v91; // r13d
  unsigned int v92; // r8d
  unsigned __int32 v93; // eax
  int inserted; // eax
  __int64 *v95; // rdx
  __int64 v96; // rax
  __int64 v97; // r8
  __int64 v98; // rcx
  unsigned __int64 v99; // rbx
  int v100; // eax
  int v101; // eax
  __int64 v102; // rsi
  __int64 v103; // rdx
  int v104; // eax
  __int64 *v105; // rdx
  int v106; // eax
  int v107; // eax
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rcx
  unsigned __int64 v111; // r12
  unsigned __int64 v112; // r15
  __int16 v113; // r14
  char *v114; // rbx
  PKSPIN_LOCK v115; // rsi
  __int16 v116; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v118; // rbx
  PKSPIN_LOCK v119; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v120; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v121; // rcx
  __int16 v122; // r14
  char *v123; // rbx
  PKSPIN_LOCK v124; // rsi
  __int16 v125; // r14
  int v126; // eax
  __int64 v127; // rbx
  PKSPIN_LOCK v128; // rsi
  __int64 v129; // r8
  __int16 v130; // r14
  char *v131; // rbx
  PKSPIN_LOCK v132; // rsi
  __int16 v133; // r14
  int v134; // eax
  __int64 v135; // rbx
  PKSPIN_LOCK v136; // rsi
  int v137; // [rsp+20h] [rbp-E0h]
  __int64 v138; // [rsp+20h] [rbp-E0h]
  __int64 v139; // [rsp+20h] [rbp-E0h]
  char v140; // [rsp+28h] [rbp-D8h]
  __int64 v141; // [rsp+28h] [rbp-D8h]
  __int16 v142; // [rsp+80h] [rbp-80h] BYREF
  __int16 v143; // [rsp+82h] [rbp-7Eh]
  unsigned int LockArray_high; // [rsp+84h] [rbp-7Ch]
  __int64 v145; // [rsp+88h] [rbp-78h]
  int v146; // [rsp+90h] [rbp-70h]
  IN_ADDR *v147; // [rsp+98h] [rbp-68h]
  __int64 v148; // [rsp+A0h] [rbp-60h]
  __int64 v149; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v150; // [rsp+B0h] [rbp-50h]
  unsigned int *v151; // [rsp+B8h] [rbp-48h]
  _BYTE Argument2[44]; // [rsp+C0h] [rbp-40h] BYREF
  int v153; // [rsp+ECh] [rbp-14h]

  v149 = a5;
  v151 = a6;
  v148 = a8;
  v147 = (IN_ADDR *)a9;
  v150 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v145 = (__int64)a4;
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
  v17 = (_LOOKASIDE_LIST_EX *)((char *)TcpTcbPool + (v16 | 0x40));
  if ( !*((_BYTE *)TcpTcbPool + v16 + 176) )
  {
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)v17);
  }
  v18 = (LARGE_INTEGER *)ExAllocateFromLookasideListEx(v17);
  v21 = (unsigned __int64)v18;
  if ( !v18 )
  {
    if ( !SpinLock )
    {
      goto LABEL_23;
    }
    v22 = (__int64 *)SpinLock[82];
    if ( !v22 )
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
          v20,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      }
      goto LABEL_126;
    }
    if ( *v22 )
    {
      EQoSDereferenceQoSFlow(*v22, v19);
    }
    v23 = *((_DWORD *)SpinLock + 162);
    if ( (v23 & 1) != 0 )
    {
      v24 = v22[1];
      if ( v24 && _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 32), 0xFFFFFFFE) == 3 )
      {
        EQoSCleanupQoSProfile((void **)v24, v19);
      }
    }
    else
    {
      if ( (v23 & 2) == 0 || (v23 & 0x20) != 0 )
      {
LABEL_21:
        ExFreePoolWithTag(v22, 'eSQE');
        SpinLock[82] = 0LL;
        goto LABEL_22;
      }
      v25 = v22[1];
      if ( v25 )
      {
        EQoSDereferenceQoSProfile(v25, v19);
      }
    }
    v26 = v22[2];
    if ( v26 )
    {
      EQoSDereferenceQoSFlow(v26, v19);
    }
    goto LABEL_21;
  }
  TcpInitializeTcb(v18);
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 864));
  *(_OWORD *)Argument2 = *(unsigned __int64 *)(a2 + 40);
  v27 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&Argument2[16] = **(unsigned int **)(a1 + 96);
  v28 = *(__int64 (__fastcall **)(__int64))(v27 + 216);
  if ( v28 == IpNlpReferenceCompartment )
  {
    v29 = IpNlpReferenceCompartment((__int64)Argument2);
  }
  else
  {
    v29 = v28((__int64)Argument2);
  }
  if ( v29 < 0 )
  {
    *(_QWORD *)(v21 + 1104) = 0LL;
    goto LABEL_31;
  }
  v33 = *(_QWORD *)&Argument2[8];
  *(_QWORD *)(v21 + 1104) = *(_QWORD *)&Argument2[8];
  if ( !v33 )
  {
LABEL_31:
    if ( !SpinLock )
    {
LABEL_47:
      PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v21);
LABEL_126:
      if ( a3 )
      {
        TcpCloseSynTcb(a3, 0, 2u);
        v87 = 192LL * LockArray_high;
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v87 + 76);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v87 + 8);
      }
      return 0LL;
    }
    v34 = (__int64 *)SpinLock[82];
    if ( !v34 )
    {
LABEL_46:
      WfpStreamEndpointCleanupBegin((__int64)SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      goto LABEL_47;
    }
    if ( *v34 )
    {
      EQoSDereferenceQoSFlow(*v34, v30);
    }
    v35 = *((_DWORD *)SpinLock + 162);
    if ( (v35 & 1) != 0 )
    {
      v36 = v34[1];
      if ( v36 && _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 32), 0xFFFFFFFE) == 3 )
      {
        EQoSCleanupQoSProfile((void **)v36, v30);
      }
    }
    else
    {
      if ( (v35 & 2) == 0 || (v35 & 0x20) != 0 )
      {
LABEL_45:
        ExFreePoolWithTag(v34, 'eSQE');
        SpinLock[82] = 0LL;
        goto LABEL_46;
      }
      v37 = v34[1];
      if ( v37 )
      {
        EQoSDereferenceQoSProfile(v37, v30);
      }
    }
    v38 = v34[2];
    if ( v38 )
    {
      EQoSDereferenceQoSFlow(v38, v30);
    }
    goto LABEL_45;
  }
  TcpipTraceActivityIDStart(v21, 6, v31, v32);
  v39 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v21 + 16) = v39;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v39 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v21 + 24) = a2;
  v40 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v40
                                    + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
  }
  v41 = *(_DWORD *)(v21 + 120);
  *(_WORD *)(v21 + 818) = *(_WORD *)(a2 + 24);
  v42 = v41 | 8;
  v43 = v41 & 0xFFFFFFF7;
  v44 = *(_QWORD *)(a1 + 48) == a2;
  *(_QWORD *)(v21 + 824) = a1;
  if ( !v44 )
  {
    v43 = v42;
  }
  *(_DWORD *)(v21 + 120) = v43;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( a3 )
  {
    *(_QWORD *)(v21 + 904) = *(_QWORD *)(a3 + 96);
    v45 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v21 + 804) = *(_WORD *)(v21 + 804) & 0xFF7F | (((v45 & 4) != 0) << 7);
  }
  else
  {
    *(_QWORD *)(v21 + 904) = SpinLock;
  }
  v46 = *(void **)(a1 + 56);
  *(_QWORD *)(v21 + 848) = v46;
  ObfReferenceObject(v46);
  v47 = *(_QWORD *)(v21 + 24);
  *(_QWORD *)(v21 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v47 )
  {
    v48 = *(_QWORD *)(a1 + 280);
  }
  else if ( v47 == *(_QWORD *)(a1 + 304) )
  {
    v48 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v48 = 0LL;
  }
  *(_QWORD *)Argument2 = *(_QWORD *)(v47 + 40);
  v49 = *(_QWORD *)(v47 + 48);
  *(_OWORD *)&Argument2[16] = 0LL;
  *(_QWORD *)&Argument2[8] = v48;
  v50 = *(__int64 (__fastcall **)(__int64 *))(v49 + 272);
  if ( v50 == IpNlpInheritSessionInfo )
  {
    v51 = IpNlpInheritSessionInfo((__int64 *)Argument2);
  }
  else
  {
    v51 = v50((__int64 *)Argument2);
  }
  if ( v51 < 0 )
  {
    *(_QWORD *)(v21 + 912) = 0LL;
    v52 = 0;
  }
  else
  {
    v52 = Argument2[24];
    *(_QWORD *)(v21 + 912) = *(_QWORD *)&Argument2[16];
  }
  v53 = *(_QWORD *)(v21 + 24);
  *(_DWORD *)(v21 + 808) ^= ((unsigned __int16)*(_DWORD *)(v21 + 808) ^ (unsigned __int16)(v52 << 15)) & 0x8000;
  *(_OWORD *)(v21 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v21 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v21 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v21 + 804) &= (*(_BYTE *)(v21 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v21, v53);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v21 + 804) < 0) )
  {
    *(_OWORD *)Argument2 = 0LL;
    if ( (unk_140236827 & 1) != 0 )
    {
      v137 = (int)(*(_DWORD *)(v21 + 756) << 8) >> 8;
      *(_QWORD *)Argument2 = v21;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v54,
        (const GUID *)Argument2,
        v21,
        v137,
        L"Initializing Template Accept TCB");
    }
  }
  v55 = (_QWORD **)(v21 + 32);
  v146 = InetJoinPathAf(
           *(_QWORD *)(v21 + 904),
           *(_QWORD *)(v21 + 24),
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
           *(_QWORD *)(v21 + 912),
           0LL,
           0,
           (_QWORD *)(v21 + 32));
  if ( v146 < 0 )
  {
    if ( (unk_140236821 & 2) != 0 )
    {
      v57 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v148, v142);
      v58 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
              *(_QWORD *)(a1 + 48) != a2,
              1,
              v147,
              (SCOPE_ID)a10,
              v143);
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v21 + 804) < 0) && (unk_140236821 & 2) != 0 )
        {
          s_w1 = v58->S_un.S_un_w.s_w1;
          *(_OWORD *)Argument2 = a1;
          SOCKADDR_SIZE(s_w1);
          v60 = SOCKADDR_SIZE(v57->S_un.S_un_w.s_w1);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            (const GUID *)Argument2,
            v60,
            (__int64)v57,
            v61,
            v62,
            v146,
            0,
            0,
            v21,
            0);
        }
      }
    }
LABEL_125:
    *(_DWORD *)(v21 + 120) |= 0x4000000u;
    TcpDereferenceTcb(v21, v56);
    goto LABEL_126;
  }
  TcpTuneTcbEstats(v21);
  if ( dword_14022C424 )
  {
    *(_OWORD *)Argument2 = 0LL;
    if ( (unk_140236821 & 0x40) != 0 )
    {
      v140 = *(_DWORD *)(v21 + 140);
      *(_QWORD *)Argument2 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v63, (const GUID *)Argument2, 1, 3, v140, v21);
    }
  }
  *(_DWORD *)(v21 + 112) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 888));
  v64 = v150;
  *(_QWORD *)(v21 + 88) = a12;
  *(_WORD *)(v21 + 116) = v142;
  *(_WORD *)(v21 + 118) = v143;
  *(_QWORD *)(v21 + 64) = v64;
  if ( a3 )
  {
    v75 = *(unsigned int *)(v21 + 760);
    *(_WORD *)(v21 + 174) = *(_WORD *)(a3 + 168);
    v76 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v21 + 160) = v76;
    *(_DWORD *)(v21 + 168) = v76;
    *(_DWORD *)(v21 + 444) = *(_DWORD *)(a3 + 164);
    v77 = *(unsigned __int8 *)(a3 + 138);
    LOBYTE(v77) = *(_BYTE *)(v21 + 793) ^ (*(_BYTE *)(v21 + 793) ^ ((unsigned __int8)v77 >> 2)) & 0x10;
    *(_BYTE *)(v21 + 793) = v77;
    *(_BYTE *)(v21 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v76) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v21 + 801) = v76;
    v78 = v76;
    v79 = 0xFFFF << v76;
    if ( (unsigned int)v75 >= v79 )
    {
      v75 = v79;
    }
    v80 = 1 << v78;
    if ( (unsigned int)v75 > 1 << v78 )
    {
      v80 = v75;
    }
    *(_DWORD *)(v21 + 120) |= 0x400u;
    *(_DWORD *)(v21 + 760) = v80;
    v81 = v77 ^ (v77 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v21 + 793) = v81;
    if ( (v81 & 4) != 0 )
    {
      *(_DWORD *)(v21 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v21 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v21 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v21 + 793) = v81 ^ (v81 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v82 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v21 + 756) = v82;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v21 + 804) < 0) )
    {
      *(_OWORD *)Argument2 = 0LL;
      if ( (unk_140236827 & 1) != 0 )
      {
        LODWORD(v138) = v82 << 8 >> 8;
        *(_QWORD *)Argument2 = v21;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v75,
          (const GUID *)Argument2,
          v21,
          v138,
          L"Initializing Template Accept from SYN_TCB");
      }
    }
    *(_WORD *)(v21 + 780) = *(_WORD *)(a3 + 172);
    LOBYTE(v77) = (*(_BYTE *)(a3 + 139) & 2) != 0;
    TcpApplySynOptionsToTcb(v21, 0LL, v77, 0, 0LL, 0, LockArray_high);
    v74 = (__int16 *)(v21 + 116);
    v83 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v84 = *(_DWORD *)(v21 + 808) & 0xFFFFFBFF | v83;
    *(_DWORD *)(v21 + 808) = v84;
    if ( v83 )
    {
      *(_DWORD *)(v21 + 808) = v84 & 0xFFFFE7FF | 0x800;
    }
  }
  else
  {
    memset(Argument2, 0, 40);
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v21 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v64);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v66, (char *)(v21 + 444));
    }
    v67 = v145;
    v68 = __ROR2__(*(_WORD *)(v145 + 14), 8);
    *(_DWORD *)(v21 + 160) = v68;
    *(_DWORD *)(v21 + 168) = v68;
    TcpValidateSynOptions(v67, Argument2);
    LOBYTE(v69) = 1;
    TcpApplySynOptionsToTcb(
      v21,
      Argument2,
      v69,
      *(_BYTE *)(v145 + 13),
      &v147->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      LockArray_high);
    v70 = 0;
    v71 = *(_DWORD *)(v21 + 808) ^ (*(_DWORD *)(v21 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v72 = v145;
    *(_DWORD *)(v21 + 808) = v71;
    if ( (*(_BYTE *)(v72 + 13) & 0xC0) == 0xC0 )
    {
      v70 = 1024;
    }
    v73 = v71 & (v70 | 0xFFFFFBFF);
    *(_DWORD *)(v21 + 808) = v73;
    if ( (v70 & v71) != 0 )
    {
      *(_DWORD *)(v21 + 808) = v73 & 0xFFFFE7FF | 0x800;
    }
    v74 = (__int16 *)(v21 + 116);
    if ( dword_14022C424 )
    {
      *(_WORD *)(v21 + 804) = *(_WORD *)(v21 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v21 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**v55 + 8LL),
                                                                   **(_QWORD **)(**v55 + 16LL),
                                                                   (*v55)[2],
                                                                   v21 + 116,
                                                                   v21 + 118,
                                                                   *(PEPROCESS *)(v21 + 848)) & 1) << 7);
    }
  }
  v85 = *(_QWORD *)(v21 + 904);
  *(_DWORD *)(v21 + 544) = *(_DWORD *)(v21 + 760);
  if ( *(_DWORD *)(v85 + 40) == 6 && (*(_DWORD *)(v85 + 48) & 0x10) == 0 )
  {
    *(_QWORD *)(v85 + 352) = v21;
    if ( *v55 )
    {
      if ( (*(_DWORD *)(v85 + 48) & 0x100000) == 0 && (*(_BYTE *)(v85 + 328) & 1) != 0 )
      {
        IppDereferenceLocalAddress(*(_QWORD *)(v85 + 472));
      }
      if ( (*(_DWORD *)(v85 + 52) & 0x10) == 0 )
      {
        *(_QWORD *)(v85 + 472) = **v55;
      }
      *(_WORD *)(v85 + 62) = *v74;
      *(_QWORD *)(v85 + 32) = (*v55)[2];
      *(_WORD *)(v85 + 64) = *(_WORD *)(v21 + 118);
      v86 = *(_WORD *)(*(_QWORD *)(v21 + 24) + 24LL);
      if ( *(_WORD *)(v85 + 60) != v86 )
      {
        *(_WORD *)(v85 + 60) = v86;
      }
    }
  }
  TcpInitializeRttEstimateTcb(v21);
  *(_WORD *)(v21 + 182) = InetChecksumPseudoHeaderAf(*(_QWORD *)(v21 + 24), **(_QWORD **)(**v55 + 16LL), (*v55)[2], 6);
  if ( (unk_140236828 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_14022C448 > 0x10
    && (qword_14022C458 & 0x200000000000LL) != 0
    && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
  {
    *(_WORD *)(v21 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v21) < 0 )
  {
    goto LABEL_125;
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v21 + 1104));
  v90 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v74);
  *(_BYTE *)(v21 + 130) = v90;
  if ( !v90 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v21 + 804) < 0) && (unk_140236826 & 0x10) != 0 )
  {
    LODWORD(v141) = *(unsigned __int8 *)(v21 + 130);
    LOWORD(v139) = __ROR2__(*v74, 8);
    *(_OWORD *)Argument2 = v21;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ACQUIRE_WEAKREF_PORT,
      (const GUID *)Argument2,
      v21,
      v139,
      v141,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
  if ( a3 )
  {
    v104 = *(_DWORD *)(a3 + 144);
    v105 = *v55;
    *(_DWORD *)(v21 + 528) = v104;
    *(_DWORD *)(v21 + 540) = v104;
    v106 = *(_DWORD *)(a3 + 140) - 1;
    LOWORD(v153) = 0;
    *(_DWORD *)(v21 + 820) = v106;
    *(_DWORD *)(v21 + 136) = v106;
    v107 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v21 + 140) = v107;
    *(_DWORD *)(v21 + 144) = v107;
    *(_DWORD *)(v21 + 156) = v107;
    *(_DWORD *)(v21 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v21 + 744) = *(_DWORD *)(a3 + 144);
    v108 = *v105;
    v109 = *(_QWORD *)(v21 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    *(_WORD *)&Argument2[2] = 0;
    *(_OWORD *)&Argument2[12] = 0LL;
    *(_WORD *)Argument2 = *(_WORD *)(v109 + 24);
    v110 = *(_QWORD *)(v108 + 16);
    *(_QWORD *)&Argument2[4] = 0x500000004LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v110;
    *(_QWORD *)&Argument2[24] = v105[2];
    *(_WORD *)&Argument2[32] = *v74;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v21 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v110 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v105 + 2);
    v153 = *(_DWORD *)(*(_QWORD *)(v108 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v111 = *(_QWORD *)(v21 + 64);
    v44 = (*(_BYTE *)(a3 + 138) & 1) == 0;
    v112 = *(_QWORD *)(v21 + 88);
    memset(Argument2, 0, 24);
    if ( !v44 )
    {
      v113 = PartitionCount;
      v114 = TcpGetPartitionFromKey(v112);
      v115 = *(PKSPIN_LOCK *)v114;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v114, (PKLOCK_QUEUE_HANDLE)Argument2);
      while ( *((_DWORD *)v115 + 2) )
      {
        ;
      }
      if ( v113 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
          v116 = PartitionCount;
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
            v118 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
          }
          else
          {
            v118 = 3 * (v112 % (unsigned __int16)PartitionCount);
          }
          v114 = (char *)PartitionTable + 64 * v118;
          v119 = *(PKSPIN_LOCK *)v114;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v114, (PKLOCK_QUEUE_HANDLE)Argument2);
          while ( *((_DWORD *)v119 + 2) )
          {
            ;
          }
        }
        while ( v116 != PartitionCount );
      }
      v120 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)v114 + 2);
      if ( *(_BYTE *)(a3 + 136) == 1 )
      {
        v121 = v120 + 2;
      }
      else
      {
        v121 = v120 + 3;
      }
      RtlRemoveEntryHashTable(v121, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a3 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    }
    v122 = PartitionCount;
    v123 = TcpGetPartitionFromKey(v111);
    v124 = *(PKSPIN_LOCK *)v123;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v123, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v124 + 2) )
    {
      ;
    }
    if ( v122 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v125 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
        {
          v126 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        }
        else
        {
          v126 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v126
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v127 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v127 = 3 * (v111 % (unsigned __int16)PartitionCount);
        }
        v123 = (char *)PartitionTable + 64 * v127;
        v128 = *(PKSPIN_LOCK *)v123;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v123, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v128 + 2) )
        {
          ;
        }
      }
      while ( v125 != PartitionCount );
    }
    *(_QWORD *)(v21 + 664) = *(_QWORD *)(a3 + 32);
    *(_DWORD *)(v21 + 672) = *(_DWORD *)(a3 + 64);
    *(_WORD *)(v21 + 804) = *(_WORD *)(v21 + 804) & 0xFEFF | (((*(_BYTE *)(a3 + 138) & 4) != 0) << 8);
    *(_BYTE *)(a3 + 138) &= ~4u;
    TcpShutdownSynTcb(a3, (__int64 *)v123, 1);
    TcpInitializeTimerTcb((__int64)v123, v21, v129, HIDWORD(KeGetPcr()[1].LockArray));
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v123 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v21 + 48),
      v111,
      0LL);
    *((_DWORD *)v123 + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    v130 = PartitionCount;
    v131 = TcpGetPartitionFromKey(v112);
    v132 = *(PKSPIN_LOCK *)v131;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v131, (PKLOCK_QUEUE_HANDLE)Argument2);
    while ( *((_DWORD *)v132 + 2) )
    {
      ;
    }
    if ( v130 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
        v133 = PartitionCount;
        if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
        {
          v134 = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
        }
        else
        {
          v134 = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v134
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
          && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
        {
          v135 = 3LL * (unsigned __int16)PowerEfficientPartitionIndex;
        }
        else
        {
          v135 = 3 * (v112 % (unsigned __int16)PartitionCount);
        }
        v131 = (char *)PartitionTable + 64 * v135;
        v136 = *(PKSPIN_LOCK *)v131;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v131, (PKLOCK_QUEUE_HANDLE)Argument2);
        while ( *((_DWORD *)v136 + 2) )
        {
          ;
        }
      }
      while ( v133 != PartitionCount );
    }
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v131 + 2),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v21 + 72),
      v112,
      0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
    *(_DWORD *)(v21 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v91 = LockArray_high;
  }
  else
  {
    v91 = LockArray_high;
    v92 = LockArray_high;
    LOBYTE(v142) = 0;
    v93 = _byteswap_ulong(*(_DWORD *)(v145 + 4)) + 1;
    *(_DWORD *)(v21 + 528) = v93;
    *(_DWORD *)(v21 + 540) = v93;
    inserted = TcpInsertTcb(v21, &v142, v92);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((PKSPIN_LOCK)v21, inserted, 0, 0x10u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
      TcpCloseTcb((unsigned __int16 *)v21, 0LL);
      return 0LL;
    }
    v95 = *v55;
    v96 = *(_QWORD *)(v21 + 24);
    *(_OWORD *)&Argument2[28] = 0LL;
    LOWORD(v153) = 0;
    v97 = *v95;
    *(_DWORD *)Argument2 = *(unsigned __int16 *)(v96 + 24);
    *(_OWORD *)&Argument2[12] = 0LL;
    v98 = *(_QWORD *)(v97 + 16);
    *(_QWORD *)&Argument2[4] = 0x400000001LL;
    *(_QWORD *)&Argument2[16] = *(_QWORD *)v98;
    *(_QWORD *)&Argument2[24] = v95[2];
    *(_WORD *)&Argument2[32] = *v74;
    *(_WORD *)&Argument2[34] = *(_WORD *)(v21 + 118);
    *(_DWORD *)&Argument2[36] = *(_DWORD *)(v98 + 8);
    *(_DWORD *)&Argument2[40] = *((_DWORD *)v95 + 2);
    v153 = *(_DWORD *)(*(_QWORD *)(v97 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    v99 = TcpQueryMicrosecondCount(v91, 0) / 0x3E8;
    if ( !(_BYTE)v142 )
    {
      *(_DWORD *)(v21 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v21 + 24) + 80LL),
                                 **(const void ***)(**v55 + 16LL),
                                 (const void *)(*v55)[2],
                                 *v74,
                                 *(_WORD *)(v21 + 118),
                                 *(_QWORD *)(v21 + 64),
                                 v91,
                                 v99);
    }
    v100 = *(_DWORD *)(v21 + 136);
    *(_DWORD *)(v21 + 820) = v100;
    *(_DWORD *)(v21 + 140) = v100;
    *(_DWORD *)(v21 + 144) = v100;
    *(_DWORD *)(v21 + 156) = v100;
    *(_QWORD *)(v21 + 664) = 0LL;
    *(_DWORD *)(v21 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (*(_BYTE *)(v21 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v101 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v101 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v102 = v149;
      if ( v101 )
      {
        *(_BYTE *)(v21 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v149 + 72));
      }
      TcpSynchronizeTcbDelivery(v21, v151, v102);
      if ( (*(_DWORD *)(v21 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
        TcpDereferenceTcb(v21, v103);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v21 + 160) )
    {
      *(_DWORD *)(v21 + 120) |= 0x40000u;
    }
    TcpTcbSend((PKSPIN_LOCK)v21, 2u, v91, v99);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
  }
  result = v21;
  ++*(_DWORD *)(192LL * v91 + *(_QWORD *)(*(_QWORD *)(v21 + 24) + 128LL) + 4);
  return result;
}
