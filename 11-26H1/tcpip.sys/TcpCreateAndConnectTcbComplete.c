/*
 * XREFs of TcpCreateAndConnectTcbComplete
 * Callers:
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 *     TcpTraceConnectionEstablishment
 *     WfpAleAuthorizeConnectComplete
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
  unsigned __int16 v13; // r12
  unsigned __int16 v14; // r13
  KSPIN_LOCK v15; // rsi
  int *v16; // rdi
  int v17; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v19; // rax
  PKSPIN_LOCK v20; // r12
  int v21; // esi
  _DWORD *v22; // rdi
  ULONG LowPart; // eax
  _DWORD *v24; // rcx
  _DWORD *v25; // rdi
  unsigned int v26; // r14d
  _DWORD *v27; // rdi
  __int64 v28; // rdx
  __int16 v29; // cx
  ADDRESS_FAMILY v30; // di
  ADDRESS_FAMILY v31; // si
  char v32; // r15
  KSPIN_LOCK *ProcessId; // rax
  const IN_ADDR *v34; // r9
  __int16 v35; // cx
  UCHAR v36; // al
  __int64 *v37; // rcx
  USHORT v38; // r15
  __int64 v39; // r14
  int v40; // r13d
  __int64 v41; // rsi
  int v42; // r12d
  char ProcessStartKey; // di
  IN_ADDR *v44; // rax
  unsigned __int8 v45; // al
  _KTHREAD *v46; // rcx
  unsigned int ThreadId; // eax
  __int64 *v48; // r8
  USHORT v49; // r9
  __int64 v50; // rcx
  int v51; // eax
  IN_ADDR *v52; // rax
  KSPIN_LOCK v53; // r10
  KSPIN_LOCK v54; // r9
  int v55; // edi
  bool v56; // zf
  int v57; // ecx
  int v58; // eax
  USHORT v59; // cx
  IN_ADDR *v60; // rax
  KSPIN_LOCK v61; // rcx
  __int16 v62; // dx
  __int16 v63; // ax
  unsigned __int8 v64; // al
  ADDRESS_FAMILY *v65; // rsi
  char v66; // r14
  int v67; // edi
  KSPIN_LOCK v68; // rax
  char v69; // r14
  ADDRESS_FAMILY v70; // si
  ADDRESS_FAMILY v71; // di
  HANDLE v72; // rax
  KSPIN_LOCK v73; // r9
  int v74; // ecx
  const IN_ADDR *v75; // r9
  UCHAR v76; // al
  USHORT v77; // r15
  __int64 v78; // r14
  int v79; // r13d
  __int64 v80; // rsi
  int v81; // r12d
  char v82; // di
  IN_ADDR *v83; // rax
  int v84; // ecx
  KSPIN_LOCK v85; // rax
  unsigned __int8 v86; // al
  _KPROCESS *v87; // rcx
  char v88; // di
  char v89; // al
  ADDRESS_FAMILY v90; // di
  ADDRESS_FAMILY v91; // si
  char v92; // r15
  KSPIN_LOCK v93; // rax
  KSPIN_LOCK *v94; // rax
  const IN_ADDR *v95; // r9
  __int16 v96; // cx
  UCHAR v97; // al
  __int64 *v98; // rcx
  USHORT v99; // r15
  __int64 v100; // r14
  int v101; // r13d
  __int64 v102; // rsi
  int v103; // r12d
  char v104; // di
  IN_ADDR *v105; // rax
  bool v106; // cf
  const wchar_t *v107; // rcx
  KSPIN_LOCK v108; // rax
  ULONG UserDataCount[2]; // [rsp+28h] [rbp-E0h]
  unsigned __int16 UserDataCounta; // [rsp+28h] [rbp-E0h]
  SCOPE_ID UserDataCountb; // [rsp+28h] [rbp-E0h]
  SCOPE_ID UserDataCountc; // [rsp+28h] [rbp-E0h]
  SCOPE_ID UserDataCountd; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D8h]
  USHORT UserDataa; // [rsp+30h] [rbp-D8h]
  USHORT UserDatab; // [rsp+30h] [rbp-D8h]
  USHORT UserDatac; // [rsp+30h] [rbp-D8h]
  __int64 v118; // [rsp+38h] [rbp-D0h]
  __int64 v119; // [rsp+40h] [rbp-C8h]
  char v120; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v121; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v122; // [rsp+6Ch] [rbp-9Ch]
  __int64 v123; // [rsp+70h] [rbp-98h] BYREF
  __int64 v124; // [rsp+78h] [rbp-90h] BYREF
  int v125; // [rsp+80h] [rbp-88h]
  __int64 v126; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  _WORD Argument2[2]; // [rsp+98h] [rbp-70h] BYREF
  int v129; // [rsp+9Ch] [rbp-6Ch]
  int v130; // [rsp+A0h] [rbp-68h]
  __m256i v131; // [rsp+A4h] [rbp-64h]
  int v132; // [rsp+C4h] [rbp-44h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-40h] BYREF
  PKSPIN_LOCK SpinLocka[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v135; // [rsp+F0h] [rbp-18h] BYREF
  char v136; // [rsp+100h] [rbp-8h]
  _EVENT_DATA_DESCRIPTOR v137; // [rsp+108h] [rbp+0h] BYREF
  void *v138; // [rsp+118h] [rbp+10h]
  int v139; // [rsp+120h] [rbp+18h]
  int v140; // [rsp+124h] [rbp+1Ch]
  __int64 *v141; // [rsp+128h] [rbp+20h]
  __int64 v142; // [rsp+130h] [rbp+28h]
  PKSPIN_LOCK *v143; // [rsp+138h] [rbp+30h]
  __int64 v144; // [rsp+140h] [rbp+38h]
  _DWORD *v145; // [rsp+148h] [rbp+40h]
  __int64 v146; // [rsp+150h] [rbp+48h]
  IN_ADDR *v147; // [rsp+158h] [rbp+50h]
  _DWORD v148[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v149; // [rsp+168h] [rbp+60h]
  __int64 v150; // [rsp+170h] [rbp+68h]
  IN_ADDR *v151; // [rsp+178h] [rbp+70h]
  _DWORD v152[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v153; // [rsp+188h] [rbp+80h]
  __int64 v154; // [rsp+190h] [rbp+88h]
  __int64 *v155; // [rsp+198h] [rbp+90h]
  __int64 v156; // [rsp+1A0h] [rbp+98h]

  v2 = (ADDRESS_FAMILY *)SpinLock[85];
  SpinLock[85] = 0LL;
  v136 = 0;
  v121 = 0;
  v4 = *((unsigned int *)SpinLock + 168);
  v135 = 0LL;
  v5 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v4);
  v6 = a2;
  v125 = a2;
  P = v2;
  KeAcquireSpinLockAtDpcLevel(v5);
  RtlDeleteElementGenericTableBasicAvl((__int64)(v5 + 2), (__int64)(v2 + 8));
  KeReleaseSpinLockFromDpcLevel(v5);
  if ( v6 < 0 )
  {
    v7 = SpinLock + 4;
    if ( SpinLock[4] )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      {
        goto LABEL_7;
      }
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (unk_140236821 & 8) == 0 )
      {
        goto LABEL_7;
      }
      if ( (SpinLock[15] & 8) != 0 )
      {
        v30 = 23;
        v122 = 1;
        v31 = 23;
        v32 = 1;
      }
      else
      {
        v85 = SpinLock[3];
        v32 = 0;
        v122 = 0;
        v31 = *(_WORD *)(v85 + 24);
        v30 = v31;
      }
      ProcessId = (KSPIN_LOCK *)PsGetProcessId((PEPROCESS)SpinLock[106]);
      UserDataa = *((_WORD *)SpinLock + 59);
      v34 = *(const IN_ADDR **)(*v7 + 16);
      UserDataCountb.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*v7 + 8);
      v35 = *(_WORD *)(SpinLock[3] + 24);
      SpinLocka[0] = ProcessId;
      v126 = (__int64)InetFormatSockAddrAtDispatchLevel(v35, v32, 1, v34, UserDataCountb, UserDataa);
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v36 = SOCKADDR_SIZE(v31);
      v37 = (__int64 *)*v7;
      v38 = *((_WORD *)SpinLock + 58);
      v39 = SpinLock[3];
      v40 = v36;
      v41 = *v37;
      v42 = SOCKADDR_SIZE(v30);
      ProcessStartKey = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
      v44 = InetFormatLocalSockAddrAtDispatchLevel(v39, v122, v41, v38);
      v6 = v125;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        (const GUID *)&WatchdogInformation,
        v42,
        (__int64)v44,
        v40,
        v126,
        v125,
        (char)SpinLocka[0],
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    else
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      {
        goto LABEL_7;
      }
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (unk_140236821 & 8) == 0 )
      {
        goto LABEL_7;
      }
      v64 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v65 = v2 + 92;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      v66 = v64;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v67 = SOCKADDR_SIZE(*v65);
      v120 = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        (const GUID *)&WatchdogInformation,
        0,
        0LL,
        v67,
        (__int64)v65,
        v6,
        v66,
        0,
        (char)SpinLock,
        v120);
    }
    v7 = SpinLock + 4;
    goto LABEL_7;
  }
  SpinLock[13] = *((_QWORD *)v2 + 15);
  SpinLock[12] = *((_QWORD *)v2 + 14);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)SpinLocka = 0LL;
    if ( (unk_140236821 & 4) != 0 )
    {
      if ( (SpinLock[15] & 8) != 0 )
      {
        v71 = 23;
        v122 = 1;
        v70 = 23;
        v69 = 1;
      }
      else
      {
        v68 = SpinLock[3];
        v69 = 0;
        v122 = 0;
        v70 = *(_WORD *)(v68 + 24);
        v71 = v70;
      }
      v72 = PsGetProcessId((PEPROCESS)SpinLock[106]);
      v73 = SpinLock[4];
      UserDatab = *((_WORD *)SpinLock + 59);
      v74 = *(_DWORD *)(v73 + 8);
      v75 = *(const IN_ADDR **)(v73 + 16);
      UserDataCountc.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v74;
      LOWORD(v74) = *(_WORD *)(SpinLock[3] + 24);
      v124 = (__int64)v72;
      v126 = (__int64)InetFormatSockAddrAtDispatchLevel(v74, v69, 1, v75, UserDataCountc, UserDatab);
      SpinLocka[1] = 0LL;
      SpinLocka[0] = SpinLock;
      v76 = SOCKADDR_SIZE(v70);
      v77 = *((_WORD *)SpinLock + 58);
      v78 = SpinLock[3];
      v79 = v76;
      v80 = *(_QWORD *)SpinLock[4];
      v81 = SOCKADDR_SIZE(v71);
      v82 = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
      v83 = InetFormatLocalSockAddrAtDispatchLevel(v78, v122, v80, v77);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_COMPLETE_V1,
        (const GUID *)SpinLocka,
        v81,
        (__int64)v83,
        v79,
        v126,
        0,
        v124,
        0,
        (char)SpinLock,
        v82);
      v6 = v125;
      v2 = (ADDRESS_FAMILY *)P;
    }
  }
  if ( (unsigned int)dword_14022C480 > 4 && (byte_14022C490 & 1) != 0 && (qword_14022C498 & 1) == qword_14022C498 )
  {
    v126 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    v46 = (_KTHREAD *)*((_QWORD *)v2 + 11);
    v141 = &v126;
    v142 = 8LL;
    if ( v46 )
    {
      ThreadId = (unsigned int)PsGetThreadId(v46);
    }
    else
    {
      ThreadId = 0;
    }
    v48 = (__int64 *)SpinLock[4];
    v49 = *((_WORD *)SpinLock + 58);
    v50 = SpinLock[3];
    SpinLocka[0] = (PKSPIN_LOCK)ThreadId;
    v143 = SpinLocka;
    v51 = *((_DWORD *)SpinLock + 30);
    v144 = 8LL;
    v52 = InetFormatLocalSockAddrAtDispatchLevel(v50, (v51 & 8) != 0, *v48, v49);
    v53 = SpinLock[3];
    v54 = SpinLock[4];
    v55 = 28;
    v56 = *(_WORD *)(v53 + 24) == 23;
    v147 = v52;
    v57 = *((_DWORD *)SpinLock + 30);
    v58 = 28;
    v145 = v148;
    if ( !v56 )
    {
      v58 = 16;
    }
    v56 = (v57 & 8) == 0;
    v146 = 2LL;
    v59 = *((_WORD *)SpinLock + 59);
    v148[0] = v58;
    v148[1] = 0;
    v60 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v53 + 24),
            !v56,
            1,
            *(const IN_ADDR **)(v54 + 16),
            *(SCOPE_ID *)(v54 + 8),
            v59);
    v61 = SpinLock[3];
    WatchdogInformation.DpcTimeLimit = 184549376;
    WatchdogInformation.DpcTimeCount = 4;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 1LL;
    v62 = *(_WORD *)(v61 + 24);
    v151 = v60;
    v63 = *((_WORD *)SpinLock + 58);
    if ( v62 != 23 )
    {
      v55 = 16;
    }
    v149 = v152;
    LOWORD(v124) = __ROR2__(v63, 8);
    v153 = &v124;
    LOWORD(v123) = __ROR2__(*((_WORD *)SpinLock + 59), 8);
    v155 = &v123;
    v137.Ptr = (ULONGLONG)off_14022C488;
    v150 = 2LL;
    v152[0] = v55;
    v152[1] = 0;
    v154 = 2LL;
    v156 = 2LL;
    v137.Size = *(unsigned __int16 *)off_14022C488;
    v138 = &unk_1401FC71F;
    v137.Reserved = 2;
    v139 = 88;
    v140 = 1;
    v122 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_14022C4A0, (PCEVENT_DESCRIPTOR)&WatchdogInformation, 0LL, 0LL, 0xAu, &v137);
  }
  v7 = SpinLock + 4;
  *((_DWORD *)SpinLock + 30) |= 0x100000u;
  LOBYTE(v135) = 0;
  SpinLock[69] = (KSPIN_LOCK)&v135;
  v8 = SpinLock[4];
  LOWORD(v132) = 0;
  Argument2[1] = 0;
  v9 = SpinLock[3];
  v10 = *(_QWORD *)v8;
  *(_OWORD *)&v131.m256i_u64[2] = 0LL;
  v129 = 3;
  Argument2[0] = *(_WORD *)(v9 + 24);
  v11 = *(_QWORD *)(v10 + 16);
  *(_OWORD *)v131.m256i_i8 = 0LL;
  v130 = 5;
  *(__int64 *)((char *)v131.m256i_i64 + 4) = *(_QWORD *)v11;
  *(__int64 *)((char *)&v131.m256i_i64[1] + 4) = *(_QWORD *)(v8 + 16);
  v131.m256i_i32[5] = *((_DWORD *)SpinLock + 29);
  v131.m256i_i32[6] = *(_DWORD *)(v11 + 8);
  v131.m256i_i32[7] = *(_DWORD *)(v8 + 8);
  v132 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( (SpinLock[16] & 0x100) != 0 )
  {
    v21 = 0;
    v45 = BYTE1(*((_DWORD *)SpinLock + 202)) & 1;
    v122 = 0;
    v121 = v45;
    goto LABEL_18;
  }
  v12 = *((_BYTE *)SpinLock + 798);
  LOBYTE(v124) = *((_BYTE *)SpinLock + 796) < 0x40u;
  LOBYTE(v123) = (v12 & 0x20) != 0;
  if ( v6 < 0 )
  {
    v21 = v6;
    v122 = v6;
    goto LABEL_18;
  }
  v13 = *((_WORD *)SpinLock + 59);
  v14 = *((_WORD *)SpinLock + 58);
  v15 = *v7;
  SpinLocka[0] = (PKSPIN_LOCK)SpinLock[113];
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = v16 + 8;
LABEL_11:
    *v19 = DpcTimeCount;
    goto LABEL_12;
  }
  if ( !v17 )
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_11;
  }
  v84 = v17 - 2;
  if ( !v84 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v19 = v16 + 4;
    goto LABEL_11;
  }
  if ( v84 == 1 )
  {
    ++v16[26];
    v19 = v16 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_11;
  }
LABEL_12:
  UserDataCounta = v13;
  v20 = SpinLocka[0];
  v122 = WfpAleAuthorizeConnectComplete(
           (__int64)SpinLocka[0],
           *(_QWORD *)v15,
           v14,
           *(unsigned int **)(v15 + 16),
           UserDataCounta,
           *(_DWORD *)(v15 + 8),
           &v124,
           (__int64)&v123,
           &v121);
  v21 = v122;
  v22 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v22 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v24 = v22 + 8;
      v25 = v22 + 10;
      break;
    case 2:
      v24 = v22 + 4;
      v25 = v22 + 6;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v22[26];
      v24 = v22 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v22[26] )
      {
        *v22 = 0;
      }
      v25 = v22 + 16;
      break;
    default:
      goto LABEL_15;
  }
  *v25 += LowPart - *v24;
LABEL_15:
  if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
  {
    LODWORD(v119) = v21;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
    LODWORD(v118) = v21 >= 0;
    LODWORD(UserData) = 13;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation,
      SpinLock,
      v20,
      UserData,
      v118,
      v119);
  }
LABEL_18:
  if ( v6 < 0 )
  {
    v26 = v6;
    v21 = v6;
  }
  else
  {
    if ( v21 < 0 )
    {
      if ( *v7 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
          if ( (unk_140236821 & 8) != 0 )
          {
            if ( (SpinLock[15] & 8) != 0 )
            {
              v90 = 23;
              LODWORD(v124) = 1;
              v91 = 23;
              v92 = 1;
            }
            else
            {
              v93 = SpinLock[3];
              v92 = 0;
              LODWORD(v124) = 0;
              v91 = *(_WORD *)(v93 + 24);
              v90 = v91;
            }
            v94 = (KSPIN_LOCK *)PsGetProcessId((PEPROCESS)SpinLock[106]);
            UserDatac = *((_WORD *)SpinLock + 59);
            v95 = *(const IN_ADDR **)(*v7 + 16);
            UserDataCountd.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*v7 + 8);
            v96 = *(_WORD *)(SpinLock[3] + 24);
            SpinLocka[0] = v94;
            v126 = (__int64)InetFormatSockAddrAtDispatchLevel(v96, v92, 1, v95, UserDataCountd, UserDatac);
            *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
            *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
            v97 = SOCKADDR_SIZE(v91);
            v98 = (__int64 *)*v7;
            v99 = *((_WORD *)SpinLock + 58);
            v100 = SpinLock[3];
            v101 = v97;
            v102 = *v98;
            v103 = SOCKADDR_SIZE(v90);
            v104 = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
            v105 = InetFormatLocalSockAddrAtDispatchLevel(v100, v124, v102, v99);
            v21 = v122;
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_TCB_FAILURE_V1,
              (const GUID *)&WatchdogInformation,
              v103,
              (__int64)v105,
              v101,
              v126,
              v122,
              (char)SpinLocka[0],
              0,
              (char)SpinLock,
              v104);
            v6 = v125;
          }
        }
      }
      else if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
        if ( (unk_140236821 & 8) != 0 )
        {
          v86 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v87 = (_KPROCESS *)SpinLock[106];
          v88 = v86;
          *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
          *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
          v89 = PsGetProcessStartKey(v87);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
            (const GUID *)&WatchdogInformation,
            0,
            0LL,
            0,
            0LL,
            v21,
            v88,
            0,
            (char)SpinLock,
            v89);
        }
      }
    }
    TcpTraceConnectionEstablishment((__int64)SpinLock, 0x60Cu);
    v26 = v21;
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_DWORD *)SpinLock + 202) ^= ((v121 << 8) ^ *((_DWORD *)SpinLock + 202)) & 0x100;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v27 = P;
  (*(void (__fastcall **)(_QWORD, _QWORD, PKSPIN_LOCK, __int64 (__fastcall **)()))P)(
    *((_QWORD *)P + 1),
    v26,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v29 = *((_WORD *)SpinLock + 64);
  if ( (v29 & 0x600) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236822 & 0x40) != 0 )
    {
      v106 = (v29 & 0x200) != 0;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      v107 = L"normal-deferred";
      if ( !v106 )
      {
        v107 = L"inspect-deferred";
      }
      LODWORD(v118) = 0;
      LODWORD(UserData) = v27[86];
      McTemplateK0pzqqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v28,
        (const GUID *)&WatchdogInformation,
        SpinLock,
        v107,
        UserData,
        v118,
        *((_QWORD *)v27 + 42));
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v27 + 35))(*((_QWORD *)v27 + 37), v26, *((_QWORD *)v27 + 43));
  }
  ExFreePoolWithTag(v27, 'RCcT');
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v6 >= 0 )
  {
    *((_DWORD *)SpinLock + 31) &= ~1u;
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, SpinLock + 69, 0);
  }
  if ( v21 < 0 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock, v21, 0, 0xBu);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 4) != 0 )
    {
      v108 = SpinLock[3];
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      LODWORD(UserData) = *(unsigned __int16 *)(v108 + 24);
      UserDataCount[0] = v21;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (const GUID *)&WatchdogInformation,
        SpinLock,
        *(_QWORD *)UserDataCount,
        UserData);
    }
    TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
