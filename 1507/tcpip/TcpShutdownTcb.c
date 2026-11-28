/*
 * XREFs of TcpShutdownTcb @ 0x1C00404D0
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C003A694 (TcpSetTcbConnectionObject.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003E8E4 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C0040EC4 (TcpWsdProcessConnectionTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0040F10 (AleNotifyEndpointDeactivate.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C006C7DC (TcpFlushTcbDelivery.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0072E18 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0079E40 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     TcpFlushTcbInput @ 0x1C00AE918 (TcpFlushTcbInput.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011DE94 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011DF98 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C01207F4 (TcpTraceConnectionSummary.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 */

char __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, unsigned int a2, int a3)
{
  unsigned int LockArray_high; // eax
  unsigned int v5; // ecx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK v10; // rdi
  int v11; // esi
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rcx
  KSPIN_LOCK v15; // r12
  __int16 v16; // si
  PKSPIN_LOCK *v17; // r15
  PKSPIN_LOCK v18; // rbx
  int v19; // edx
  _DWORD *v20; // rax
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  unsigned __int16 v23; // r10
  unsigned __int16 v24; // r9
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r11
  __int64 *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  KSPIN_LOCK v31; // rbx
  signed __int32 v32; // ecx
  unsigned __int16 v33; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v35; // cx
  KSPIN_LOCK v36; // rax
  __int16 v37; // r15
  __int16 v38; // r12
  PRTL_DYNAMIC_HASH_TABLE *v39; // rsi
  PKSPIN_LOCK v40; // rbx
  int v41; // edx
  _DWORD *v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned int v44; // r15d
  _QWORD *i; // rdx
  bool v46; // zf
  unsigned int v47; // eax
  KSPIN_LOCK v48; // rax
  __int64 v49; // rcx
  KSPIN_LOCK v50; // rcx
  KSPIN_LOCK v51; // rax
  KSPIN_LOCK v52; // rax
  ADDRESS_FAMILY v53; // r13
  KSPIN_LOCK v54; // rsi
  KSPIN_LOCK v56; // rax
  int v57; // ecx
  KSPIN_LOCK v58; // rax
  KSPIN_LOCK v59; // rcx
  KSPIN_LOCK v60; // rcx
  __int64 v61; // rcx
  KSPIN_LOCK v62; // rax
  _QWORD *v63; // rsi
  _QWORD *v64; // rbx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  KSPIN_LOCK v67; // rsi
  KSPIN_LOCK v68; // rcx
  char v69; // al
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned __int64 v71; // r9
  unsigned int v72; // ebx
  int v73; // r8d
  char v74; // al
  int v75; // ecx
  bool v76; // di
  ADDRESS_FAMILY v77; // bx
  bool v78; // r12
  ADDRESS_FAMILY v79; // r15
  char ProcessId; // si
  __int64 v81; // rdi
  int v82; // ebx
  UCHAR v83; // al
  __int64 v84; // rdx
  int v85; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v87; // rdx
  __int16 v88; // bx
  __int64 ConnectionTuple; // rsi
  KIRQL v90; // bl
  ADDRESS_FAMILY v91; // cx
  ADDRESS_FAMILY *v92; // r10
  UCHAR v93; // al
  int v94; // ecx
  int v95; // r8d
  __int64 v96; // r9
  __int64 v97; // r10
  __int64 v98; // rax
  __int64 v99; // rbx
  __int16 v100; // bx
  KSPIN_LOCK v101; // rax
  _QWORD *v102; // rcx
  _QWORD *v103; // rcx
  __int64 v104; // rcx
  int v105; // ecx
  ADDRESS_FAMILY v106; // bx
  bool v107; // r12
  ADDRESS_FAMILY v108; // r15
  __int64 v109; // rdi
  int v110; // ebx
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // ecx
  int v114; // ecx
  ADDRESS_FAMILY v115; // bx
  bool v116; // r15
  __int64 v117; // rdi
  int v118; // ebx
  UCHAR v119; // al
  __int64 v120; // rdx
  int v121; // ecx
  int v122; // [rsp+30h] [rbp-D8h]
  char v123; // [rsp+68h] [rbp-A0h] BYREF
  char v124; // [rsp+69h] [rbp-9Fh] BYREF
  unsigned int v125; // [rsp+6Ch] [rbp-9Ch]
  volatile signed __int32 *v126; // [rsp+70h] [rbp-98h]
  int v127; // [rsp+78h] [rbp-90h]
  unsigned int v128; // [rsp+7Ch] [rbp-8Ch]
  int v129; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v130; // [rsp+88h] [rbp-80h] BYREF
  __int16 Argument2[2]; // [rsp+90h] [rbp-78h] BYREF
  int v132; // [rsp+94h] [rbp-74h]
  int v133; // [rsp+98h] [rbp-70h]
  __int64 v134; // [rsp+A0h] [rbp-68h]
  __int64 v135; // [rsp+A8h] [rbp-60h]
  unsigned __int16 v136; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v137; // [rsp+B2h] [rbp-56h]
  int v138; // [rsp+B4h] [rbp-54h]
  int v139; // [rsp+B8h] [rbp-50h]
  int v140; // [rsp+BCh] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+F0h] [rbp-18h] BYREF
  char v144[24]; // [rsp+108h] [rbp+0h] BYREF
  char v145; // [rsp+120h] [rbp+18h] BYREF
  char v146; // [rsp+13Ch] [rbp+34h] BYREF
  _QWORD v147[12]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v148[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v149[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v150[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v151[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v152[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v153[2]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v154[2]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v155[2]; // [rsp+228h] [rbp+120h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = a2;
  v127 = a3;
  v125 = a2;
  v128 = LockArray_high;
  if ( (v5 & 0x1800000) != 0 )
  {
    if ( (v5 & 0x800000) != 0 )
      v68 = *((_QWORD *)SpinLock + 43);
    else
      v68 = **((_QWORD **)SpinLock + 56);
    v69 = *(_BYTE *)v68;
    if ( (*(_BYTE *)v68 & 1) == 0 )
    {
      *(_DWORD *)(v68 + 4) = a2;
      *(_BYTE *)v68 = v69 | 1;
    }
    return 0;
  }
  v7 = 512LL;
  v8 = 4096LL;
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v75 = (v5 >> 4) & 1;
      v76 = v75 != 0;
      if ( v75 )
        v77 = 23;
      else
        v77 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v78 = v75 != 0;
      if ( v75 )
        v79 = 23;
      else
        v79 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      v81 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v76,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v154[0] = SpinLock;
      v154[1] = 0LL;
      v82 = SOCKADDR_SIZE(v77);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v78, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v83 = SOCKADDR_SIZE(v79);
      Template_qbqbqqqp(
        v85,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v154,
        v83,
        v84,
        v82,
        v81,
        v6,
        ProcessId,
        0,
        (char)SpinLock);
    }
    v9 = *((_QWORD *)SpinLock + 3);
    v10 = *((_QWORD *)SpinLock + 2);
    v11 = *((_DWORD *)SpinLock + 124) >> 13;
    memset(&v147[1], 0, 0x50uLL);
    v12 = *(_QWORD *)(v10 + 48);
    v147[0] = v9;
    LODWORD(v147[2]) = 1;
    HIDWORD(v147[2]) = v11;
    (*(void (__fastcall **)(_QWORD *))(v12 + 96))(v147);
  }
  else
  {
    if ( dword_1C01C00E4 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_8;
    }
    v74 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
    v152[1] = 0LL;
    v152[0] = SpinLock;
    Template_qbqbqqqp(
      0,
      (unsigned int)&TCP_SHUTDOWN_TCB,
      (unsigned int)v152,
      0,
      0LL,
      0,
      0LL,
      v6,
      v74,
      0,
      (char)SpinLock);
  }
  v8 = 4096LL;
LABEL_8:
  SpinLock[60] |= 2u;
  v13 = *((_DWORD *)SpinLock + 27);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v148[1] = 0LL;
    v122 = *((_DWORD *)SpinLock + 32);
    v148[0] = SpinLock;
    Template_qqqp(v5, v7, (unsigned int)v148, v13, 0, v122, (char)SpinLock);
  }
  v14 = 0x80000000LL;
  *((_DWORD *)SpinLock + 27) = 0;
  if ( dword_1C01C6D34 < 0 )
    TcpTraceConnectionSummary(SpinLock, v7, v8);
  if ( (SpinLock[289] & 0x400) != 0 )
  {
    if ( !*((_QWORD *)SpinLock + 33) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v7, v8) )
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock, v7, v8);
    LOBYTE(v87) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v87, BindingHandleByTcb);
    SpinLock[289] &= ~0x400u;
  }
  v15 = *((_QWORD *)SpinLock + 7);
  v16 = PartitionMask;
  v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v15));
  v18 = *v17;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v17, &LockHandle);
  v19 = 0;
  if ( *((int *)v18 + 2) >= 0 )
  {
    v20 = v18 + 8;
    do
    {
      while ( *v20 )
        ;
      ++v19;
      v20 += 16;
    }
    while ( v19 <= *((_DWORD *)v18 + 2) );
  }
  if ( v16 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v88 = PartitionMask;
      v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v15));
      RtlAcquireScalableWriteLockAtDpcLevel(*v17, &LockHandle);
    }
    while ( v88 != PartitionMask );
  }
  v21 = *((_DWORD *)SpinLock + 29);
  if ( (v21 & 4) != 0 )
  {
    v124 = 0;
    if ( (v21 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v21 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v17[3], SpinLock + 356, &v124);
      if ( v124 )
      {
        NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v17[3]);
        if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v17[3]) )
          RtlSuspendTimerWheel(v17[3]);
        TcpPartitionUpdateNextExpirationTick((__int64)v17, NextExpirationTimerWheelTick);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
        }
        else
        {
          *((_QWORD *)SpinLock + 60) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60);
        }
      }
    }
    v22 = *((_QWORD *)SpinLock + 3);
    v23 = SpinLock[57];
    v24 = SpinLock[56];
    v133 = 1;
    v25 = *(_DWORD *)(v22 + 8);
    v26 = *(_QWORD *)(v22 + 16);
    v27 = *(_QWORD *)v22;
    Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v28 = *(__int64 **)(v27 + 16);
    v132 = v13 + 1;
    v134 = *v28;
    v135 = v26;
    v136 = v24;
    v137 = v23;
    LODWORD(v22) = *((_DWORD *)v28 + 2);
    v139 = v25;
    v29 = *(_QWORD *)(v27 + 8);
    v138 = v22;
    v140 = *(_DWORD *)(v29 + 8);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    *((_DWORD *)SpinLock + 29) &= ~4u;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20), 0LL);
    v30 = *((_DWORD *)SpinLock + 145);
    if ( (v30 & 0x20) != 0 )
      TcpDropSynRcvdFromPartition(v17, ((unsigned __int8)v30 >> 6) & 1);
    v31 = *((_QWORD *)SpinLock + 79);
    if ( v31 )
    {
      if ( (*(_DWORD *)(v31 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v31 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v31, SpinLock, 3LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &v143);
        while ( *(_DWORD *)(v31 + 8) )
          ;
        v126 = (volatile signed __int32 *)(v31 + 104);
        while ( 1 )
        {
          v32 = *v126;
          if ( (*v126 & 1) == 0 )
            break;
          if ( v32 == _InterlockedCompareExchange(v126, v32 & 0xFFFFFFFE, v32) )
          {
            if ( (v32 & 0xFFFFFFFC) == 0 && (v32 & 2) != 1 )
              (*((void (__fastcall **)(_QWORD))v126 + 2))(*((_QWORD *)v126 + 1));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v143);
      }
    }
    v33 = __ROR2__(SpinLock[56], 8);
    OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
    v35 = __ROR2__(OwnerThread_high, 8);
    if ( v35 && v33 >= v35 && v33 <= (unsigned __int16)(v35 + HIWORD(OwnerThread_high) - 1) )
    {
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v146,
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        0,
        SpinLock[57]);
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v145,
        **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
        0,
        SpinLock[56]);
      ConnectionTuple = TcpFindConnectionTuple(v17, v144, *((_QWORD *)SpinLock + 7));
      v90 = KfRaiseIrql(2u);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (dword_1C01C6D38 & 0x20) != 0 )
      {
        v91 = *(_WORD *)(ConnectionTuple + 52);
        v149[0] = SpinLock;
        v149[1] = 0LL;
        SOCKADDR_SIZE(v91);
        v93 = SOCKADDR_SIZE(*v92);
        Template_pqbqbqq(
          v94,
          (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
          (unsigned int)v149,
          (_DWORD)SpinLock,
          v93,
          v97,
          v95,
          v96,
          0,
          0);
      }
      KeLowerIrql(v90);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
      v98 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v98 >= *(_DWORD *)TcpConnectionTuplePool )
        v98 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
      v99 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v98);
      if ( !*(_BYTE *)(v99 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpConnectionTuplePool,
          *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v98));
      ++*(_DWORD *)(v99 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v99) < *(_WORD *)(v99 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v99, (PSLIST_ENTRY)ConnectionTuple);
      }
      else
      {
        ++*(_DWORD *)(v99 + 32);
        (*(void (__fastcall **)(__int64, __int64))(v99 + 56))(ConnectionTuple, v99);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v36 = *((_QWORD *)SpinLock + 10);
    v37 = PartitionMask;
    *((_DWORD *)SpinLock + 29) &= ~4u;
    v38 = v36;
    v39 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v36 & (unsigned __int16)v37));
    v40 = (PKSPIN_LOCK)*v39;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v39)->Flags, &v142);
    v41 = 0;
    if ( *((int *)v40 + 2) >= 0 )
    {
      v42 = v40 + 8;
      do
      {
        while ( *v42 )
          ;
        ++v41;
        v42 += 16;
      }
      while ( v41 <= *((_DWORD *)v40 + 2) );
    }
    if ( v37 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
        v100 = PartitionMask;
        v39 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v38 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v39, &v142);
      }
      while ( v100 != PartitionMask );
    }
    RtlRemoveEntryHashTable(v39[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
    v43 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    --*(_DWORD *)(v43 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
  }
  else
  {
    v123 = 0;
    if ( (v21 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v21 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v17[3], SpinLock + 356, &v123);
      if ( v123 )
      {
        v72 = RtlGetNextExpirationTimerWheelTick(v17[3]);
        if ( !v72 && !(unsigned __int8)RtlIsTimerWheelSuspended(v17[3]) )
          RtlSuspendTimerWheel(v17[3]);
        TcpPartitionUpdateNextExpirationTick((__int64)v17, v72);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
        }
        else
        {
          *((_QWORD *)SpinLock + 60) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v44 = v125;
  if ( (*((_DWORD *)SpinLock + 145) & 0x10) == 0
    && v13 >= 3
    && v13 != 10
    && (int)(v125 + 0x80000000) >= 0
    && v125 != -1073741299 )
  {
    TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  TcpWsdProcessConnectionTeardown(SpinLock, (unsigned int)v13, v44);
  if ( (SpinLock[289] & 0x20) != 0 )
  {
    v101 = *((_QWORD *)SpinLock + 82);
    if ( v101 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v101 + 8) + 24LL) + 216LL));
  }
  if ( !v13 )
  {
    v46 = 0;
LABEL_53:
    if ( v46 || v13 == 7 )
    {
      v47 = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(((unsigned __int64)v47 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
      i = (_QWORD *)((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7);
      ++*(_DWORD *)((char *)i + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
    }
    if ( !_bittest((const signed __int32 *)SpinLock + 29, 8u) && (v127 & 1) != 0 )
    {
      v56 = *((_QWORD *)SpinLock + 84);
      if ( v56 )
      {
        v57 = *(_DWORD *)(v56 + 80);
        if ( (v57 & 2) == 0 )
          *(_DWORD *)(v56 + 80) = v57 | 0x80;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
      v58 = *((_QWORD *)SpinLock + 11);
      v59 = *((_QWORD *)SpinLock + 12);
      v129 = 3;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v58 + 8))(v59, &v129);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( *((_QWORD *)SpinLock + 33) )
    {
      v60 = *((_QWORD *)SpinLock + 34);
      for ( i = &v130; v60; v60 = *((_QWORD *)SpinLock + 34) )
      {
        *((_QWORD *)SpinLock + 34) = *(_QWORD *)v60;
        *(_DWORD *)(v60 + 56) = v44;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 60), 0xFFFFFFFF) == 1 )
        {
          *i = v60;
          i = (_QWORD *)v60;
        }
      }
      v61 = v128;
      *i = 0LL;
      v62 = *((_QWORD *)SpinLock + 2);
      v63 = v130;
      *((_QWORD *)SpinLock + 35) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v62 + 128) + (v61 << 7) + 64) -= *((_QWORD *)SpinLock + 33);
      LODWORD(v62) = *((_DWORD *)SpinLock + 31);
      *((_QWORD *)SpinLock + 33) = 0LL;
      *((_DWORD *)SpinLock + 32) = v62;
      *((_QWORD *)SpinLock + 36) = 0LL;
      if ( v63 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v64 = v63;
          v63 = (_QWORD *)*v63;
          v65 = (_QWORD *)v64[10];
          if ( v65 )
            *v65 = 0LL;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v64[5])(v64[6], *((unsigned int *)v64 + 14), v64[8] - v64[3]);
          v66 = v64[11];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v66 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v66 + 480);
            }
            else
            {
              v102 = (_QWORD *)(v66 + 480);
              *v102 = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v102);
            }
          }
          FsbFree(v64);
        }
        while ( v63 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    v48 = *((_QWORD *)SpinLock + 56);
    if ( v48 )
      v49 = *(_QWORD *)(v48 + 24);
    else
      v49 = 0LL;
    v50 = *((_QWORD *)SpinLock + 46) + v49;
    if ( v50 )
    {
      TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( *((_QWORD *)SpinLock + 44) || (v51 = *((_QWORD *)SpinLock + 56)) != 0 && *(_QWORD *)(v51 + 8) )
    {
      TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
      i = (_QWORD *)*((_QWORD *)SpinLock + 56);
      if ( i )
        TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
    }
    v52 = *((_QWORD *)SpinLock + 86);
    if ( v52 )
    {
      i = (_QWORD *)(v52 + 16);
      if ( *(_QWORD *)(v52 + 16) )
      {
        do
        {
          v103 = (_QWORD *)*i;
          *i = *(_QWORD *)*i;
          FsbFree(v103);
          i = (_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL);
        }
        while ( *i );
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 24LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 28LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 32LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 40LL) = 0;
        v50 = *((_QWORD *)SpinLock + 86);
        *(_DWORD *)(v50 + 44) = *((_DWORD *)SpinLock + 31);
      }
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v50 = 4096LL, (SpinLock[289] & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v151[0] = SpinLock;
            v151[1] = 0LL;
            Template_pqqzq(
              v50,
              &TCP_FLUSH_SACK,
              v151,
              SpinLock,
              *((_DWORD *)SpinLock + 31),
              0,
              L"Connection shutdown",
              0);
          }
        }
      }
    }
    if ( (SpinLock[60] & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList(SpinLock);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        v153[0] = SpinLock;
        v153[1] = 0LL;
        Template_pqqzq(
          v104,
          &TCP_FLUSH_REASSEMBLY,
          v153,
          SpinLock,
          *((_DWORD *)SpinLock + 31),
          0,
          L"Connection shutdown",
          0);
      }
    }
    if ( *((_QWORD *)SpinLock + 4) && (SpinLock[289] & 0x10) == 0 )
    {
      LOBYTE(i) = 1;
      TcpTcbSignalNotificationChannelEvent(SpinLock, i, 0LL, 0LL);
      LOBYTE(v73) = 1;
      TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v73, 0, 0LL);
    }
    if ( (SpinLock[289] & 0x200) != 0 )
      KeSetEvent(*((PRKEVENT *)SpinLock + 87), 0, 0);
    if ( (v13 == 5 || (unsigned int)(v13 - 8) <= 1)
      && (v67 = *((_QWORD *)SpinLock + 59)) != 0
      && (*((_QWORD *)SpinLock + 59) = 0LL,
          *(_DWORD *)(v67 + 20) = v44,
          _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 16), 0xFFFFFFFF) == 1) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0) )
      {
        v53 = 23;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v105 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          if ( v105 )
            v106 = 23;
          else
            v106 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v107 = v105 != 0;
          if ( v105 )
            v108 = 23;
          else
            v108 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v109 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                   ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                   *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                   SpinLock[57]);
          v155[0] = SpinLock;
          v155[1] = 0LL;
          v110 = SOCKADDR_SIZE(v106);
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v107,
            **((_QWORD **)SpinLock + 3),
            SpinLock[56]);
          v111 = SOCKADDR_SIZE(v108);
          Template_qbqbqqqp(
            v113,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v155,
            v111,
            v112,
            v110,
            v109,
            0,
            0,
            0,
            (char)SpinLock);
        }
      }
      else
      {
        v53 = 23;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v67)(
        *(_QWORD *)(v67 + 8),
        *(unsigned int *)(v67 + 20),
        *(_QWORD *)(v67 + 24));
      FsbFree(v67);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v53 = 23;
    }
    v54 = *((_QWORD *)SpinLock + 60);
    if ( v54 )
    {
      *((_QWORD *)SpinLock + 60) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v114 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v114 )
          v115 = 23;
        else
          v115 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v116 = v114 != 0;
        if ( !v114 )
          v53 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v117 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                 ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                 SpinLock[57]);
        v150[0] = SpinLock;
        v150[1] = 0LL;
        v118 = SOCKADDR_SIZE(v115);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v116,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v119 = SOCKADDR_SIZE(v53);
        Template_qbqbqqqp(
          v121,
          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
          (unsigned int)v150,
          v119,
          v120,
          v118,
          v117,
          0,
          0,
          0,
          (char)SpinLock);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v54)(*(_QWORD *)(v54 + 8), 0LL, 0LL);
      FsbFree(v54);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    return 0;
  }
  v46 = v13 == 4;
  if ( v13 >= 4 )
    goto LABEL_53;
  v71 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v71 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
  {
    if ( *((_QWORD *)SpinLock + 59) )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
  }
  else if ( v13 == 3 )
  {
    *((_QWORD *)SpinLock + 57) = 0LL;
  }
  return 1;
}
