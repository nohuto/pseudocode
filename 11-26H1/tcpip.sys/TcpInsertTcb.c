/*
 * XREFs of TcpInsertTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     __security_check_cookie
 *     INET_ADDR_EQUAL
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCanAssassinateTimeWaitTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCountSynRcvdInPartition
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpGetPartitionFromKey
 *     TcpPartitionDelay
 *     TcpReplaceTimeWaitTcbWithTcb
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  __int16 v4; // r14
  _BYTE *v6; // r12
  __int64 v7; // r13
  void *PartitionFromKey; // rsi
  PKSPIN_LOCK v9; // rbx
  char *v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // r15
  int v15; // ecx
  __int16 v16; // cx
  unsigned int v17; // edx
  ULONG_PTR v18; // r15
  __int16 v19; // r14
  char *v20; // rsi
  PKSPIN_LOCK v21; // rbx
  __int64 v22; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  __int64 v29; // r13
  ULONG_PTR v30; // r15
  __int16 v31; // r14
  char *v32; // rsi
  PKSPIN_LOCK v33; // rbx
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  KSPIN_LOCK *v36; // r14
  int v37; // ecx
  char v38; // r12
  unsigned int LockArray_high; // ecx
  char *v40; // rbx
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rbx
  __int16 v43; // ax
  WPP_TRACE_CONTROL_BLOCK *v44; // rcx
  unsigned __int64 v45; // rax
  unsigned __int16 v46; // dx
  __int16 v47; // r14
  PKSPIN_LOCK v48; // rbx
  __int16 v49; // r14
  PKSPIN_LOCK v50; // rbx
  __int64 v51; // rcx
  const void **v52; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v53; // rcx
  __int16 v54; // cx
  __int16 v55; // r14
  PKSPIN_LOCK v56; // rbx
  int v57; // ecx
  ADDRESS_FAMILY v58; // bx
  __int64 v59; // r10
  ADDRESS_FAMILY v60; // si
  __int64 v61; // rcx
  const void **p_Flink; // r8
  const void **v63; // rdx
  int v64; // ecx
  ADDRESS_FAMILY v65; // bx
  __int64 v66; // r10
  ADDRESS_FAMILY v67; // si
  __int64 v68; // rcx
  const void **v69; // rdx
  int v70; // ecx
  ADDRESS_FAMILY v71; // bx
  __int64 v72; // r10
  ADDRESS_FAMILY v73; // si
  char v74; // r15
  IN_ADDR *v75; // rax
  IN_ADDR *v76; // r14
  int v77; // esi
  int v78; // ebx
  IN_ADDR *v79; // rax
  __int64 p_Blink; // r9
  char v81; // r15
  IN_ADDR *v82; // rax
  int v83; // ecx
  ADDRESS_FAMILY v84; // bx
  __int64 v85; // r10
  ADDRESS_FAMILY v86; // si
  char v87; // r15
  IN_ADDR *v88; // rax
  IN_ADDR *v89; // r14
  int v90; // esi
  int v91; // ebx
  IN_ADDR *v92; // rax
  char v93; // r15
  IN_ADDR *v94; // rax
  __int64 v95; // [rsp+20h] [rbp-99h]
  __int64 v96; // [rsp+20h] [rbp-99h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v98; // [rsp+68h] [rbp-51h]
  ULONG_PTR Signature; // [rsp+70h] [rbp-49h]
  __int64 v100; // [rsp+78h] [rbp-41h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+80h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v102; // [rsp+98h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v103; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int128 v104; // [rsp+C8h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = PartitionCount;
  v6 = a2;
  Signature = *(_QWORD *)(a1 + 88);
  v7 = a3;
  *(_QWORD *)&v104 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v98 = v3;
  memset(&v102, 0, sizeof(v102));
  memset(&Context, 0, sizeof(Context));
  memset(&v103, 0, sizeof(v103));
  PartitionFromKey = TcpGetPartitionFromKey(v3);
  v9 = *(PKSPIN_LOCK *)PartitionFromKey;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
  {
    ;
  }
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v47 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v3);
      v48 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v48 + 2) )
      {
        ;
      }
    }
    while ( v47 != PartitionCount );
  }
  *(_DWORD *)(a1 + 120) |= 4u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = (char *)TimerTable + 240 * v7;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v10 + 3) )
    {
      *((_QWORD *)v10 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v7);
      *((_QWORD *)v10 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v11 = *((_QWORD *)v10 + 2);
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v12 = v11 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
  {
    RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), (unsigned int)v12);
  }
  LOBYTE(v13) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(
                          *((_QWORD *)PartitionFromKey + 8),
                          a1 + 1160,
                          (unsigned int)(v12 + 20),
                          v13) )
  {
    v14 = *(int *)(a1 + 1176);
    if ( !(_DWORD)v14 )
    {
      goto LABEL_15;
    }
    v15 = *((_DWORD *)PartitionFromKey + 40);
    if ( v15 )
    {
      if ( (int)v14 - v15 >= 0 )
      {
        goto LABEL_15;
      }
    }
    *((_DWORD *)PartitionFromKey + 40) = v14;
    v35 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
    v36 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v35 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    KeAcquireSpinLockAtDpcLevel(v36);
    v37 = *((_DWORD *)v36 + 47);
    if ( !v37 || (v38 = 0, (int)v14 - v37 < 0) )
    {
      *((_DWORD *)v36 + 47) = v14;
      v38 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v40 = (char *)TimerTable + 240 * LockArray_high;
      v100 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v40 + 3) )
      {
        v45 = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v40 + 3) = v100;
        *((_QWORD *)v40 + 2) = v45;
      }
      v41 = *((_QWORD *)v40 + 2);
    }
    else
    {
      v41 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v42 = v41 / 0x3E8;
    if ( !v38 )
    {
      if ( 10000 * (v14 - (unsigned int)v42) >= (__int64)(v36[4] - v36[5] - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_59;
      }
      ++*((_DWORD *)v36 + 12);
    }
    v43 = *((_WORD *)v36 + 4);
    if ( (v43 & 2) == 0 )
    {
      if ( (v43 & 4) != 0 )
      {
        v44 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 6u
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_59;
        }
        v46 = 11;
      }
      else
      {
        *((_WORD *)v36 + 4) = v43 | 4;
        *((_DWORD *)v36 + 47) = v42 + 10;
        if ( (_DWORD)v42 == -10 )
        {
          *((_DWORD *)v36 + 47) = 1;
        }
        TcpTimerReschedule((__int64)v36, v42);
        v44 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 6u
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_59;
        }
        v46 = 10;
      }
      WPP_SF_Dd(
        v44->Logger,
        v46,
        (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
        -286331153 * (((char *)v36 - (_BYTE *)TimerTable) >> 4),
        v42);
    }
LABEL_59:
    KeReleaseSpinLockFromDpcLevel(v36);
    v6 = (_BYTE *)v104;
LABEL_15:
    v3 = v98;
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
      v16 = *(_WORD *)(a1 + 128);
      *(_DWORD *)(a1 + 808) |= 8u;
      if ( (v16 & 0x1F) == 1 )
      {
        v16 |= 0x1000u;
        *(_WORD *)(a1 + 128) = v16;
      }
      v17 = ++*((_DWORD *)PartitionFromKey + 37);
      if ( (v16 & 0x1000) != 0 )
      {
        ++*((_DWORD *)PartitionFromKey + 39);
      }
      if ( !*((_BYTE *)PartitionFromKey + 166)
        && v17 >= SynRcvdLimit
        && (v17 >= 3 * SynRcvdLimit || *((_DWORD *)PartitionFromKey + 38) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        *((_BYTE *)PartitionFromKey + 165) = 1;
        TcpPartitionDelay((__int64)PartitionFromKey);
      }
    }
    *((_DWORD *)PartitionFromKey + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v18 = Signature;
    v19 = PartitionCount;
    v20 = TcpGetPartitionFromKey(Signature);
    v21 = *(PKSPIN_LOCK *)v20;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v20, &LockHandle);
    while ( *((_DWORD *)v21 + 2) )
    {
      ;
    }
    if ( v19 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v49 = PartitionCount;
        v20 = TcpGetPartitionFromKey(v18);
        v50 = *(PKSPIN_LOCK *)v20;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v20, &LockHandle);
        while ( *((_DWORD *)v50 + 2) )
        {
          ;
        }
      }
      while ( v49 != PartitionCount );
    }
    RtlInsertEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v20 + 2), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), v18, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v6 )
    {
      *v6 = 0;
    }
    v22 = 3 * v7;
LABEL_30:
    ++*(_DWORD *)((v22 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 76);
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
        v25 = i;
        if ( !i )
        {
          break;
        }
        if ( *(_WORD *)(a1 + 118) == HIWORD(i[2].Signature) && *(_WORD *)(a1 + 116) == WORD2(i[2].Signature) )
        {
          v61 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v61 == i[-1].Linkage.Flink )
          {
            p_Flink = (const void **)&i[-1].Linkage.Blink->Flink;
            v63 = *(const void ***)(a1 + 32);
            if ( *((_QWORD *)*v63 + 2) == *((_QWORD *)*p_Flink + 2) )
            {
              if ( INET_ADDR_EQUAL(*(_WORD *)(v61 + 24), v63[2], p_Flink[2]) )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
                {
                  v104 = 0LL;
                  if ( (unk_140236821 & 2) != 0 )
                  {
                    v64 = *(_DWORD *)(a1 + 120) & 8;
                    if ( v64 )
                    {
                      v65 = 23;
                      v66 = *(_QWORD *)(a1 + 24);
                      v67 = 23;
                    }
                    else
                    {
                      v66 = *(_QWORD *)(a1 + 24);
                      v67 = *(_WORD *)(v66 + 24);
                      v65 = v67;
                    }
                    v74 = v64 != 0;
                    v75 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v66 + 24),
                            v64 != 0,
                            1,
                            *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                            *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                            *(_WORD *)(a1 + 118));
                    v104 = (unsigned __int64)a1;
                    v76 = v75;
                    v77 = SOCKADDR_SIZE(v67);
                    v78 = SOCKADDR_SIZE(v65);
                    v79 = InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(a1 + 24),
                            v74,
                            **(_QWORD **)(a1 + 32),
                            *(_WORD *)(a1 + 116));
                    p_Blink = (__int64)&v25[-2];
LABEL_151:
                    LODWORD(v95) = v78;
                    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                      (const GUID *)&v104,
                      p_Blink,
                      v95,
                      v79,
                      v77,
                      v76,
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
      *(_OWORD *)&v102.ChainHead = 0LL;
      for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 120LL), v3, &v102);
            ;
            j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 120LL), &v102) )
      {
        v27 = j;
        if ( !j )
        {
          break;
        }
        if ( *(_WORD *)(a1 + 118) == HIWORD(j[4].Signature) && *(_WORD *)(a1 + 116) == WORD2(j[4].Signature) )
        {
          v68 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v68 == j[2].Linkage.Blink )
          {
            v69 = *(const void ***)(a1 + 32);
            if ( *((_QWORD *)*v69 + 2) == *(_QWORD *)(j[2].Signature + 16) )
            {
              if ( INET_ADDR_EQUAL(*(_WORD *)(v68 + 24), v69[2], &j[4]) )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
                {
                  v104 = 0LL;
                  if ( (unk_140236821 & 2) != 0 )
                  {
                    v70 = *(_DWORD *)(a1 + 120) & 8;
                    if ( v70 )
                    {
                      v71 = 23;
                      v72 = *(_QWORD *)(a1 + 24);
                      v73 = 23;
                    }
                    else
                    {
                      v72 = *(_QWORD *)(a1 + 24);
                      v73 = *(_WORD *)(v72 + 24);
                      v71 = v73;
                    }
                    v81 = v70 != 0;
                    v82 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v72 + 24),
                            v70 != 0,
                            1,
                            *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                            *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                            *(_WORD *)(a1 + 118));
                    v104 = (unsigned __int64)a1;
                    v76 = v82;
                    v77 = SOCKADDR_SIZE(v73);
                    v78 = SOCKADDR_SIZE(v71);
                    v79 = InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(a1 + 24),
                            v81,
                            **(_QWORD **)(a1 + 32),
                            *(_WORD *)(a1 + 116));
                    p_Blink = (__int64)&v27[-1].Linkage.Blink;
                    goto LABEL_151;
                  }
                }
                return 3221225994LL;
              }
            }
          }
        }
      }
      *(_OWORD *)&v103.ChainHead = 0LL;
      for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 40LL), v3, &v103);
            ;
            k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionFromKey + 1) + 40LL), &v103) )
      {
        v29 = (__int64)k;
        if ( !k )
        {
          if ( v6 )
          {
            *v6 = 0;
          }
          RtlInsertEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
            v3,
            &Context);
          if ( *(_DWORD *)(a1 + 112) == 3 )
          {
            v54 = *(_WORD *)(a1 + 128);
            *(_DWORD *)(a1 + 808) |= 8u;
            if ( (v54 & 0x1F) == 1 )
            {
              v54 |= 0x1000u;
              *(_WORD *)(a1 + 128) = v54;
            }
            TcpCountSynRcvdInPartition((__int64)PartitionFromKey, (v54 & 0x1000) != 0);
          }
          *((_DWORD *)PartitionFromKey + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v30 = Signature;
          v31 = PartitionCount;
          v32 = TcpGetPartitionFromKey(Signature);
          v33 = *(PKSPIN_LOCK *)v32;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v32, &LockHandle);
          while ( *((_DWORD *)v33 + 2) )
          {
            ;
          }
          if ( v31 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v55 = PartitionCount;
              v32 = TcpGetPartitionFromKey(v30);
              v56 = *(PKSPIN_LOCK *)v32;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v32, &LockHandle);
              while ( *((_DWORD *)v56 + 2) )
              {
                ;
              }
            }
            while ( v55 != PartitionCount );
          }
          RtlInsertEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v32 + 2),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
            v30,
            0LL);
          *((_DWORD *)v32 + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
          v22 = 3 * v34;
          goto LABEL_30;
        }
        if ( *(_WORD *)(a1 + 118) == LOWORD(k[3].Linkage.Blink) && *(_WORD *)(a1 + 116) == HIWORD(k[3].Linkage.Flink) )
        {
          v51 = *(_QWORD *)(a1 + 24);
          if ( (_LIST_ENTRY *)v51 == k[2].Linkage.Flink )
          {
            v52 = *(const void ***)(a1 + 32);
            if ( *((_QWORD *)*v52 + 2) == *(_QWORD *)(k[3].Signature + 16) )
            {
              if ( INET_ADDR_EQUAL(*(_WORD *)(v51 + 24), v52[2], &k[4]) )
              {
                break;
              }
            }
          }
        }
      }
      if ( v6 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v29 + 64)) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 56));
        if ( !*(_BYTE *)(v29 + 73) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
          TcpDereferenceTimeWaitTcb(v29);
          PartitionFromKey = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
          continue;
        }
        if ( TcpCanAssassinateTimeWaitTcb(v29, *(_DWORD *)(a1 + 528), (_DWORD *)(a1 + 136)) )
        {
          TcpReplaceTimeWaitTcbWithTcb(v53, a1);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
          TcpDereferenceTimeWaitTcb(v29);
          *v6 = 1;
          goto LABEL_31;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v104 = 0LL;
          if ( (unk_140236821 & 2) != 0 )
          {
            v83 = *(_DWORD *)(a1 + 120) & 8;
            if ( v83 )
            {
              v84 = 23;
              v85 = *(_QWORD *)(a1 + 24);
              v86 = 23;
            }
            else
            {
              v85 = *(_QWORD *)(a1 + 24);
              v86 = *(_WORD *)(v85 + 24);
              v84 = v86;
            }
            v87 = v83 != 0;
            v88 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v85 + 24),
                    v83 != 0,
                    1,
                    *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                    *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                    *(_WORD *)(a1 + 118));
            v104 = (unsigned __int64)a1;
            v89 = v88;
            v90 = SOCKADDR_SIZE(v86);
            v91 = SOCKADDR_SIZE(v84);
            v92 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 24),
                    v87,
                    **(_QWORD **)(a1 + 32),
                    *(_WORD *)(a1 + 116));
            LODWORD(v96) = v91;
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (const GUID *)&v104,
              v29,
              v96,
              v92,
              v90,
              v89,
              0,
              0,
              LockHandle.LockQueue.Next,
              LockHandle.LockQueue.Lock,
              *(_QWORD *)&LockHandle.OldIrql);
          }
        }
        TcpDereferenceTimeWaitTcb(v29);
        return 3221225994LL;
      }
      break;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v104 = 0LL;
      if ( (unk_140236821 & 2) != 0 )
      {
        v57 = *(_DWORD *)(a1 + 120) & 8;
        if ( v57 )
        {
          v58 = 23;
          v59 = *(_QWORD *)(a1 + 24);
          v60 = 23;
        }
        else
        {
          v59 = *(_QWORD *)(a1 + 24);
          v60 = *(_WORD *)(v59 + 24);
          v58 = v60;
        }
        v93 = v57 != 0;
        v94 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v59 + 24),
                v57 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v104 = (unsigned __int64)a1;
        v76 = v94;
        v77 = SOCKADDR_SIZE(v60);
        v78 = SOCKADDR_SIZE(v58);
        v79 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 24),
                v93,
                **(_QWORD **)(a1 + 32),
                *(_WORD *)(a1 + 116));
        p_Blink = v29;
        goto LABEL_151;
      }
    }
    return 3221225994LL;
  }
}
