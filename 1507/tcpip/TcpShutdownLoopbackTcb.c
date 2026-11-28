/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C00B1608
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B14FC (TcpAbortLoopbackTcb.c)
 *     TcpCloseLoopbackTcb @ 0x1C00B2FB0 (TcpCloseLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0121794 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0122050 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpHasRequestReceive @ 0x1C006C45C (TcpHasRequestReceive.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C006CAA4 (TcpCompleteClientReceiveRequest.c)
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpAbortTcbComplete @ 0x1C00B1980 (TcpAbortTcbComplete.c)
 *     TcpRemoveTcbTuple @ 0x1C00B1A44 (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00B1AC0 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00B1B2C (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00B1B8C (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpNotifyAbortDelivery @ 0x1C00B1BF4 (TcpNotifyAbortDelivery.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCompleteTcbSend @ 0x1C011A7B8 (TcpCompleteTcbSend.c)
 *     TcpFlushTcbSend @ 0x1C011AC1C (TcpFlushTcbSend.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned __int16 *SpinLock, unsigned int a2, char a3)
{
  char v3; // r15
  __int64 v4; // r13
  unsigned int v6; // ecx
  unsigned int v7; // edi
  ADDRESS_FAMILY v8; // bx
  KSPIN_LOCK v9; // rax
  int v10; // esi
  KSPIN_LOCK v11; // rcx
  PKSPIN_LOCK *v12; // rcx
  __int64 v13; // r8
  int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ebx
  unsigned __int64 v17; // rdx
  KSPIN_LOCK *v18; // rcx
  __int64 v19; // rdx
  KSPIN_LOCK v21; // rcx
  char v22; // al
  char v23; // al
  int v24; // ecx
  bool v25; // di
  unsigned __int8 ProcessId; // al
  int v27; // edx
  char v28; // si
  __int64 v29; // rdi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  int v35; // ecx
  int v36; // ecx
  int v37; // edx
  __int64 v38; // rdi
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // ebx
  UCHAR v42; // al
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rbx
  __int64 v46; // rcx
  int v47; // [rsp+28h] [rbp-D8h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  bool v51; // [rsp+68h] [rbp-98h]
  bool v52; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v53; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v54; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY v55; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  KSPIN_LOCK v58; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v60[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v61[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v62[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v63[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v64[2]; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)SpinLock + 4);
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v6 & 0x800000) == 0 )
  {
    v8 = 23;
    v55 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v24 = (v6 >> 4) & 1;
        v25 = v24 != 0;
        if ( v24 )
          v54 = 23;
        else
          v54 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v51 = v24 != 0;
        if ( v24 )
          v53 = 23;
        else
          v53 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v27 = SpinLock[57];
        v28 = ProcessId;
        LOBYTE(v27) = v25;
        v29 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v27,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v62[0] = SpinLock;
        v62[1] = 0LL;
        v30 = SOCKADDR_SIZE(v54);
        LOBYTE(v31) = v51;
        v32 = v30;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v31,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v33 = SOCKADDR_SIZE(v53);
        Template_qbqbqqqp(
          v35,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v62,
          v33,
          v34,
          v32,
          v29,
          a2,
          v28,
          0,
          (char)SpinLock);
        v7 = a2;
        v8 = 23;
      }
      memset(&v60[1], 0, 0x50uLL);
      v60[0] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v60[2]) = *((_DWORD *)SpinLock + 124) >> 13;
      v9 = *((_QWORD *)SpinLock + 2);
      LODWORD(v60[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 96LL))(v60);
    }
    else if ( dword_1C01C00E4 == 1
           && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v23 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      v64[1] = 0LL;
      v64[0] = SpinLock;
      Template_qbqbqqqp(
        0,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v64,
        0,
        0LL,
        0,
        0LL,
        v7,
        v23,
        0,
        (char)SpinLock);
    }
    SpinLock[60] |= 2u;
    v10 = *((_DWORD *)SpinLock + 27);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v61[1] = 0LL;
      v47 = *((_DWORD *)SpinLock + 32);
      v61[0] = SpinLock;
      Template_qqqp(v6, 4096, (unsigned int)v61, v10, 0, v47, (char)SpinLock);
    }
    v11 = *((_QWORD *)SpinLock + 7);
    *((_DWORD *)SpinLock + 27) = 0;
    v12 = TcpGetAndWriteLockPartitionAtDpcLevel(v11, &LockHandle);
    v50 = (__int64)v12;
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 )
    {
      TcpCleanupTimerTcb(v12, SpinLock);
      TcpInvokeCcb(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v10 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        SpinLock[56],
        SpinLock[57],
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb((__int64)SpinLock, v50, 0LL);
      TcpRemoveTcbTuple(SpinLock, v50);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v13) = 1;
      TcpRemoveTcb((__int64)SpinLock, 0LL, v13);
      --*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
    }
    else
    {
      TcpCleanupTimerTcb(v12, SpinLock);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v14 = *((_DWORD *)SpinLock + 145);
    if ( (v14 & 0x10) == 0 && v10 >= 4 && v10 != 10 && (int)(v7 + 0x80000000) >= 0 && v7 != -1073741299 )
    {
      *((_DWORD *)SpinLock + 145) = v14 | 0x10;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 104), 1u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 578) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x2000) != 0 )
      {
        v36 = (*(_DWORD *)(v4 + 116) >> 4) & 1;
        if ( !v36 )
          v8 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v52 = v36 != 0;
        if ( !v36 )
          v55 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v37 = *(unsigned __int16 *)(v4 + 114);
        LOBYTE(v37) = ((*(_DWORD *)(v4 + 116) >> 4) & 1) != 0;
        v38 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 24LL),
                v37,
                1,
                *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        v63[0] = v4;
        v63[1] = 0LL;
        v39 = SOCKADDR_SIZE(v8);
        LOBYTE(v40) = v52;
        v41 = v39;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v4 + 16),
          v40,
          **(_QWORD **)(v4 + 24),
          *(unsigned __int16 *)(v4 + 112));
        v42 = SOCKADDR_SIZE(v55);
        Template_pqbqbqq(
          v43,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v63,
          v4,
          v42,
          v44,
          v41,
          v38,
          0,
          0);
        v7 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery(v4, 0xC000020D);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v10 )
    {
      v15 = v10 == 4;
      if ( v10 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 59) )
            TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v7);
        }
        else if ( v10 == 3 )
        {
          *((_QWORD *)SpinLock + 57) = 0LL;
        }
        v3 = 1;
        goto LABEL_37;
      }
    }
    else
    {
      v15 = 0;
    }
    if ( v15 || v10 == 7 )
    {
      v16 = LockArray_high;
      v17 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v17 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v17 + 12);
    }
    else
    {
      v16 = LockArray_high;
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    if ( *((_QWORD *)SpinLock + 33) )
    {
      TcpFlushTcbSend(SpinLock, v7, &v57, v16);
      if ( v57 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpCompleteTcbSend(v57);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v58 = *((_QWORD *)SpinLock + 49);
      *((_QWORD *)SpinLock + 49) = 0LL;
      *((_QWORD *)SpinLock + 50) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v18);
      TcpCompleteLoopbackTcbSendBlock(&v58, v19, v7);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (unsigned __int8)TcpHasRequestReceive((__int64)SpinLock) )
    {
      v45 = *((_QWORD *)SpinLock + 44);
      *((_QWORD *)SpinLock + 44) = 0LL;
      *((_QWORD *)SpinLock + 45) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v45 )
      {
        TcpCompleteClientReceiveRequest(v45, v7, (__int64)SpinLock);
        v46 = v45;
        v45 = *(_QWORD *)(v45 + 72);
        FsbFree(v46);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( v10 == 5 || (unsigned int)(v10 - 8) <= 1 )
    {
      if ( *((_QWORD *)SpinLock + 59) )
        TcpDisconnectTcbComplete(SpinLock, v7);
    }
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
LABEL_37:
    TcpDereferenceTcb(v4);
    return v3;
  }
  v21 = *((_QWORD *)SpinLock + 43);
  if ( (*(_BYTE *)v21 & 1) == 0 )
  {
    v22 = *(_BYTE *)v21 | 1;
    *(_DWORD *)(v21 + 4) = a2;
    *(_BYTE *)v21 = v22;
  }
  return v3;
}
