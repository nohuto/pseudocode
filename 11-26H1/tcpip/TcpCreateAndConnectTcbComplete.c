/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1400BE3B0
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1400BDDA0 (TcpSynchronizeTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x140034134 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     TcpTraceConnectionEstablishment @ 0x1400BF68C (TcpTraceConnectionEstablishment.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  ADDRESS_FAMILY *v2; // rsi
  __int64 v4; // rax
  KSPIN_LOCK *v5; // rdi
  int v6; // r15d
  PKSPIN_LOCK v7; // r14
  KSPIN_LOCK v8; // rdx
  KSPIN_LOCK v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  char v12; // al
  __int16 v13; // r12
  KSPIN_LOCK v14; // rsi
  int *v15; // rdi
  int v16; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v18; // rax
  PKSPIN_LOCK v19; // r12
  int v20; // esi
  _DWORD *v21; // rdi
  ULONG v22; // eax
  _DWORD *v23; // rcx
  _DWORD *v24; // rdi
  unsigned int v25; // r14d
  _DWORD *v26; // rdi
  __int64 v27; // rdx
  __int16 v28; // cx
  ADDRESS_FAMILY v29; // di
  ADDRESS_FAMILY v30; // si
  char v31; // r15
  KSPIN_LOCK *ProcessId; // rax
  _BYTE *v33; // r9
  __int16 v34; // cx
  UCHAR v35; // al
  __int64 *v36; // rcx
  unsigned __int16 v37; // r15
  __int64 v38; // r14
  int v39; // r13d
  __int64 v40; // rsi
  int v41; // r12d
  char ProcessStartKey; // di
  char *v43; // rax
  unsigned __int8 v44; // al
  struct _KTHREAD *v45; // rcx
  unsigned int ThreadId; // eax
  __int64 *v47; // r8
  unsigned __int16 v48; // r9
  __int64 v49; // rcx
  int v50; // eax
  char *v51; // rax
  KSPIN_LOCK v52; // r10
  KSPIN_LOCK v53; // r9
  int v54; // edi
  bool v55; // zf
  int v56; // ecx
  int v57; // eax
  unsigned __int16 v58; // cx
  char *v59; // rax
  KSPIN_LOCK v60; // rcx
  __int16 v61; // dx
  __int16 v62; // ax
  unsigned __int8 v63; // al
  ADDRESS_FAMILY *v64; // rsi
  char v65; // r14
  int v66; // edi
  KSPIN_LOCK v67; // rax
  char v68; // r14
  ADDRESS_FAMILY v69; // si
  ADDRESS_FAMILY v70; // di
  HANDLE v71; // rax
  KSPIN_LOCK v72; // r9
  unsigned int v73; // ecx
  _BYTE *v74; // r9
  UCHAR v75; // al
  unsigned __int16 v76; // r15
  __int64 v77; // r14
  int v78; // r13d
  __int64 v79; // rsi
  int v80; // r12d
  char v81; // di
  char *v82; // rax
  int v83; // ecx
  KSPIN_LOCK v84; // rax
  unsigned __int8 v85; // al
  KSPIN_LOCK v86; // rcx
  char v87; // di
  char v88; // al
  ADDRESS_FAMILY v89; // di
  ADDRESS_FAMILY v90; // si
  char v91; // r15
  KSPIN_LOCK v92; // rax
  KSPIN_LOCK *v93; // rax
  _BYTE *v94; // r9
  __int16 v95; // cx
  UCHAR v96; // al
  __int64 *v97; // rcx
  unsigned __int16 v98; // r15
  __int64 v99; // r14
  int v100; // r13d
  __int64 v101; // rsi
  int v102; // r12d
  char v103; // di
  char *v104; // rax
  bool v105; // cf
  const wchar_t *v106; // rcx
  KSPIN_LOCK v107; // rax
  ULONG UserDataCount[2]; // [rsp+28h] [rbp-E0h]
  __int16 UserDataCounta; // [rsp+28h] [rbp-E0h]
  unsigned int UserDataCountb; // [rsp+28h] [rbp-E0h]
  unsigned int UserDataCountc; // [rsp+28h] [rbp-E0h]
  unsigned int UserDataCountd; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D8h]
  unsigned __int16 UserDataa; // [rsp+30h] [rbp-D8h]
  unsigned __int16 UserDatab; // [rsp+30h] [rbp-D8h]
  unsigned __int16 UserDatac; // [rsp+30h] [rbp-D8h]
  __int64 v117; // [rsp+38h] [rbp-D0h]
  char v118; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v119; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v120; // [rsp+6Ch] [rbp-9Ch]
  __int64 v121; // [rsp+70h] [rbp-98h] BYREF
  __int64 v122; // [rsp+78h] [rbp-90h] BYREF
  int v123; // [rsp+80h] [rbp-88h]
  __int64 v124; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  _WORD Argument2[2]; // [rsp+98h] [rbp-70h] BYREF
  int v127; // [rsp+9Ch] [rbp-6Ch]
  int v128; // [rsp+A0h] [rbp-68h]
  __m256i v129; // [rsp+A4h] [rbp-64h]
  int v130; // [rsp+C4h] [rbp-44h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-40h] BYREF
  PKSPIN_LOCK SpinLocka[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v133; // [rsp+F0h] [rbp-18h] BYREF
  char v134; // [rsp+100h] [rbp-8h]
  void *v135; // [rsp+108h] [rbp+0h] BYREF
  int v136; // [rsp+110h] [rbp+8h]
  int v137; // [rsp+114h] [rbp+Ch]
  void *v138; // [rsp+118h] [rbp+10h]
  int v139; // [rsp+120h] [rbp+18h]
  int v140; // [rsp+124h] [rbp+1Ch]
  __int64 *v141; // [rsp+128h] [rbp+20h]
  __int64 v142; // [rsp+130h] [rbp+28h]
  PKSPIN_LOCK *v143; // [rsp+138h] [rbp+30h]
  __int64 v144; // [rsp+140h] [rbp+38h]
  _DWORD *v145; // [rsp+148h] [rbp+40h]
  __int64 v146; // [rsp+150h] [rbp+48h]
  char *v147; // [rsp+158h] [rbp+50h]
  _DWORD v148[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v149; // [rsp+168h] [rbp+60h]
  __int64 v150; // [rsp+170h] [rbp+68h]
  char *v151; // [rsp+178h] [rbp+70h]
  _DWORD v152[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v153; // [rsp+188h] [rbp+80h]
  __int64 v154; // [rsp+190h] [rbp+88h]
  __int64 *v155; // [rsp+198h] [rbp+90h]
  __int64 v156; // [rsp+1A0h] [rbp+98h]

  v2 = (ADDRESS_FAMILY *)SpinLock[85];
  SpinLock[85] = 0LL;
  v134 = 0;
  v119 = 0;
  v4 = *((unsigned int *)SpinLock + 168);
  v133 = 0LL;
  v5 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v4);
  v6 = a2;
  v123 = a2;
  P = v2;
  KeAcquireSpinLockAtDpcLevel(v5);
  RtlDeleteElementGenericTableBasicAvl(v5 + 2);
  KeReleaseSpinLockFromDpcLevel(v5);
  if ( v6 < 0 )
  {
    v7 = SpinLock + 4;
    if ( SpinLock[4] )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
        goto LABEL_7;
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (byte_140236821 & 8) == 0 )
        goto LABEL_7;
      if ( (SpinLock[15] & 8) != 0 )
      {
        v29 = 23;
        v120 = 1;
        v30 = 23;
        v31 = 1;
      }
      else
      {
        v84 = SpinLock[3];
        v31 = 0;
        v120 = 0;
        v30 = *(_WORD *)(v84 + 24);
        v29 = v30;
      }
      ProcessId = (KSPIN_LOCK *)PsGetProcessId((PEPROCESS)SpinLock[106]);
      UserDataa = *((_WORD *)SpinLock + 59);
      v33 = *(_BYTE **)(*v7 + 16);
      UserDataCountb = *(_DWORD *)(*v7 + 8);
      v34 = *(_WORD *)(SpinLock[3] + 24);
      SpinLocka[0] = ProcessId;
      v124 = (__int64)InetFormatSockAddrAtDispatchLevel(v34, v31, 1, v33, UserDataCountb, UserDataa);
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v35 = SOCKADDR_SIZE(v30);
      v36 = (__int64 *)*v7;
      v37 = *((_WORD *)SpinLock + 58);
      v38 = SpinLock[3];
      v39 = v35;
      v40 = *v36;
      v41 = SOCKADDR_SIZE(v29);
      ProcessStartKey = PsGetProcessStartKey(SpinLock[106]);
      v43 = InetFormatLocalSockAddrAtDispatchLevel(v38, v120, v40, v37);
      v6 = v123;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        (const GUID *)&WatchdogInformation,
        v41,
        (__int64)v43,
        v39,
        v124,
        v123,
        (char)SpinLocka[0],
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    else
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
        goto LABEL_7;
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (byte_140236821 & 8) == 0 )
        goto LABEL_7;
      v63 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v64 = v2 + 92;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      v65 = v63;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v66 = SOCKADDR_SIZE(*v64);
      v118 = PsGetProcessStartKey(SpinLock[106]);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        (const GUID *)&WatchdogInformation,
        0,
        0LL,
        v66,
        (__int64)v64,
        v6,
        v65,
        0,
        (char)SpinLock,
        v118);
    }
    v7 = SpinLock + 4;
    goto LABEL_7;
  }
  SpinLock[13] = *((_QWORD *)v2 + 15);
  SpinLock[12] = *((_QWORD *)v2 + 14);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)SpinLocka = 0LL;
    if ( (byte_140236821 & 4) != 0 )
    {
      if ( (SpinLock[15] & 8) != 0 )
      {
        v70 = 23;
        v120 = 1;
        v69 = 23;
        v68 = 1;
      }
      else
      {
        v67 = SpinLock[3];
        v68 = 0;
        v120 = 0;
        v69 = *(_WORD *)(v67 + 24);
        v70 = v69;
      }
      v71 = PsGetProcessId((PEPROCESS)SpinLock[106]);
      v72 = SpinLock[4];
      UserDatab = *((_WORD *)SpinLock + 59);
      v73 = *(_DWORD *)(v72 + 8);
      v74 = *(_BYTE **)(v72 + 16);
      UserDataCountc = v73;
      LOWORD(v73) = *(_WORD *)(SpinLock[3] + 24);
      v122 = (__int64)v71;
      v124 = (__int64)InetFormatSockAddrAtDispatchLevel(v73, v68, 1, v74, UserDataCountc, UserDatab);
      SpinLocka[1] = 0LL;
      SpinLocka[0] = SpinLock;
      v75 = SOCKADDR_SIZE(v69);
      v76 = *((_WORD *)SpinLock + 58);
      v77 = SpinLock[3];
      v78 = v75;
      v79 = *(_QWORD *)SpinLock[4];
      v80 = SOCKADDR_SIZE(v70);
      v81 = PsGetProcessStartKey(SpinLock[106]);
      v82 = InetFormatLocalSockAddrAtDispatchLevel(v77, v120, v79, v76);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_COMPLETE_V1,
        (const GUID *)SpinLocka,
        v80,
        (__int64)v82,
        v78,
        v124,
        0,
        v122,
        0,
        (char)SpinLock,
        v81);
      v6 = v123;
      v2 = (ADDRESS_FAMILY *)P;
    }
  }
  if ( (unsigned int)dword_14022C480 > 4 && (byte_14022C490 & 1) != 0 && (qword_14022C498 & 1) == qword_14022C498 )
  {
    v124 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    v45 = (struct _KTHREAD *)*((_QWORD *)v2 + 11);
    v141 = &v124;
    v142 = 8LL;
    if ( v45 )
      ThreadId = (unsigned int)PsGetThreadId(v45);
    else
      ThreadId = 0;
    v47 = (__int64 *)SpinLock[4];
    v48 = *((_WORD *)SpinLock + 58);
    v49 = SpinLock[3];
    SpinLocka[0] = (PKSPIN_LOCK)ThreadId;
    v143 = SpinLocka;
    v50 = *((_DWORD *)SpinLock + 30);
    v144 = 8LL;
    v51 = InetFormatLocalSockAddrAtDispatchLevel(v49, (v50 & 8) != 0, *v47, v48);
    v52 = SpinLock[3];
    v53 = SpinLock[4];
    v54 = 28;
    v55 = *(_WORD *)(v52 + 24) == 23;
    v147 = v51;
    v56 = *((_DWORD *)SpinLock + 30);
    v57 = 28;
    v145 = v148;
    if ( !v55 )
      v57 = 16;
    v55 = (v56 & 8) == 0;
    v146 = 2LL;
    v58 = *((_WORD *)SpinLock + 59);
    v148[0] = v57;
    v148[1] = 0;
    v59 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v52 + 24),
            !v55,
            1,
            *(_BYTE **)(v53 + 16),
            *(_DWORD *)(v53 + 8),
            v58);
    v60 = SpinLock[3];
    WatchdogInformation.DpcTimeLimit = 184549376;
    WatchdogInformation.DpcTimeCount = 4;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 1LL;
    v61 = *(_WORD *)(v60 + 24);
    v151 = v59;
    v62 = *((_WORD *)SpinLock + 58);
    if ( v61 != 23 )
      v54 = 16;
    v149 = v152;
    LOWORD(v122) = __ROR2__(v62, 8);
    v153 = &v122;
    LOWORD(v121) = __ROR2__(*((_WORD *)SpinLock + 59), 8);
    v155 = &v121;
    v135 = off_14022C488;
    v150 = 2LL;
    v152[0] = v54;
    v152[1] = 0;
    v154 = 2LL;
    v156 = 2LL;
    v136 = *(unsigned __int16 *)off_14022C488;
    v138 = &unk_1401FC71F;
    v137 = 2;
    v139 = 88;
    v140 = 1;
    v120 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(
      qword_14022C4A0,
      (PCEVENT_DESCRIPTOR)&WatchdogInformation,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)&v135);
  }
  v7 = SpinLock + 4;
  *((_DWORD *)SpinLock + 30) |= 0x100000u;
  LOBYTE(v133) = 0;
  SpinLock[69] = (KSPIN_LOCK)&v133;
  v8 = SpinLock[4];
  LOWORD(v130) = 0;
  Argument2[1] = 0;
  v9 = SpinLock[3];
  v10 = *(_QWORD *)v8;
  *(_OWORD *)&v129.m256i_u64[2] = 0LL;
  v127 = 3;
  Argument2[0] = *(_WORD *)(v9 + 24);
  v11 = *(_QWORD *)(v10 + 16);
  *(_OWORD *)v129.m256i_i8 = 0LL;
  v128 = 5;
  *(__int64 *)((char *)v129.m256i_i64 + 4) = *(_QWORD *)v11;
  *(__int64 *)((char *)&v129.m256i_i64[1] + 4) = *(_QWORD *)(v8 + 16);
  v129.m256i_i32[5] = *((_DWORD *)SpinLock + 29);
  v129.m256i_i32[6] = *(_DWORD *)(v11 + 8);
  v129.m256i_i32[7] = *(_DWORD *)(v8 + 8);
  v130 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( (SpinLock[16] & 0x100) != 0 )
  {
    v20 = 0;
    v44 = BYTE1(*((_DWORD *)SpinLock + 202)) & 1;
    v120 = 0;
    v119 = v44;
    goto LABEL_18;
  }
  v12 = *((_BYTE *)SpinLock + 798);
  LOBYTE(v122) = *((_BYTE *)SpinLock + 796) < 0x40u;
  LOBYTE(v121) = (v12 & 0x20) != 0;
  if ( v6 < 0 )
  {
    v20 = v6;
    v120 = v6;
    goto LABEL_18;
  }
  v13 = *((_WORD *)SpinLock + 59);
  v14 = *v7;
  SpinLocka[0] = (PKSPIN_LOCK)SpinLock[113];
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v15 + 8;
LABEL_11:
    *v18 = DpcTimeCount;
    goto LABEL_12;
  }
  if ( !v16 )
  {
    *v15 = 3;
    v18 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_11;
  }
  v83 = v16 - 2;
  if ( !v83 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v18 = v15 + 4;
    goto LABEL_11;
  }
  if ( v83 == 1 )
  {
    ++v15[26];
    v18 = v15 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_11;
  }
LABEL_12:
  UserDataCounta = v13;
  v19 = SpinLocka[0];
  v120 = WfpAleAuthorizeConnectComplete(
           SpinLocka[0],
           UserDataCounta,
           *(_DWORD *)(v14 + 8),
           (__int64)&v122,
           (__int64)&v121,
           (__int64)&v119);
  v20 = v120;
  v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v21 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v22 = WatchdogInformation.DpcTimeCount;
      v23 = v21 + 8;
      v24 = v21 + 10;
      break;
    case 2:
      v23 = v21 + 4;
      v24 = v21 + 6;
      v22 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v21[26];
      v23 = v21 + 14;
      v22 = MEMORY[0xFFFFF78000000008];
      if ( !v21[26] )
        *v21 = 0;
      v24 = v21 + 16;
      break;
    default:
      goto LABEL_15;
  }
  *v24 += v22 - *v23;
LABEL_15:
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)&WatchdogInformation,
      (__int64)SpinLock,
      (__int64)v19,
      13,
      v20 >= 0,
      v20);
  }
LABEL_18:
  if ( v6 < 0 )
  {
    v25 = v6;
    v20 = v6;
  }
  else
  {
    if ( v20 < 0 )
    {
      if ( *v7 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
          if ( (byte_140236821 & 8) != 0 )
          {
            if ( (SpinLock[15] & 8) != 0 )
            {
              v89 = 23;
              LODWORD(v122) = 1;
              v90 = 23;
              v91 = 1;
            }
            else
            {
              v92 = SpinLock[3];
              v91 = 0;
              LODWORD(v122) = 0;
              v90 = *(_WORD *)(v92 + 24);
              v89 = v90;
            }
            v93 = (KSPIN_LOCK *)PsGetProcessId((PEPROCESS)SpinLock[106]);
            UserDatac = *((_WORD *)SpinLock + 59);
            v94 = *(_BYTE **)(*v7 + 16);
            UserDataCountd = *(_DWORD *)(*v7 + 8);
            v95 = *(_WORD *)(SpinLock[3] + 24);
            SpinLocka[0] = v93;
            v124 = (__int64)InetFormatSockAddrAtDispatchLevel(v95, v91, 1, v94, UserDataCountd, UserDatac);
            *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
            *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
            v96 = SOCKADDR_SIZE(v90);
            v97 = (__int64 *)*v7;
            v98 = *((_WORD *)SpinLock + 58);
            v99 = SpinLock[3];
            v100 = v96;
            v101 = *v97;
            v102 = SOCKADDR_SIZE(v89);
            v103 = PsGetProcessStartKey(SpinLock[106]);
            v104 = InetFormatLocalSockAddrAtDispatchLevel(v99, v122, v101, v98);
            v20 = v120;
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_TCB_FAILURE_V1,
              (const GUID *)&WatchdogInformation,
              v102,
              (__int64)v104,
              v100,
              v124,
              v120,
              (char)SpinLocka[0],
              0,
              (char)SpinLock,
              v103);
            v6 = v123;
          }
        }
      }
      else if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
        if ( (byte_140236821 & 8) != 0 )
        {
          v85 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v86 = SpinLock[106];
          v87 = v85;
          *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
          *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
          v88 = PsGetProcessStartKey(v86);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
            (const GUID *)&WatchdogInformation,
            0,
            0LL,
            0,
            0LL,
            v20,
            v87,
            0,
            (char)SpinLock,
            v88);
        }
      }
    }
    TcpTraceConnectionEstablishment(SpinLock, 1548LL);
    v25 = v20;
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_DWORD *)SpinLock + 202) ^= ((v119 << 8) ^ *((_DWORD *)SpinLock + 202)) & 0x100;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v26 = P;
  (*(void (__fastcall **)(_QWORD, _QWORD, PKSPIN_LOCK, __int64 (__fastcall **)()))P)(
    *((_QWORD *)P + 1),
    v25,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v28 = *((_WORD *)SpinLock + 64);
  if ( (v28 & 0x600) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236822 & 0x40) != 0 )
    {
      v105 = (v28 & 0x200) != 0;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v106 = L"normal-deferred";
      if ( !v105 )
        v106 = L"inspect-deferred";
      LODWORD(v117) = 0;
      LODWORD(UserData) = v26[86];
      McTemplateK0pzqqp_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        v27,
        (__int64)&WatchdogInformation,
        SpinLock,
        v106,
        UserData,
        v117,
        *((_QWORD *)v26 + 42));
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v26 + 35))(*((_QWORD *)v26 + 37), v25, *((_QWORD *)v26 + 43));
  }
  ExFreePoolWithTag(v26, 0x52436354u);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v6 >= 0 )
  {
    *((_DWORD *)SpinLock + 31) &= ~1u;
    TcpLeaveTcbDelivery(SpinLock, SpinLock + 69);
  }
  if ( v20 < 0 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236821 & 4) != 0 )
    {
      v107 = SpinLock[3];
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      LODWORD(UserData) = *(unsigned __int16 *)(v107 + 24);
      UserDataCount[0] = v20;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (const GUID *)&WatchdogInformation,
        (__int64)SpinLock,
        *(_QWORD *)UserDataCount,
        UserData);
    }
    TcpCloseTcb(SpinLock);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
