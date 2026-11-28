/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C00306EC
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C011D7E0 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0020ED8 (TcpipEvaluateTlFilter.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AAC00 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C011C388 (Template_qpqbqbqqq.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(unsigned __int16 *SpinLock, int a2, int a3)
{
  int updated; // r12d
  ADDRESS_FAMILY v6; // si
  KIRQL v7; // bl
  KSPIN_LOCK v8; // rcx
  char v9; // dl
  char v10; // dl
  char v11; // r8
  unsigned int *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  KSPIN_LOCK v15; // rbx
  int v16; // eax
  __int16 v17; // cx
  void *v18; // rcx
  KSPIN_LOCK v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  KSPIN_LOCK v22; // rax
  KSPIN_LOCK *v23; // rcx
  KSPIN_LOCK v24; // rdx
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 v27; // rcx
  KSPIN_LOCK v28; // r13
  __int64 v29; // r12
  __int64 v30; // rsi
  char v31; // di
  __int64 v32; // r14
  KSPIN_LOCK v33; // rax
  unsigned __int16 v34; // r12
  unsigned __int16 v35; // r14
  KIRQL v36; // di
  __int64 v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  bool v41; // zf
  _QWORD *PoolWithTag; // rax
  KIRQL v43; // bl
  unsigned __int16 v44; // r10
  __int64 v45; // r9
  KSPIN_LOCK v46; // r8
  ADDRESS_FAMILY *v47; // r10
  UCHAR v48; // al
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // r10
  __int64 v53; // rdx
  KIRQL v54; // al
  int v55; // ecx
  bool v56; // bl
  ADDRESS_FAMILY v57; // di
  ADDRESS_FAMILY v58; // r13
  int v59; // edx
  __int64 v60; // rax
  KSPIN_LOCK v61; // rcx
  __int64 v62; // rsi
  __int64 v63; // rbx
  UCHAR v64; // al
  __int64 v65; // rdx
  int v66; // edi
  __int64 v67; // r8
  UCHAR v68; // al
  __int64 v69; // r8
  KIRQL v70; // r13
  int v71; // ecx
  ADDRESS_FAMILY v72; // bx
  bool v73; // r14
  __int64 v74; // rdi
  UCHAR v75; // al
  __int64 v76; // rdx
  int v77; // ebx
  UCHAR v78; // al
  int v79; // ecx
  __int64 v80; // r8
  _DWORD *v81; // rbx
  int v82; // eax
  _QWORD *v83; // rdi
  __int64 DpcTimeCount; // rax
  int *v85; // rbx
  int v86; // eax
  _DWORD *v87; // rcx
  ULONG v88; // eax
  KIRQL v89; // r14
  ADDRESS_FAMILY v90; // r13
  int v91; // ecx
  ADDRESS_FAMILY v92; // bx
  bool v93; // si
  __int64 v94; // rdi
  UCHAR v95; // al
  __int64 v96; // rdx
  int v97; // ebx
  UCHAR v98; // al
  __int64 v99; // rdx
  int v100; // ecx
  KIRQL v101; // di
  KSPIN_LOCK *v102; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  KIRQL v104; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v105; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v106; // [rsp+64h] [rbp-9Ch]
  __int16 v107; // [rsp+68h] [rbp-98h]
  bool v108; // [rsp+68h] [rbp-98h]
  char v109; // [rsp+6Ch] [rbp-94h]
  _QWORD v110[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v111; // [rsp+90h] [rbp-70h]
  _QWORD v112[10]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v113[3]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v116[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v117[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v118[2]; // [rsp+158h] [rbp+58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v120[2]; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v121; // [rsp+190h] [rbp+90h] BYREF

  updated = a2;
  v6 = 23;
  if ( a2 < 0 )
    goto LABEL_40;
  v7 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock);
  KeLowerIrql(v7);
  if ( dword_1C01C00E4 )
    SpinLock[289] = SpinLock[289] & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                 *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                 ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                 (__int64)(SpinLock + 56),
                                                 (__int64)(SpinLock + 57),
                                                 *((PEPROCESS *)SpinLock + 75)) & 1) << 12);
  v8 = *((_QWORD *)SpinLock + 2);
  v9 = *((_BYTE *)SpinLock + 568);
  *((_BYTE *)SpinLock + 570) ^= (*((_BYTE *)SpinLock + 570) ^ (4 * (*(_BYTE *)(v8 + 156) != 0))) & 4;
  if ( (v9 & 8) == 0 )
    *((_BYTE *)SpinLock + 568) = v9 ^ (v9 ^ (16 * (*(_BYTE *)(v8 + 185) != 0))) & 0x10;
  v10 = *((_BYTE *)SpinLock + 568);
  if ( (v10 & 1) == 0 )
  {
    *((_DWORD *)SpinLock + 135) = *(_DWORD *)(v8 + 164);
    *((_DWORD *)SpinLock + 136) = *(_DWORD *)(v8 + 168);
  }
  v11 = *((_BYTE *)SpinLock + 567);
  if ( v11 >= 0 )
    *((_BYTE *)SpinLock + 569) ^= (*((_BYTE *)SpinLock + 569) ^ (*(_BYTE *)(v8 + 157) != 0)) & 1;
  *((_BYTE *)SpinLock + 567) = v11 & 0xF8;
  *((_BYTE *)SpinLock + 564) = *(_BYTE *)(v8 + 163);
  if ( *(_BYTE *)(v8 + 216) )
    SpinLock[278] = *(_WORD *)(v8 + 204);
  if ( *(_BYTE *)(v8 + 198) )
    *((_BYTE *)SpinLock + 568) = v10 & 0xFB;
  if ( dword_1C01C6D34 < 0 )
    SpinLock[276] |= 7u;
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v43 = KfRaiseIrql(2u);
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      v44 = 23;
    else
      v44 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v45 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v44,
      ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
      0,
      *(_QWORD *)v45,
      *(_DWORD *)(v45 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 59) + 130LL));
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v46 = *((_QWORD *)SpinLock + 59);
      v120[1] = 0LL;
      v120[0] = SpinLock;
      SOCKADDR_SIZE(*(_WORD *)(v46 + 156));
      v48 = SOCKADDR_SIZE(*v47);
      Template_qbqbqqqp(
        v50,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v120,
        v48,
        v52,
        v49,
        v51,
        updated,
        0,
        0,
        (char)SpinLock);
    }
    KeLowerIrql(v43);
  }
  v12 = (unsigned int *)*((_QWORD *)SpinLock + 82);
  if ( !v12 )
  {
    updated = -1073741251;
    goto LABEL_40;
  }
  if ( *v12 == 1634496585 )
  {
    v13 = v12[6];
  }
  else
  {
    if ( *v12 != 1701736521 )
    {
LABEL_94:
      updated = -1073741305;
      goto LABEL_40;
    }
    v13 = v12[9];
  }
  if ( v13 != 1 )
    goto LABEL_94;
  v14 = *v12;
  if ( (_DWORD)v14 == 1701736521 )
  {
    v14 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v12 + 1) + 32LL) )
      v14 = 3221226045LL;
    updated = v14;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, 1701736521LL, 1634496585LL)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
      {
        updated = -1073741634;
        v53 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v53 + 80);
        if ( (dword_1C01C6D38 & 2) == 0 )
          goto LABEL_40;
        v54 = KfRaiseIrql(2u);
        v104 = v54;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
          && (dword_1C01C6D38 & 2) != 0 )
        {
          v55 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          v56 = v55 != 0;
          if ( v55 )
            v57 = 23;
          else
            v57 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v108 = v55 != 0;
          if ( v55 )
            v58 = 23;
          else
            v58 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
          LOBYTE(v59) = v56;
          v60 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v59,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  SpinLock[57]);
          v61 = *((_QWORD *)SpinLock + 3);
          v62 = v60;
          v118[0] = SpinLock;
          v118[1] = 0LL;
          v63 = *(_QWORD *)(*(_QWORD *)v61 + 8LL);
          v64 = SOCKADDR_SIZE(v57);
          LOBYTE(v65) = v108;
          v66 = v64;
          InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v65, v67, SpinLock[56]);
          v68 = SOCKADDR_SIZE(v58);
          Template_qpqbqbqqq(*(_DWORD *)(v63 + 8), v68, (unsigned int)v118, 0, (char)SpinLock, v68, v69, v66, v62);
          v54 = v104;
          v6 = 23;
        }
        KeLowerIrql(v54);
      }
      if ( updated >= 0 )
      {
        v15 = *((_QWORD *)SpinLock + 79);
        if ( *(_DWORD *)(v15 + 24) == 6 )
        {
          v16 = *(_DWORD *)(v15 + 32);
          if ( (v16 & 0x10) == 0 )
          {
            *(_QWORD *)(v15 + 320) = SpinLock;
            if ( *((_QWORD *)SpinLock + 3) )
            {
              if ( (v16 & 0x100000) == 0 && (*(_BYTE *)(v15 + 296) & 1) != 0 )
                IppDereferenceLocalAddress(*(_QWORD *)(v15 + 432));
              if ( (*(_DWORD *)(v15 + 36) & 0x10) == 0 )
                *(_QWORD *)(v15 + 432) = **((_QWORD **)SpinLock + 3);
              *(_WORD *)(v15 + 42) = SpinLock[56];
              *(_QWORD *)(v15 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v15 + 44) = SpinLock[57];
              v17 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v15 + 40) != v17 )
                *(_WORD *)(v15 + 40) = v17;
            }
          }
        }
      }
    }
  }
LABEL_40:
  v18 = *(void **)(*((_QWORD *)SpinLock + 59) + 88LL);
  if ( v18 )
    ObfDereferenceObject(v18);
  v19 = *((_QWORD *)SpinLock + 59);
  v20 = *(_QWORD *)(v19 + 224);
  if ( v20 )
  {
    v21 = *(_QWORD *)(v19 + 232);
    v113[2] = 0LL;
    v113[1] = v20;
    v113[0] = *(_QWORD *)(v21 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 256LL))(v113);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v70 = KfRaiseIrql(2u);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v71 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v71 )
        v72 = 23;
      else
        v72 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v73 = v71 != 0;
      if ( !v71 )
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v74 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v116[0] = SpinLock;
      v116[1] = 0LL;
      v75 = SOCKADDR_SIZE(v72);
      LOBYTE(v76) = v73;
      v77 = v75;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v76, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v78 = SOCKADDR_SIZE(v6);
      Template_pqbqbqq(
        v79,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v116,
        (_DWORD)SpinLock,
        v78,
        v80,
        v77,
        v74,
        0,
        0);
    }
    KeLowerIrql(v70);
  }
  v22 = *((_QWORD *)SpinLock + 59);
  v23 = *(KSPIN_LOCK **)(v22 + 64);
  if ( v23 )
  {
    if ( !*(_BYTE *)(v22 + 80) )
      TcpCloseEndpoint(v23);
    v24 = *((_QWORD *)SpinLock + 59);
    if ( *(_BYTE *)(v24 + 81) == 1 )
    {
      v25 = *(_QWORD *)(v24 + 64);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v25 + 120);
        }
        else
        {
          *(_QWORD *)(v25 + 120) = 0LL;
          TcpCleanupEndpointWorkQueueRoutine();
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 59);
  v27 = *(_QWORD *)(result + 72);
  if ( v27 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v27);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 79) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v28 = *((_QWORD *)SpinLock + 3);
    v29 = 0LL;
    v30 = *((_QWORD *)SpinLock + 79);
    v31 = 0;
    v32 = *(_QWORD *)v28;
    v109 = (*((_DWORD *)SpinLock + 145) & 0x80) != 0;
    v106 = SpinLock[57];
    v105 = SpinLock[56];
    v33 = *((_QWORD *)SpinLock + 2);
    LOWORD(v112[0]) = 0;
    v107 = *(_WORD *)(v33 + 24);
    v111 = *(_QWORD *)(v28 + 16);
    memset(&v112[1], 0, 0x40uLL);
    memset(v110, 0, sizeof(v110));
    if ( *(_DWORD *)(v30 + 612) == EQoSPolicyEpoch )
    {
LABEL_54:
      v34 = v105;
      v35 = v106;
      goto LABEL_55;
    }
    v36 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01C32A8);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01C32A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v115);
      _InterlockedIncrement(&dword_1C01C32A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
    }
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01C32A8);
      KeLowerIrql(v36);
      v31 = 0;
      *(_DWORD *)(v30 + 612) = EQoSPolicyEpoch;
      goto LABEL_54;
    }
    _InterlockedDecrement(&dword_1C01C32A8);
    if ( (*(_DWORD *)(v30 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(v30);
    v37 = *(_QWORD *)(v30 + 440) + 8LL;
    v38 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v30 + 448) + 104LL) + 8LL);
    if ( (*(_DWORD *)(v30 + 608) & 0x40000000) != 0 )
      v29 = v30 + 624;
    v39 = 0;
    if ( v32 )
    {
      v40 = *(_QWORD *)(v32 + 8);
      v112[1] = *(_QWORD *)(v40 + 16);
      v39 = *(_DWORD *)(v40 + 48);
    }
    else
    {
      v112[1] = 0LL;
    }
    LODWORD(v112[2]) = v39;
    v112[8] = v29;
    v34 = v105;
    LOWORD(v112[0]) = 127;
    WORD2(v112[2]) = v107;
    v112[4] = v32;
    v35 = v106;
    v112[6] = v37;
    v112[5] = v111;
    HIWORD(v112[2]) = v105;
    LOWORD(v112[3]) = v106;
    HIDWORD(v112[3]) = 6;
    v112[7] = v38;
    EQoSPolicyFindExactMatch(v112, v110);
    if ( v110[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 592), &LockHandle);
      while ( *(_DWORD *)(v30 + 600) )
        ;
      v41 = *(_QWORD *)(v30 + 616) == 0LL;
      *(_DWORD *)(v30 + 612) = v110[3];
      if ( v41 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
        *(_QWORD *)(v30 + 616) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v36);
          EQoSDereferenceQoSProfile(v110[1]);
          EQoSDereferenceQoSFlow(v110[2]);
          goto LABEL_80;
        }
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v30 + 616) + 8LL) = *(_OWORD *)&v110[1];
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v30 + 612) = v110[3];
    }
    KeLowerIrql(v36);
LABEL_80:
    v31 = 0;
LABEL_55:
    _InterlockedOr((volatile signed __int32 *)(v30 + 608), 0x80u);
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_56;
    v81 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v82 = *v81;
    if ( *v81 )
    {
      switch ( v82 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v83 = v81 + 20;
LABEL_138:
          *v83 = DpcTimeCount;
          goto LABEL_139;
        case 2:
          v83 = v81 + 16;
          break;
        case 3:
          ++v81[26];
          v83 = v81 + 2;
          break;
        default:
LABEL_139:
          v31 = 1;
LABEL_56:
          updated = WfpAleAuthorizeConnect(
                      v30,
                      *(_QWORD *)v28,
                      v34,
                      *(unsigned int **)(v28 + 16),
                      v35,
                      (_DWORD *)v28,
                      Process,
                      (__int64)SpinLock,
                      v109,
                      (__int64)(SpinLock + 266));
          if ( !v31 )
            goto LABEL_57;
          v85 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v86 = *v85;
          if ( *v85 == 1 )
          {
            memset(&v121, 0, sizeof(v121));
            KeQueryDpcWatchdogInformation(&v121);
            v88 = v121.DpcTimeCount;
            v87 = v85 + 20;
          }
          else if ( v86 == 2 )
          {
            v87 = v85 + 16;
            v88 = MEMORY[0xFFFFF78000000008];
          }
          else
          {
            if ( v86 != 3 )
              goto LABEL_57;
            --v85[26];
            v87 = v85 + 2;
            v88 = MEMORY[0xFFFFF78000000008];
            if ( !v85[26] )
              *v85 = 0;
          }
          v87[2] += v88 - *v87;
LABEL_57:
          if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v89 = KfRaiseIrql(2u);
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v90 = 23;
              v91 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
              if ( v91 )
                v92 = 23;
              else
                v92 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v93 = v91 != 0;
              if ( !v91 )
                v90 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v94 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                      ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                      *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                      SpinLock[57]);
              v117[0] = SpinLock;
              v117[1] = 0LL;
              v95 = SOCKADDR_SIZE(v92);
              LOBYTE(v96) = v93;
              v97 = v95;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v96,
                **((_QWORD **)SpinLock + 3),
                SpinLock[56]);
              v98 = SOCKADDR_SIZE(v90);
              Template_qbqbqqqp(
                v100,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                (unsigned int)v117,
                v98,
                v99,
                v97,
                v94,
                updated,
                0,
                0,
                (char)SpinLock);
            }
            KeLowerIrql(v89);
          }
          if ( updated == 259 )
          {
            v101 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( (SpinLock[60] & 1) != 0 )
            {
              v102 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 116));
              KeAcquireSpinLockAtDpcLevel(v102);
              KeReleaseSpinLockFromDpcLevel(v102);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v101);
          }
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
          {
            if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
            {
              result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
            }
            else
            {
              *((_QWORD *)SpinLock + 60) = 0LL;
              result = TcpCleanupTcbWorkQueueRoutine(SpinLock + 240);
            }
          }
          goto LABEL_60;
      }
    }
    else
    {
      *v81 = 3;
      memset(v81 + 14, 0, 0x30uLL);
      v83 = v81 + 2;
      memset(v81 + 2, 0, 0x30uLL);
      v81[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_138;
  }
LABEL_60:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
