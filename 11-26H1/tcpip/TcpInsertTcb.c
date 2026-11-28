/*
 * XREFs of TcpInsertTcb @ 0x14004B220
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     INET_ADDR_EQUAL @ 0x1400C9990 (INET_ADDR_EQUAL.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x14013214C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpPartitionDelay @ 0x14016A724 (TcpPartitionDelay.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInsertTcb(unsigned __int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  __int16 v4; // r14
  _BYTE *v6; // r12
  __int64 v7; // r13
  void *PartitionFromKey; // rsi
  PKSPIN_LOCK v9; // rbx
  __int64 v10; // r14
  char *v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r15
  int v16; // ecx
  __int16 v17; // cx
  __int64 v18; // rdx
  ULONG_PTR v19; // r15
  __int16 v20; // r14
  char *v21; // rsi
  PKSPIN_LOCK v22; // rbx
  __int64 v23; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // r13
  __int64 v31; // rdx
  ULONG_PTR v32; // r15
  __int16 v33; // r14
  char *v34; // rsi
  PKSPIN_LOCK v35; // rbx
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  KSPIN_LOCK *v38; // r14
  int v39; // ecx
  char v40; // r12
  unsigned int LockArray_high; // ecx
  char *v42; // rbx
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rbx
  __int16 v45; // ax
  PDEVICE_OBJECT v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  __int16 v49; // r14
  PKSPIN_LOCK v50; // rbx
  __int16 v51; // r14
  PKSPIN_LOCK v52; // rbx
  __int64 v53; // rcx
  _QWORD *v54; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v55; // rcx
  __int16 v56; // cx
  __int16 v57; // r14
  PKSPIN_LOCK v58; // rbx
  int v59; // ecx
  ADDRESS_FAMILY v60; // bx
  __int64 v61; // r10
  ADDRESS_FAMILY v62; // si
  __int64 v63; // rcx
  _LIST_ENTRY *Blink; // r8
  _QWORD *v65; // rdx
  int v66; // ecx
  ADDRESS_FAMILY v67; // bx
  __int64 v68; // r10
  ADDRESS_FAMILY v69; // si
  __int64 v70; // rcx
  _QWORD *v71; // rdx
  int v72; // ecx
  ADDRESS_FAMILY v73; // bx
  __int64 v74; // r10
  ADDRESS_FAMILY v75; // si
  bool v76; // r15
  __int64 v77; // rax
  __int64 v78; // r14
  int v79; // esi
  int v80; // ebx
  __int64 v81; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v82; // r9
  bool v83; // r15
  __int64 v84; // rax
  int v85; // ecx
  ADDRESS_FAMILY v86; // bx
  __int64 v87; // r10
  ADDRESS_FAMILY v88; // si
  bool v89; // r15
  __int64 v90; // rax
  __int64 v91; // r14
  int v92; // esi
  int v93; // ebx
  __int64 v94; // rax
  bool v95; // r15
  __int64 v96; // rax
  __int64 v97; // [rsp+20h] [rbp-99h]
  __int64 v98; // [rsp+20h] [rbp-99h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v100; // [rsp+68h] [rbp-51h]
  ULONG_PTR Signature; // [rsp+70h] [rbp-49h]
  __int64 v102; // [rsp+78h] [rbp-41h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+80h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v104; // [rsp+98h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v105; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int128 v106; // [rsp+C8h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = PartitionCount;
  v6 = a2;
  Signature = *(_QWORD *)(a1 + 88);
  v7 = a3;
  *(_QWORD *)&v106 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v100 = v3;
  memset(&v104, 0, sizeof(v104));
  memset(&Context, 0, sizeof(Context));
  memset(&v105, 0, sizeof(v105));
  PartitionFromKey = TcpGetPartitionFromKey(v3);
  v9 = *(PKSPIN_LOCK *)PartitionFromKey;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v49 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v3);
      v50 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v50 + 2) )
        ;
    }
    while ( v49 != PartitionCount );
  }
  *(_DWORD *)(a1 + 120) |= 4u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = (char *)TimerTable + 240 * v7;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
    {
      *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v7);
      *((_QWORD *)v11 + 3) = v10;
    }
    v12 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v13 = v12 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), (unsigned int)v13);
  LOBYTE(v14) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(
                          *((_QWORD *)PartitionFromKey + 8),
                          a1 + 1160,
                          (unsigned int)(v13 + 20),
                          v14) )
  {
    v15 = *(int *)(a1 + 1176);
    if ( !(_DWORD)v15 )
      goto LABEL_15;
    v16 = *((_DWORD *)PartitionFromKey + 40);
    if ( v16 )
    {
      if ( (int)v15 - v16 >= 0 )
        goto LABEL_15;
    }
    *((_DWORD *)PartitionFromKey + 40) = v15;
    v37 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
    v38 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v37 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    KeAcquireSpinLockAtDpcLevel(v38);
    v39 = *((_DWORD *)v38 + 47);
    if ( !v39 || (v40 = 0, (int)v15 - v39 < 0) )
    {
      *((_DWORD *)v38 + 47) = v15;
      v40 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v42 = (char *)TimerTable + 240 * LockArray_high;
      v102 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v42 + 3) )
      {
        v47 = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v42 + 3) = v102;
        *((_QWORD *)v42 + 2) = v47;
      }
      v43 = *((_QWORD *)v42 + 2);
    }
    else
    {
      v43 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v44 = v43 / 0x3E8;
    if ( !v40 )
    {
      if ( 10000 * (v15 - (unsigned int)v44) >= (__int64)(v38[4] - v38[5] - KeQueryUnbiasedInterruptTime()) )
        goto LABEL_59;
      ++*((_DWORD *)v38 + 12);
    }
    v45 = *((_WORD *)v38 + 4);
    if ( (v45 & 2) == 0 )
    {
      if ( (v45 & 4) != 0 )
      {
        v46 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_59;
        }
        v48 = 11LL;
      }
      else
      {
        *((_WORD *)v38 + 4) = v45 | 4;
        *((_DWORD *)v38 + 47) = v44 + 10;
        if ( (_DWORD)v44 == -10 )
          *((_DWORD *)v38 + 47) = 1;
        TcpTimerReschedule((__int64)v38, v44);
        v46 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_59;
        }
        v48 = 10LL;
      }
      WPP_SF_Dd(
        *((_QWORD *)v46 + 3),
        v48,
        &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
        0xEEEEEEEEEEEEEEEFuLL * (((char *)v38 - (_BYTE *)TimerTable) >> 4),
        v44);
    }
LABEL_59:
    KeReleaseSpinLockFromDpcLevel(v38);
    v6 = (_BYTE *)v106;
LABEL_15:
    v3 = v100;
  }
  if ( (_DWORD)v7 == *((_DWORD *)PartitionFromKey + 36) )
  {
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
      v3,
      0LL);
    if ( *(_DWORD *)(a1 + 112) == 3 )
    {
      v17 = *(_WORD *)(a1 + 128);
      *(_DWORD *)(a1 + 808) |= 8u;
      if ( (v17 & 0x1F) == 1 )
      {
        v17 |= 0x1000u;
        *(_WORD *)(a1 + 128) = v17;
      }
      v18 = (unsigned int)++*((_DWORD *)PartitionFromKey + 37);
      if ( (v17 & 0x1000) != 0 )
        ++*((_DWORD *)PartitionFromKey + 39);
      if ( !*((_BYTE *)PartitionFromKey + 166)
        && (unsigned int)v18 >= SynRcvdLimit
        && ((unsigned int)v18 >= 3 * SynRcvdLimit
         || *((_DWORD *)PartitionFromKey + 38) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        *((_BYTE *)PartitionFromKey + 165) = 1;
        TcpPartitionDelay(PartitionFromKey, v18, 4096LL);
      }
    }
    *((_DWORD *)PartitionFromKey + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v19 = Signature;
    v20 = PartitionCount;
    v21 = TcpGetPartitionFromKey(Signature);
    v22 = *(PKSPIN_LOCK *)v21;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v21, &LockHandle);
    while ( *((_DWORD *)v22 + 2) )
      ;
    if ( v20 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v51 = PartitionCount;
        v21 = TcpGetPartitionFromKey(v19);
        v52 = *(PKSPIN_LOCK *)v21;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v21, &LockHandle);
        while ( *((_DWORD *)v52 + 2) )
          ;
      }
      while ( v51 != PartitionCount );
    }
    RtlInsertEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v21 + 2), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), v19, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v6 )
      *v6 = 0;
    v23 = 3 * v7;
LABEL_30:
    ++*(_DWORD *)((v23 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 76);
LABEL_31:
    *(_DWORD *)(a1 + 120) |= 2u;
    return 0LL;
  }
  else
  {
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      for ( i = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1), v3, &Context);
            ;
            i = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1), &Context) )
      {
        v26 = i;
        if ( !i )
          break;
        if ( *(_WORD *)(a1 + 118) == HIWORD(i[2].Signature) && *(_WORD *)(a1 + 116) == WORD2(i[2].Signature) )
        {
          v63 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v63 == i[-1].Linkage.Flink )
          {
            Blink = i[-1].Linkage.Blink;
            v65 = *(_QWORD **)(a1 + 32);
            if ( *(_LIST_ENTRY **)(*v65 + 16LL) == Blink->Flink[1].Flink )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v63 + 24), v65[2], Blink[1].Flink) )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
                {
                  v106 = 0LL;
                  if ( (byte_140236821 & 2) != 0 )
                  {
                    v66 = *(_DWORD *)(a1 + 120) & 8;
                    if ( v66 )
                    {
                      v67 = 23;
                      v68 = *(_QWORD *)(a1 + 24);
                      v69 = 23;
                    }
                    else
                    {
                      v68 = *(_QWORD *)(a1 + 24);
                      v69 = *(_WORD *)(v68 + 24);
                      v67 = v69;
                    }
                    v76 = v66 != 0;
                    v77 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v68 + 24),
                            v66 != 0,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                            *(_WORD *)(a1 + 118));
                    v106 = a1;
                    v78 = v77;
                    v79 = SOCKADDR_SIZE(v69);
                    v80 = SOCKADDR_SIZE(v67);
                    v81 = InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(a1 + 24),
                            v76,
                            **(_QWORD **)(a1 + 32),
                            *(unsigned __int16 *)(a1 + 116));
                    v82 = v26 - 2;
LABEL_151:
                    LODWORD(v97) = v80;
                    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                      (const GUID *)&v106,
                      v82,
                      v97,
                      v81,
                      v79,
                      v78,
                      0,
                      0,
                      LockHandle.LockQueue.Next,
                      LockHandle.LockQueue.Lock,
                      *(_QWORD *)&LockHandle.OldIrql);
                  }
                }
                return 3221225994LL;
              }
            }
          }
        }
      }
      *(_OWORD *)&v104.ChainHead = 0LL;
      for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 120LL), v3, &v104);
            ;
            j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 120LL), &v104) )
      {
        v28 = j;
        if ( !j )
          break;
        if ( *(_WORD *)(a1 + 118) == HIWORD(j[4].Signature) && *(_WORD *)(a1 + 116) == WORD2(j[4].Signature) )
        {
          v70 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v70 == j[2].Linkage.Blink )
          {
            v71 = *(_QWORD **)(a1 + 32);
            if ( *(_QWORD *)(*v71 + 16LL) == *(_QWORD *)(j[2].Signature + 16) )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v70 + 24), v71[2], &j[4]) )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
                {
                  v106 = 0LL;
                  if ( (byte_140236821 & 2) != 0 )
                  {
                    v72 = *(_DWORD *)(a1 + 120) & 8;
                    if ( v72 )
                    {
                      v73 = 23;
                      v74 = *(_QWORD *)(a1 + 24);
                      v75 = 23;
                    }
                    else
                    {
                      v74 = *(_QWORD *)(a1 + 24);
                      v75 = *(_WORD *)(v74 + 24);
                      v73 = v75;
                    }
                    v83 = v72 != 0;
                    v84 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v74 + 24),
                            v72 != 0,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                            *(_WORD *)(a1 + 118));
                    v106 = a1;
                    v78 = v84;
                    v79 = SOCKADDR_SIZE(v75);
                    v80 = SOCKADDR_SIZE(v73);
                    v81 = InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(a1 + 24),
                            v83,
                            **(_QWORD **)(a1 + 32),
                            *(unsigned __int16 *)(a1 + 116));
                    v82 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)v28 - 16);
                    goto LABEL_151;
                  }
                }
                return 3221225994LL;
              }
            }
          }
        }
      }
      *(_OWORD *)&v105.ChainHead = 0LL;
      for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 40LL), v3, &v105);
            ;
            k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 40LL), &v105) )
      {
        v30 = k;
        if ( !k )
        {
          if ( v6 )
            *v6 = 0;
          RtlInsertEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
            v3,
            &Context);
          if ( *(_DWORD *)(a1 + 112) == 3 )
          {
            v56 = *(_WORD *)(a1 + 128);
            *(_DWORD *)(a1 + 808) |= 8u;
            if ( (v56 & 0x1F) == 1 )
            {
              v56 |= 0x1000u;
              *(_WORD *)(a1 + 128) = v56;
            }
            LOBYTE(v31) = (v56 & 0x1000) != 0;
            TcpCountSynRcvdInPartition(PartitionFromKey, v31);
          }
          *((_DWORD *)PartitionFromKey + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v32 = Signature;
          v33 = PartitionCount;
          v34 = TcpGetPartitionFromKey(Signature);
          v35 = *(PKSPIN_LOCK *)v34;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v34, &LockHandle);
          while ( *((_DWORD *)v35 + 2) )
            ;
          if ( v33 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v57 = PartitionCount;
              v34 = TcpGetPartitionFromKey(v32);
              v58 = *(PKSPIN_LOCK *)v34;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v34, &LockHandle);
              while ( *((_DWORD *)v58 + 2) )
                ;
            }
            while ( v57 != PartitionCount );
          }
          RtlInsertEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v34 + 2),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
            v32,
            0LL);
          *((_DWORD *)v34 + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
          v23 = 3 * v36;
          goto LABEL_30;
        }
        if ( *(_WORD *)(a1 + 118) == LOWORD(k[3].Linkage.Blink) && *(_WORD *)(a1 + 116) == HIWORD(k[3].Linkage.Flink) )
        {
          v53 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v53 == k[2].Linkage.Flink )
          {
            v54 = *(_QWORD **)(a1 + 32);
            if ( *(_QWORD *)(*v54 + 16LL) == *(_QWORD *)(k[3].Signature + 16) )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v53 + 24), v54[2], &k[4]) )
                break;
            }
          }
        }
      }
      if ( v6 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v30[2].Signature) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v30[2].Linkage.Blink);
        if ( !BYTE1(v30[3].Linkage.Flink) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v30[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v30);
          PartitionFromKey = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
          continue;
        }
        if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v30, *(unsigned int *)(a1 + 528), a1 + 136) )
        {
          TcpReplaceTimeWaitTcbWithTcb(v55);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v30[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v30);
          *v6 = 1;
          goto LABEL_31;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v30[2].Linkage.Blink);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v106 = 0LL;
          if ( (byte_140236821 & 2) != 0 )
          {
            v85 = *(_DWORD *)(a1 + 120) & 8;
            if ( v85 )
            {
              v86 = 23;
              v87 = *(_QWORD *)(a1 + 24);
              v88 = 23;
            }
            else
            {
              v87 = *(_QWORD *)(a1 + 24);
              v88 = *(_WORD *)(v87 + 24);
              v86 = v88;
            }
            v89 = v85 != 0;
            v90 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v87 + 24),
                    v85 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                    *(_WORD *)(a1 + 118));
            v106 = a1;
            v91 = v90;
            v92 = SOCKADDR_SIZE(v88);
            v93 = SOCKADDR_SIZE(v86);
            v94 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 24),
                    v89,
                    **(_QWORD **)(a1 + 32),
                    *(unsigned __int16 *)(a1 + 116));
            LODWORD(v98) = v93;
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (const GUID *)&v106,
              v30,
              v98,
              v94,
              v92,
              v91,
              0,
              0,
              LockHandle.LockQueue.Next,
              LockHandle.LockQueue.Lock,
              *(_QWORD *)&LockHandle.OldIrql);
          }
        }
        TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v30);
        return 3221225994LL;
      }
      break;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v106 = 0LL;
      if ( (byte_140236821 & 2) != 0 )
      {
        v59 = *(_DWORD *)(a1 + 120) & 8;
        if ( v59 )
        {
          v60 = 23;
          v61 = *(_QWORD *)(a1 + 24);
          v62 = 23;
        }
        else
        {
          v61 = *(_QWORD *)(a1 + 24);
          v62 = *(_WORD *)(v61 + 24);
          v60 = v62;
        }
        v95 = v59 != 0;
        v96 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v61 + 24),
                v59 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v106 = a1;
        v78 = v96;
        v79 = SOCKADDR_SIZE(v62);
        v80 = SOCKADDR_SIZE(v60);
        v81 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 24),
                v95,
                **(_QWORD **)(a1 + 32),
                *(unsigned __int16 *)(a1 + 116));
        v82 = v30;
        goto LABEL_151;
      }
    }
    return 3221225994LL;
  }
}
