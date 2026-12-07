/*
 * XREFs of TcpCreateAndAcceptTcbComplete
 * Callers:
 *     TcpSynchronizeTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectAcceptComplete
 *     InetSetSockAddr
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpDereferenceListener
 *     TcpDropSynRcvdFromPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpipEtwTransferActivity
 *     TcpLeaveTcbDelivery
 *     TcpListenerRemovePendingConnection
 *     TcpShutdownTcb
 *     TcpTcbEarlyReceive
 *     TcpTraceConnectionEstablishment
 */

void __fastcall TcpCreateAndAcceptTcbComplete(__int64 SpinLock, unsigned int *a2, __int64 a3)
{
  __int64 v6; // rdi
  KSPIN_LOCK v7; // rax
  char v8; // r15
  int v9; // eax
  unsigned __int64 v10; // rcx
  PKSPIN_LOCK *v11; // rax
  KSPIN_LOCK *v12; // rsi
  int v13; // r12d
  KSPIN_LOCK v14; // rax
  int v15; // edi
  ADDRESS_FAMILY v16; // r14
  HANDLE ProcessId; // rax
  KSPIN_LOCK v18; // r9
  char v19; // r13
  int v20; // ecx
  const IN_ADDR *v21; // r9
  IN_ADDR *v22; // rax
  _KPROCESS *v23; // rcx
  __int64 v24; // r12
  __int64 *v25; // rdi
  char ProcessStartKey; // si
  int v27; // r15d
  int v28; // r14d
  IN_ADDR *v29; // rax
  int v30; // ecx
  ADDRESS_FAMILY v31; // di
  KSPIN_LOCK v32; // r10
  ADDRESS_FAMILY v33; // si
  char v34; // r14
  IN_ADDR *v35; // rax
  __int64 v36; // r15
  int v37; // esi
  int v38; // edi
  IN_ADDR *v39; // rax
  SCOPE_ID v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+28h] [rbp-D8h]
  USHORT v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  _BYTE v45[8]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v46; // [rsp+68h] [rbp-98h]
  ULONG_PTR v47[10]; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v49; // [rsp+D8h] [rbp-28h] BYREF
  char v50; // [rsp+E8h] [rbp-18h]
  _BYTE v51[28]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v52[2]; // [rsp+110h] [rbp+10h] BYREF

  memset(v47, 0, sizeof(v47));
  v6 = *(_QWORD *)(SpinLock + 824);
  v50 = 0;
  v45[0] = 0;
  v7 = *(_QWORD *)(SpinLock + 32);
  v8 = 0;
  *(_OWORD *)v51 = 0LL;
  *(_QWORD *)(SpinLock + 824) = 0LL;
  memset(v52, 0, 28);
  v49 = 0LL;
  *(_OWORD *)&v51[12] = 0LL;
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(v6 + 48) + 24LL),
    *(_QWORD *)(v6 + 48) != *(_QWORD *)(SpinLock + 24),
    (__int64)v51,
    **(IN6_ADDR ***)(*(_QWORD *)v7 + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 16LL) + 8LL),
    *(_WORD *)(SpinLock + 116));
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(v6 + 48) + 24LL),
    *(_QWORD *)(v6 + 48) != *(_QWORD *)(SpinLock + 24),
    (__int64)v52,
    *(IN6_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(SpinLock + 32) + 8LL),
    *(_WORD *)(SpinLock + 118));
  v47[4] = SpinLock;
  v47[3] = (ULONG_PTR)v52;
  v47[2] = (ULONG_PTR)v51;
  v47[5] = (ULONG_PTR)TcpTlProviderConnectDispatch;
  v47[0] = *(_QWORD *)(SpinLock + 664);
  LODWORD(v47[1]) = *(_DWORD *)(SpinLock + 672);
  v9 = *(_DWORD *)(SpinLock + 808);
  v47[7] = 0LL;
  v47[8] = 0LL;
  LODWORD(v47[9]) = 1;
  v47[6] = SpinLock;
  *(_QWORD *)(SpinLock + 664) = 0LL;
  if ( (v9 & 8) != 0 )
  {
    v10 = *(_QWORD *)(SpinLock + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
    TcpDropSynRcvdFromPartition(
      (__int64)v11,
      (*(_BYTE *)(SpinLock + 808) & 0x10) != 0,
      (*(_WORD *)(SpinLock + 128) & 0x1000) != 0);
    *(_DWORD *)(SpinLock + 808) &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_DWORD *)(SpinLock + 120) |= 0x100000u;
  v12 = (KSPIN_LOCK *)(SpinLock + 552);
  LOBYTE(v49) = 0;
  *(_QWORD *)(SpinLock + 552) = &v49;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  LOBYTE(v44) = (*(_BYTE *)(SpinLock + 798) & 0x20) != 0;
  LOBYTE(v43) = *(_BYTE *)(SpinLock + 796) < 0x40u;
  v13 = InetInspectAcceptComplete(
          SpinLock,
          *(_QWORD *)(SpinLock + 904),
          *(_QWORD *)(SpinLock + 32),
          *(_WORD *)(SpinLock + 116),
          *(_WORD *)(SpinLock + 118),
          v41,
          v43,
          v44,
          (__int64)v45);
  if ( v13 >= 0 )
  {
    if ( a3 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v8 = 1;
      *(_DWORD *)(SpinLock + 808) ^= (*(_DWORD *)(SpinLock + 808) ^ (v45[0] << 8)) & 0x100;
      TcpTcbEarlyReceive((LARGE_INTEGER *)SpinLock, a3, a2);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v6) == 1 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (*(_WORD *)(SpinLock + 804) & 0x100) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 8), &LockHandle);
        while ( *(_DWORD *)(v6 + 16) )
        {
          ;
        }
        TcpListenerRemovePendingConnection(v6, v47[0], v47[1]);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *(_WORD *)(SpinLock + 804) &= ~0x100u;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v6 + 216) + 8LL))(*(_QWORD *)(v6 + 224), v47);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v6);
    }
    else
    {
      v13 = -1073741670;
    }
    TcpTraceConnectionEstablishment(SpinLock, 0x60Fu);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(SpinLock, v6, 3);
    }
  }
  TcpDereferenceListener(v6);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v8 )
  {
    *(_DWORD *)(SpinLock + 808) ^= ((unsigned __int16)*(_DWORD *)(SpinLock + 808) ^ (unsigned __int16)(v45[0] << 8)) & 0x100;
  }
  if ( v13 < 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (unk_140236821 & 1) != 0 )
      {
        v30 = *(_DWORD *)(SpinLock + 120) & 8;
        if ( v30 )
        {
          v31 = 23;
          v32 = *(_QWORD *)(SpinLock + 24);
          v33 = 23;
        }
        else
        {
          v31 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
          v32 = *(_QWORD *)(SpinLock + 24);
          v33 = v31;
        }
        v34 = v30 != 0;
        v35 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v32 + 24),
                v30 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
                *(_WORD *)(SpinLock + 118));
        LockHandle.LockQueue.Lock = 0LL;
        v36 = (__int64)v35;
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
        v37 = SOCKADDR_SIZE(v33);
        v38 = SOCKADDR_SIZE(v31);
        v39 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(SpinLock + 24),
                v34,
                **(_QWORD **)(SpinLock + 32),
                *(_WORD *)(SpinLock + 116));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACCEPT_LISTENER_REJECTED_V1,
          (const GUID *)&LockHandle,
          v38,
          (__int64)v39,
          v37,
          v36,
          v13,
          0,
          0,
          SpinLock,
          0);
        v12 = (KSPIN_LOCK *)(SpinLock + 552);
      }
    }
    if ( (*(_DWORD *)(SpinLock + 124) & 2) == 0 )
    {
      if ( (*(_BYTE *)(SpinLock + 128) & 0x1F) == 1
        && _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock, -1073741258, 0, 5u);
    }
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, v12, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v14 = v47[7];
    *(_DWORD *)(SpinLock + 124) &= ~1u;
    *(_QWORD *)(SpinLock + 104) = v14;
    *(_QWORD *)(SpinLock + 96) = v47[8];
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (unk_140236821 & 1) != 0 )
      {
        v15 = *(_DWORD *)(SpinLock + 120) & 8;
        if ( v15 )
        {
          v16 = 23;
        }
        else
        {
          v16 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
        }
        ProcessId = PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
        v18 = *(_QWORD *)(SpinLock + 32);
        v19 = v15 != 0;
        v42 = *(_WORD *)(SpinLock + 118);
        v20 = *(_DWORD *)(v18 + 8);
        v21 = *(const IN_ADDR **)(v18 + 16);
        v40.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v20;
        LOWORD(v20) = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
        v46 = ProcessId;
        v22 = InetFormatSockAddrAtDispatchLevel(v20, v15 != 0, 1, v21, v40, v42);
        v23 = *(_KPROCESS **)(SpinLock + 848);
        v24 = (__int64)v22;
        v25 = *(__int64 **)(SpinLock + 32);
        LockHandle.LockQueue.Lock = 0LL;
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v23);
        v27 = SOCKADDR_SIZE(v16);
        v28 = SOCKADDR_SIZE(v16);
        v29 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(SpinLock + 24), v19, *v25, *(_WORD *)(SpinLock + 116));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACCEPT_LISTENER_COMPLETE_V1,
          (const GUID *)&LockHandle,
          v28,
          (__int64)v29,
          v27,
          v24,
          0,
          (char)v46,
          0,
          SpinLock,
          ProcessStartKey);
        v12 = (KSPIN_LOCK *)(SpinLock + 552);
      }
    }
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, v12, 0);
  }
}
