/*
 * XREFs of TcpInsertTcb @ 0x1C00207D0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C011D2B0 (TcpCountSynRcvdInPartition.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0128588 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0128744 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C01308F0 (TcpPartitionDelay.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  __int16 v3; // r15
  int v5; // r14d
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rcx
  __int16 v8; // r12
  char *v9; // rdi
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  KSPIN_LOCK *v12; // rcx
  int v13; // edx
  _DWORD *v14; // rax
  KSPIN_LOCK v15; // rbx
  KSPIN_LOCK *v16; // r15
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  __int64 v19; // r9
  unsigned int v20; // ecx
  __int16 v21; // r15
  __int16 v22; // r12
  PRTL_DYNAMIC_HASH_TABLE *v23; // rdi
  PKSPIN_LOCK v24; // rbx
  _DWORD *v25; // rcx
  __int64 v26; // rdx
  ULONG_PTR v28; // rbx
  _BYTE *v29; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v31; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // r15
  __int16 v34; // r15
  ULONG_PTR v35; // r13
  __int16 v36; // r12
  PRTL_DYNAMIC_HASH_TABLE *v37; // rdi
  PKSPIN_LOCK v38; // rbx
  _DWORD *v39; // rcx
  unsigned int v40; // ecx
  int v41; // edx
  __int64 v42; // rbx
  KSPIN_LOCK *v43; // r15
  int v44; // edx
  __int64 v45; // rcx
  __int16 v46; // ax
  KSPIN_LOCK v47; // rbx
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rbx
  KSPIN_LOCK v50; // r9
  int v51; // eax
  __int16 v52; // cx
  int v53; // eax
  LARGE_INTEGER v54; // rdx
  bool v55; // zf
  LONG v56; // r8d
  LARGE_INTEGER v57; // rax
  LARGE_INTEGER v58; // r9
  LARGE_INTEGER v59; // r8
  unsigned __int16 v60; // dx
  unsigned __int64 v61; // rcx
  unsigned __int16 v62; // ax
  unsigned __int16 v63; // ax
  __int16 v64; // bx
  __int16 v65; // ax
  int LockArray_high; // ecx
  __int16 v67; // bx
  _LIST_ENTRY **p_Blink; // r15
  __int64 v69; // rcx
  _LIST_ENTRY *v70; // r8
  _QWORD *v71; // rdx
  ADDRESS_FAMILY v72; // r12
  int v73; // ecx
  ADDRESS_FAMILY v74; // bx
  _LIST_ENTRY **v75; // r15
  __int64 v76; // rcx
  _QWORD *v77; // rdx
  ADDRESS_FAMILY v78; // r12
  int v79; // ecx
  ADDRESS_FAMILY v80; // bx
  __int64 v81; // rcx
  _QWORD *v82; // rdx
  __int64 v83; // r8
  bool v84; // r13
  __int64 v85; // rdi
  int v86; // ebx
  UCHAR v87; // al
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rdi
  int v91; // ebx
  UCHAR v92; // al
  int v93; // ecx
  __int64 v94; // r8
  __int64 v95; // rdi
  int v96; // ebx
  UCHAR v97; // al
  int v98; // ecx
  __int64 v99; // r8
  bool v100; // r13
  __int64 v101; // rdi
  int v102; // ebx
  UCHAR v103; // al
  int v104; // ecx
  __int64 v105; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v106; // rcx
  ADDRESS_FAMILY v107; // r12
  int v108; // ecx
  ADDRESS_FAMILY v109; // bx
  bool v110; // r13
  ADDRESS_FAMILY v111; // r12
  int v112; // ecx
  ADDRESS_FAMILY v113; // bx
  bool v114; // r13
  __int16 v115; // bx
  __int64 v116; // [rsp+60h] [rbp-A0h]
  __int64 v117; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v119; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v120; // [rsp+88h] [rbp-78h]
  ULONG_PTR v121; // [rsp+90h] [rbp-70h]
  _BYTE *v122; // [rsp+98h] [rbp-68h]
  ULONG_PTR Signature; // [rsp+A0h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v126; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v127; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v128[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v129[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v130[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v131[2]; // [rsp+128h] [rbp+28h] BYREF

  v3 = PartitionMask;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 80);
  Signature = v6;
  v8 = v6;
  memset(&v126, 0, sizeof(v126));
  memset(&Context, 0, sizeof(Context));
  v9 = (char *)PartitionTable + 120 * (v6 & (unsigned __int16)PartitionMask);
  v10 = a3;
  v122 = a2;
  v121 = v7;
  v11 = *(_QWORD *)v9;
  v12 = *(KSPIN_LOCK **)v9;
  LODWORD(v120) = a3;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v12, &LockHandle);
  v13 = 0;
  if ( *(int *)(v11 + 8) >= 0 )
  {
    v14 = (_DWORD *)(v11 + 64);
    do
    {
      while ( *v14 )
        ;
      ++v13;
      v14 += 16;
    }
    while ( v13 <= *(_DWORD *)(v11 + 8) );
  }
  if ( v3 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v64 = PartitionMask;
      v9 = (char *)PartitionTable + 120 * (unsigned __int16)(v8 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9, &LockHandle);
    }
    while ( v64 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v15 = MEMORY[0xFFFFF78000000008];
    v16 = &TimerTable[48 * v10];
    if ( MEMORY[0xFFFFF78000000008] != v16[3] )
    {
      v57 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v58 = PerformanceFrequency;
      v59 = v57;
      v60 = *((_WORD *)v16 + 16);
      v61 = ((1000000 * HIDWORD(v57.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v57.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v57.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v60 )
        v62 = v60 - 1;
      else
        v62 = 2;
      if ( (__int64)(v16[v62 + 5] - v59.QuadPart) > 0 )
        v16[v60 + 5] = v16[v62 + 5];
      else
        v16[v60 + 5] = v59.QuadPart;
      if ( (__int64)(v16[v62 + 11] - v61) > 0 )
      {
        v16[v60 + 11] = v16[v62 + 11];
        v61 = v16[v62 + 11];
      }
      else
      {
        v16[v60 + 11] = v61;
      }
      v16[v60 + 8] = v58.QuadPart;
      v16[v60 + 14] = v15;
      v63 = *((_WORD *)v16 + 16) + 1;
      v16[2] = v61;
      v16[3] = v15;
      *((_WORD *)v16 + 16) = v63 % 3;
    }
    v17 = v16[2];
  }
  else
  {
    v17 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v18 = v17 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v9 + 3)) )
    RtlResumeTimerWheel(*((_QWORD *)v9 + 3), (unsigned int)v18);
  LOBYTE(v19) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v9 + 3), a1 + 712, (unsigned int)(v18 + 20), v19) )
  {
    v40 = *(_DWORD *)(a1 + 728);
    v41 = *((_DWORD *)v9 + 27);
    v119 = v40;
    if ( v40 )
    {
      if ( !v41 || (int)(v40 - v41) < 0 )
      {
        *((_DWORD *)v9 + 27) = v40;
        v42 = (v9 - (_BYTE *)PartitionTable) / 120;
        v43 = &TimerTable[48 * ((unsigned int)v42 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v43);
        if ( (v43[1] & 8) == 0
          || (v44 = *((_DWORD *)v43 + 81), v45 = v119, v44) && (int)(v119 - v44) >= 0
          || (*((_DWORD *)v43 + 81) = v119, v46 = *((_WORD *)v43 + 4), (v46 & 2) != 0) )
        {
LABEL_69:
          KeReleaseSpinLockFromDpcLevel(v43);
          goto LABEL_12;
        }
        if ( (v46 & 4) != 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_400b798a87baf71614e527501556cd25_Traceguids,
              ((char *)v43 - (char *)TimerTable) / 384,
              0);
          }
          goto LABEL_69;
        }
        *((_WORD *)v43 + 4) = v46 | 4;
        LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v47 = MEMORY[0xFFFFF78000000008];
          v10 = (unsigned __int64)&TimerTable[48 * v45];
          if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)(v10 + 24) )
          {
            *(_QWORD *)(v10 + 16) = TcpConvertPerformanceCounterToMicroseconds(
                                      &TimerTable[48 * v45],
                                      MEMORY[0xFFFFF78000000008]);
            *(_QWORD *)(v10 + 24) = v47;
          }
          v48 = *(_QWORD *)(v10 + 16);
          LODWORD(v10) = v120;
        }
        else
        {
          v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v49 = v48 / 0x3E8;
        *((_DWORD *)v43 + 81) = v49 + 10;
        if ( (_DWORD)v49 == -10 )
          *((_DWORD *)v43 + 81) = 1;
        v50 = v43[18];
        v51 = *((_DWORD *)v43 + 81);
        v120 = v50;
        LOBYTE(v116) = 0;
        if ( v51 )
        {
          v52 = *((_WORD *)v43 + 4);
          if ( (v52 & 1) != 0 )
            *((_WORD *)v43 + 4) = v52 & 0xFFFE;
          v53 = v51 - v49;
          if ( v53 <= 0 )
            v117 = 1LL;
          else
            v117 = 10000LL * v53;
          v54.QuadPart = -v117;
          v55 = (v43[1] & 8) == 0;
          v43[18] = v117 + MEMORY[0xFFFFF78000000008];
          v116 = -v117;
          if ( v55 )
            v56 = 100;
          else
            v56 = 1;
          KeSetTimerEx((PKTIMER)(v43 + 28), v54, v56, (PKDPC)(v43 + 20));
        }
        else
        {
          v65 = *((_WORD *)v43 + 4);
          if ( (v65 & 1) != 0 )
          {
LABEL_64:
            if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                LockArray_high,
                ((char *)v43 - (char *)TimerTable) / 384,
                (*((unsigned __int8 *)v43 + 8) >> 3) & 1,
                1,
                LockArray_high,
                ((char *)v43 - (char *)TimerTable) / 384,
                v49,
                *((_DWORD *)v43 + 81),
                v50,
                v43[18],
                v116,
                (v43[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                ((char *)v43 - (char *)TimerTable) / 384,
                v49);
            }
            goto LABEL_69;
          }
          *((_WORD *)v43 + 4) = v65 | 1;
          KeCancelTimer((PKTIMER)(v43 + 28));
        }
        LOBYTE(v50) = v120;
        goto LABEL_64;
      }
    }
  }
LABEL_12:
  if ( (_DWORD)v10 == *((_DWORD *)v9 + 24) )
  {
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
      Signature,
      0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      *(_DWORD *)(a1 + 580) |= 0x20u;
      v20 = *((_DWORD *)v9 + 25) + 1;
      *((_DWORD *)v9 + 25) = v20;
      if ( !v9[114]
        && v20 >= SynRcvdLimit
        && (v20 >= 3 * SynRcvdLimit || *((_DWORD *)v9 + 26) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        v9[113] = 1;
        TcpPartitionDelay(v9);
      }
    }
    *((_DWORD *)v9 + 24) = 640;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v21 = PartitionMask;
    v22 = v121;
    v23 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v121 & (unsigned __int16)PartitionMask));
    v24 = (PKSPIN_LOCK)*v23;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v23)->Flags, &LockHandle);
    if ( *((int *)v24 + 2) >= 0 )
    {
      v25 = v24 + 8;
      do
      {
        while ( *v25 )
          ;
        ++v5;
        v25 += 16;
      }
      while ( v5 <= *((_DWORD *)v24 + 2) );
    }
    if ( v21 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v67 = PartitionMask;
        v23 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v22 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v23, &LockHandle);
      }
      while ( v67 != PartitionMask );
    }
    RtlInsertEntryHashTable(v23[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v121, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v122 )
      *v122 = 0;
    v26 = (unsigned int)v10;
LABEL_24:
    ++*(_DWORD *)((v26 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_25:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  else
  {
    v28 = Signature;
    v29 = v122;
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), v28, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
          {
            v69 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v69 == p_Blink[2] )
            {
              v70 = p_Blink[3];
              v71 = *(_QWORD **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v71 + 16LL) == v70->Flink[1].Flink )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v69 + 24), v71[2], v70[1].Flink) )
                  break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), &Context);
          if ( !NextEntryHashTable )
            goto LABEL_28;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v72 = 23;
          v73 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v73 )
            v74 = 23;
          else
            v74 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v84 = v73 != 0;
          if ( !v73 )
            v72 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v85 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v128[0] = a1;
          v128[1] = 0LL;
          v86 = SOCKADDR_SIZE(v74);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v84,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v87 = SOCKADDR_SIZE(v72);
          Template_pqbqbqq(
            v88,
            (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
            (unsigned int)v128,
            (_DWORD)p_Blink,
            v87,
            v89,
            v86,
            v85,
            0,
            0);
        }
      }
      else
      {
LABEL_28:
        *(_OWORD *)&v126.ChainHead = 0LL;
        v31 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), v28, &v126);
        if ( v31 )
        {
          while ( 1 )
          {
            v75 = &v31[-1].Linkage.Blink;
            if ( *(_WORD *)(a1 + 114) == HIWORD(v31[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v75 + 62) )
            {
              v76 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v76 == v75[9] )
              {
                v77 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v77 + 16LL) == v75[10][1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v76 + 24), v77[2], v75 + 13) )
                    break;
                }
              }
            }
            v31 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), &v126);
            if ( !v31 )
              goto LABEL_29;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v78 = 23;
            v79 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
            if ( v79 )
              v80 = 23;
            else
              v80 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v100 = v79 != 0;
            if ( !v79 )
              v78 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v101 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                     ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                     *(_WORD *)(a1 + 114));
            v131[0] = a1;
            v131[1] = 0LL;
            v102 = SOCKADDR_SIZE(v80);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v100,
              **(_QWORD **)(a1 + 24),
              *(unsigned __int16 *)(a1 + 112));
            v103 = SOCKADDR_SIZE(v78);
            Template_pqbqbqq(
              v104,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)v131,
              (_DWORD)v75,
              v103,
              v105,
              v102,
              v101,
              0,
              0);
          }
        }
        else
        {
LABEL_29:
          *(_OWORD *)&v127.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), v28, &v127);
                ;
                i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), &v127) )
          {
            v33 = i;
            if ( !i )
            {
              if ( v29 )
                *v29 = 0;
              RtlInsertEntryHashTable(
                *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
                v28,
                &Context);
              if ( *(_DWORD *)(a1 + 108) == 3 )
              {
                *(_DWORD *)(a1 + 580) |= 0x20u;
                TcpCountSynRcvdInPartition(v9);
              }
              *((_DWORD *)v9 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v34 = PartitionMask;
              v35 = v121;
              v36 = v121;
              v37 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v121 & (unsigned __int16)PartitionMask));
              v38 = (PKSPIN_LOCK)*v37;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v37)->Flags, &LockHandle);
              if ( *((int *)v38 + 2) >= 0 )
              {
                v39 = v38 + 8;
                do
                {
                  while ( *v39 )
                    ;
                  ++v5;
                  v39 += 16;
                }
                while ( v5 <= *((_DWORD *)v38 + 2) );
              }
              if ( v34 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v115 = PartitionMask;
                  v37 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 120 * (unsigned __int16)(v36 & PartitionMask));
                  RtlAcquireScalableWriteLockAtDpcLevel(*v37, &LockHandle);
                }
                while ( v115 != PartitionMask );
              }
              RtlInsertEntryHashTable(v37[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v35, 0LL);
              *((_DWORD *)v37 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v26 = HIDWORD(KeGetPcr()[1].LockArray);
              goto LABEL_24;
            }
            if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
            {
              v81 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v81 == i[2].Linkage.Flink )
              {
                v82 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v82 + 16LL) == i[3].Linkage.Blink[1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v81 + 24), v82[2], &i[3].Signature) )
                    break;
                }
              }
            }
          }
          if ( v29 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v33[2].Signature);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
            if ( !BYTE5(v33[2].Signature) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v33);
              v9 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v28, &LockHandle, v83);
              continue;
            }
            if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v33, *(unsigned int *)(a1 + 316), a1 + 124) )
            {
              TcpReplaceTimeWaitTcbWithTcb(v106);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v33);
              *v29 = 1;
              goto LABEL_25;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v107 = 23;
              v108 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v108 )
                v109 = 23;
              else
                v109 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v110 = v108 != 0;
              if ( !v108 )
                v107 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v95 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v130[0] = a1;
              v130[1] = 0LL;
              v96 = SOCKADDR_SIZE(v109);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v110,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v97 = SOCKADDR_SIZE(v107);
              Template_pqbqbqq(
                v98,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v130,
                (_DWORD)v33,
                v97,
                v99,
                v96,
                v95,
                0,
                0);
            }
            TcpDereferenceTimeWaitTcb(v33);
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v111 = 23;
              v112 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v112 )
                v113 = 23;
              else
                v113 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v114 = v112 != 0;
              if ( !v112 )
                v111 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v90 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v129[0] = a1;
              v129[1] = 0LL;
              v91 = SOCKADDR_SIZE(v113);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v114,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v92 = SOCKADDR_SIZE(v111);
              Template_pqbqbqq(
                v93,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v129,
                (_DWORD)v33,
                v92,
                v94,
                v91,
                v90,
                0,
                0);
            }
          }
        }
      }
      return 3221225994LL;
    }
  }
}
