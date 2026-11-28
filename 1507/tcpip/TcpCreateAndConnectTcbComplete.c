/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0047D9C
 * Callers:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00A9A70 (TcpResumeLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     TcpCloseTcb @ 0x1C011CE14 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011D484 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  KSPIN_LOCK v2; // rdi
  __int64 v3; // rax
  KSPIN_LOCK *v6; // rbx
  int v7; // ecx
  ADDRESS_FAMILY v8; // r13
  KSPIN_LOCK v9; // rdx
  KSPIN_LOCK v10; // rax
  __int64 v11; // r8
  __int64 *v12; // rcx
  _DWORD *v13; // rcx
  KSPIN_LOCK v14; // rsi
  _DWORD *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v18; // rdi
  int v19; // esi
  ULONG CurrentProcessorNumber; // eax
  int *v21; // rbx
  int v22; // eax
  ULONG v23; // eax
  void (__fastcall *v24)(__int64, _DWORD *, __int64, _QWORD); // rbx
  int v25; // ebx
  unsigned __int8 v26; // cl
  KSPIN_LOCK v27; // rdi
  KSPIN_LOCK v28; // r9
  __int16 v29; // ax
  char v30; // cl
  __int64 v31; // r8
  _DWORD **v32; // r9
  __int64 v33; // rcx
  _DWORD *v34; // rdx
  int v35; // ecx
  bool v36; // di
  ADDRESS_FAMILY v37; // bx
  unsigned __int8 ProcessId; // al
  int v39; // edx
  char v40; // si
  __int64 v41; // rdi
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // ebx
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ecx
  int v48; // ecx
  ADDRESS_FAMILY v49; // bx
  ADDRESS_FAMILY v50; // si
  __int64 v51; // rdi
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // ebx
  UCHAR v55; // al
  __int64 v56; // rdx
  int v57; // ecx
  KSPIN_LOCK v58; // r9
  int v59; // ecx
  ADDRESS_FAMILY v60; // bx
  __int64 v61; // rdi
  UCHAR v62; // al
  __int64 v63; // rdx
  int v64; // ebx
  UCHAR v65; // al
  int v66; // ecx
  __int64 v67; // r8
  _QWORD *v68; // rdx
  __int64 v69; // r13
  __int64 v70; // rdi
  __int16 v71; // ax
  char v72; // cl
  __int16 v73; // ax
  _DWORD *v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // rdx
  __int64 v77; // r13
  int v78; // ecx
  __int64 v79; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v80; // [rsp+60h] [rbp-A0h] BYREF
  int v81; // [rsp+64h] [rbp-9Ch]
  int v82; // [rsp+68h] [rbp-98h]
  _DWORD v83[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v84; // [rsp+80h] [rbp-80h]
  __int16 v85; // [rsp+82h] [rbp-7Eh]
  __int16 v86; // [rsp+84h] [rbp-7Ch]
  __int16 v87; // [rsp+86h] [rbp-7Ah]
  __int16 v88; // [rsp+88h] [rbp-78h]
  __int16 v89; // [rsp+8Ah] [rbp-76h]
  unsigned int v90; // [rsp+8Ch] [rbp-74h]
  __int16 v91; // [rsp+90h] [rbp-70h]
  __int16 v92; // [rsp+92h] [rbp-6Eh]
  int v93; // [rsp+94h] [rbp-6Ch]
  __int64 v94; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v96; // [rsp+A8h] [rbp-58h]
  __int16 Argument2[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v98; // [rsp+B4h] [rbp-4Ch]
  int v99; // [rsp+B8h] [rbp-48h]
  __int64 v100; // [rsp+C0h] [rbp-40h]
  __int64 v101; // [rsp+C8h] [rbp-38h]
  __int16 v102; // [rsp+D0h] [rbp-30h]
  __int16 v103; // [rsp+D2h] [rbp-2Eh]
  int v104; // [rsp+D4h] [rbp-2Ch]
  int v105; // [rsp+D8h] [rbp-28h]
  int v106; // [rsp+DCh] [rbp-24h]
  _DWORD v107[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v108[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v109; // [rsp+108h] [rbp+8h]
  __int16 v110; // [rsp+10Ah] [rbp+Ah]
  __int16 v111; // [rsp+10Ch] [rbp+Ch]
  __int16 v112; // [rsp+10Eh] [rbp+Eh]
  __int16 v113; // [rsp+110h] [rbp+10h]
  __int16 v114; // [rsp+112h] [rbp+12h]
  unsigned int v115; // [rsp+114h] [rbp+14h]
  __int16 v116; // [rsp+118h] [rbp+18h]
  __int16 v117; // [rsp+11Ah] [rbp+1Ah]
  int v118; // [rsp+11Ch] [rbp+1Ch]
  __int64 v119; // [rsp+120h] [rbp+20h]
  _QWORD v120[2]; // [rsp+130h] [rbp+30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+140h] [rbp+40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v122; // [rsp+158h] [rbp+58h] BYREF
  __int128 v123; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v124[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v125[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v126[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v127[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v128; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = *((_QWORD *)SpinLock + 59);
  v3 = SpinLock[116];
  *((_QWORD *)SpinLock + 59) = 0LL;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v3);
  v80 = 0;
  v96 = v2;
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)a2);
  v8 = 23;
  LOBYTE(v7) = 0x80;
  if ( a2 < 0 )
  {
    v28 = *((_QWORD *)SpinLock + 3);
    if ( v28 )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v48 = (SpinLock[29] >> 4) & 1;
        if ( v48 )
          v49 = 23;
        else
          v49 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v81 = v48 != 0;
        if ( v48 )
          v50 = 23;
        else
          v50 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v51 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v48 != 0,
                1,
                *(_QWORD *)(v28 + 16),
                *(_DWORD *)(v28 + 8),
                *((_WORD *)SpinLock + 57));
        v126[0] = SpinLock;
        v126[1] = 0LL;
        v52 = SOCKADDR_SIZE(v49);
        LOBYTE(v53) = v81;
        v54 = v52;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v53,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v55 = SOCKADDR_SIZE(v50);
        Template_qbqbqqqp(
          v57,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v126,
          v55,
          v56,
          v54,
          v51,
          a2,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01C00E4 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v124[1] = 0LL;
      v124[0] = SpinLock;
      Template_qbqbqqqp(
        v7,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v124,
        0,
        0LL,
        0,
        0LL,
        a2,
        0,
        0,
        (char)SpinLock);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v2 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v2 + 112);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v35 = (SpinLock[29] >> 4) & 1;
      v36 = v35 != 0;
      if ( v35 )
        v37 = 23;
      else
        v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v82 = v35 != 0;
      if ( v35 )
        v81 = 23;
      else
        v81 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      LOBYTE(v39) = v36;
      v40 = ProcessId;
      v41 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v39,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v127[0] = SpinLock;
      v127[1] = 0LL;
      v42 = SOCKADDR_SIZE(v37);
      LOBYTE(v43) = v82;
      v44 = v42;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v43,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v45 = SOCKADDR_SIZE(v81);
      Template_qbqbqqqp(
        v47,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v127,
        v45,
        v46,
        v44,
        v41,
        0,
        v40,
        0,
        (char)SpinLock);
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 43) = &v128;
    v9 = *((_QWORD *)SpinLock + 3);
    v10 = *((_QWORD *)SpinLock + 2);
    v128 = 0;
    v98 = 3;
    v11 = *(_QWORD *)v9;
    Argument2[0] = *(_WORD *)(v10 + 24);
    v99 = 5;
    v12 = *(__int64 **)(v11 + 16);
    v100 = *v12;
    v101 = *(_QWORD *)(v9 + 16);
    v102 = *((_WORD *)SpinLock + 56);
    v103 = *((_WORD *)SpinLock + 57);
    v104 = *((_DWORD *)v12 + 2);
    v105 = *(_DWORD *)(v9 + 8);
    v106 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v14 = *((_QWORD *)SpinLock + 3);
  LOWORD(v82) = *((_WORD *)SpinLock + 57);
  LOWORD(v81) = *((_WORD *)SpinLock + 56);
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 79);
  if ( a2 < 0 )
  {
    v19 = a2;
    goto LABEL_16;
  }
  v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 )
  {
    switch ( v16 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v18 = v15 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v18 = v15 + 4;
        break;
      case 3:
        ++v15[26];
        v18 = v15 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_13;
    }
  }
  else
  {
    *v15 = 3;
    v18 = v15 + 14;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v18 = DpcTimeCount;
LABEL_13:
  v19 = WfpAleAuthorizeConnectComplete(SpinLocka, v82, *(_DWORD *)(v14 + 8), (__int64)&v80);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v13) = gWfpPerProContext;
  v21 = *(int **)(72 * CurrentProcessorNumber + gWfpPerProContext);
  v22 = *v21;
  if ( *v21 == 1 )
  {
    memset(&v122, 0, sizeof(v122));
    KeQueryDpcWatchdogInformation(&v122);
    v23 = v122.DpcTimeCount;
    v13 = v21 + 8;
LABEL_15:
    v13[2] += v23 - *v13;
    goto LABEL_16;
  }
  if ( v22 == 2 )
  {
    v13 = v21 + 4;
    v23 = MEMORY[0xFFFFF78000000008];
    goto LABEL_15;
  }
  if ( v22 == 3 )
  {
    --v21[26];
    v13 = v21 + 14;
    v23 = MEMORY[0xFFFFF78000000008];
    if ( !v21[26] )
      *v21 = 0;
    goto LABEL_15;
  }
LABEL_16:
  if ( a2 < 0 )
  {
    v19 = a2;
  }
  else if ( v19 < 0 )
  {
    v58 = *((_QWORD *)SpinLock + 3);
    if ( v58 )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v59 = (SpinLock[29] >> 4) & 1;
        if ( v59 )
          v60 = 23;
        else
          v60 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v81 = v59 != 0;
        if ( !v59 )
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v61 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v59 != 0,
                1,
                *(_QWORD *)(v58 + 16),
                *(_DWORD *)(v58 + 8),
                *((_WORD *)SpinLock + 57));
        v125[0] = SpinLock;
        v125[1] = 0LL;
        v62 = SOCKADDR_SIZE(v60);
        LOBYTE(v63) = v81;
        v64 = v62;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v63,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v65 = SOCKADDR_SIZE(v8);
        Template_qbqbqqqp(
          v66,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v125,
          v65,
          v67,
          v64,
          v61,
          v19,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v13) = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v120[1] = 0LL;
          v120[0] = SpinLock;
          Template_qbqbqqqp(
            (_DWORD)v13,
            (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
            (unsigned int)v120,
            0,
            0LL,
            0,
            0LL,
            v19,
            0,
            0,
            (char)SpinLock);
        }
      }
    }
  }
  if ( a2 < 0 )
  {
    v25 = a2;
  }
  else
  {
    v24 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
    if ( qword_1C01C6B20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v83[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v84 = *((_WORD *)SpinLock + 57);
        v85 = *((_WORD *)SpinLock + 56);
        v29 = -1;
        v83[1] = 0;
        if ( SpinLock[42] < 0xFFFF )
          v29 = *((_WORD *)SpinLock + 84);
        v30 = *((_BYTE *)SpinLock + 568);
        v31 = 48LL;
        v32 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v86 = v29;
        v94 = 0LL;
        v87 = (v30 & 4) != 0;
        v93 = 0;
        v88 = (v30 & 0x10) != 0;
        v89 = (v30 & 0x20) != 0;
        v90 = SpinLock[134];
        v91 = *((unsigned __int8 *)SpinLock + 577);
        v92 = *((unsigned __int8 *)SpinLock + 576);
        v83[2] = *v32[2];
        v33 = 1548LL;
        v83[3] = ***((_DWORD ***)*v32 + 2);
        v34 = v83;
      }
      else
      {
        v68 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v69 = v68[2];
        v70 = **(_QWORD **)(*v68 + 16LL);
        v107[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v109 = *((_WORD *)SpinLock + 57);
        v110 = *((_WORD *)SpinLock + 56);
        v71 = -1;
        v107[1] = 0;
        if ( SpinLock[42] < 0xFFFF )
          v71 = *((_WORD *)SpinLock + 84);
        v72 = *((_BYTE *)SpinLock + 568);
        v111 = v71;
        v119 = 0LL;
        v112 = (v72 & 4) != 0;
        v113 = (v72 & 0x10) != 0;
        v73 = (v72 & 0x20) != 0;
        v74 = v108;
        v114 = v73;
        v115 = SpinLock[134];
        v116 = *((unsigned __int8 *)SpinLock + 577);
        v117 = *((unsigned __int8 *)SpinLock + 576);
        v75 = v70 - (_QWORD)v108;
        v118 = 0;
        v76 = 4LL;
        v77 = v69 - (_QWORD)v108;
        do
        {
          *v74 = *(_DWORD *)((char *)v74 + v75);
          *(v74 - 4) = *(_DWORD *)((char *)v74 + v77);
          ++v74;
          --v76;
        }
        while ( v76 );
        v31 = 72LL;
        v33 = 1564LL;
        v34 = v107;
      }
      v24(v33, v34, v31, 0LL);
    }
    v25 = v19;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v26 = *((_BYTE *)SpinLock + 571) >> 2;
  SpinLock[145] ^= (SpinLock[145] ^ (v80 << 12)) & 0x1000;
  if ( (((SpinLock[145] & 0x80u) != 0) & v26) != 0 && v25 >= 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v27 = v96;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v96)(
    *(_QWORD *)(v96 + 8),
    (unsigned int)v25,
    SpinLock,
    TcpTlProviderConnectDispatch);
  FsbFree(v27);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (KSPIN_LOCK *)SpinLock + 43);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 578) & 0x10) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v19 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((unsigned __int16 *)SpinLock, v19, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v123 = (unsigned __int64)SpinLock;
      LODWORD(v79) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      Template_pqq(
        v78,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)&v123,
        (_DWORD)SpinLock,
        v19,
        v79);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
