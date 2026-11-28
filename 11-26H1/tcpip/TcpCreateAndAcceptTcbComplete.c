/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1400BDE20
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1400BDDA0 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpListenerRemovePendingConnection @ 0x1400BDA10 (TcpListenerRemovePendingConnection.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpTraceConnectionEstablishment @ 0x1400BF68C (TcpTraceConnectionEstablishment.c)
 *     InetInspectAcceptComplete @ 0x1400BF820 (InetInspectAcceptComplete.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpDropSynRcvdFromPartition @ 0x1400C0040 (TcpDropSynRcvdFromPartition.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpTcbEarlyReceive @ 0x140169814 (TcpTcbEarlyReceive.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(_DWORD *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  KSPIN_LOCK v6; // rax
  char v7; // r15
  __int64 v8; // r10
  int v9; // edx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // eax
  __int64 v13; // rcx
  PKSPIN_LOCK *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  KSPIN_LOCK *v17; // rsi
  int v18; // r12d
  KSPIN_LOCK v19; // rax
  int v20; // edi
  ADDRESS_FAMILY v21; // r14
  char v22; // r13
  char *v23; // rax
  KSPIN_LOCK v24; // rcx
  __int64 v25; // r12
  __int64 *v26; // rdi
  char ProcessStartKey; // si
  int v28; // r15d
  int v29; // r14d
  char *v30; // rax
  int v31; // ecx
  ADDRESS_FAMILY v32; // di
  KSPIN_LOCK v33; // r10
  ADDRESS_FAMILY v34; // si
  char v35; // r14
  char *v36; // rax
  __int64 v37; // r15
  int v38; // esi
  int v39; // edi
  char *v40; // rax
  int v41; // [rsp+20h] [rbp-E0h]
  char ProcessId; // [rsp+68h] [rbp-98h]
  ULONG_PTR v43[10]; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D8h] [rbp-28h] BYREF
  char v46; // [rsp+E8h] [rbp-18h]
  _BYTE v47[28]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v48[2]; // [rsp+110h] [rbp+10h] BYREF

  memset(v43, 0, sizeof(v43));
  v5 = *((_QWORD *)SpinLock + 103);
  v46 = 0;
  v6 = *((_QWORD *)SpinLock + 4);
  v7 = 0;
  *(_OWORD *)v47 = 0LL;
  *((_QWORD *)SpinLock + 103) = 0LL;
  memset(v48, 0, 28);
  v45 = 0LL;
  *(_OWORD *)&v47[12] = 0LL;
  v8 = *(_QWORD *)(v5 + 48);
  LOBYTE(v9) = v8 != *((_QWORD *)SpinLock + 3);
  InetSetSockAddr(
    *(unsigned __int16 *)(v8 + 24),
    v9,
    (unsigned int)v47,
    **(_QWORD **)(*(_QWORD *)v6 + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 8LL),
    *((_WORD *)SpinLock + 58));
  v10 = *(_QWORD *)(v5 + 48);
  LOBYTE(v11) = v10 != *((_QWORD *)SpinLock + 3);
  InetSetSockAddr(
    *(unsigned __int16 *)(v10 + 24),
    v11,
    (unsigned int)v48,
    *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
    *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
    *((_WORD *)SpinLock + 59));
  v43[4] = (ULONG_PTR)SpinLock;
  v43[3] = (ULONG_PTR)v48;
  v43[2] = (ULONG_PTR)v47;
  v43[5] = (ULONG_PTR)TcpTlProviderConnectDispatch;
  v43[0] = *((_QWORD *)SpinLock + 83);
  LODWORD(v43[1]) = SpinLock[168];
  v12 = SpinLock[202];
  v43[7] = 0LL;
  v43[8] = 0LL;
  LODWORD(v43[9]) = 1;
  v43[6] = (ULONG_PTR)SpinLock;
  *((_QWORD *)SpinLock + 83) = 0LL;
  if ( (v12 & 8) != 0 )
  {
    v13 = *((_QWORD *)SpinLock + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v13, &LockHandle);
    LOBYTE(v15) = (SpinLock[32] & 0x1000) != 0;
    LOBYTE(v16) = (SpinLock[202] & 0x10) != 0;
    TcpDropSynRcvdFromPartition(v14, v16, v15);
    SpinLock[202] &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  SpinLock[30] |= 0x100000u;
  v17 = (KSPIN_LOCK *)(SpinLock + 138);
  LOBYTE(v45) = 0;
  *((_QWORD *)SpinLock + 69) = &v45;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  LOWORD(v41) = *((_WORD *)SpinLock + 59);
  v18 = InetInspectAcceptComplete(
          SpinLock,
          *((_QWORD *)SpinLock + 113),
          *((_QWORD *)SpinLock + 4),
          *((unsigned __int16 *)SpinLock + 58),
          v41);
  if ( v18 >= 0 )
  {
    if ( a3 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v7 = 1;
      SpinLock[202] ^= SpinLock[202] & 0x100;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v5) == 1 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (SpinLock[201] & 0x100) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 8), &LockHandle);
        while ( *(_DWORD *)(v5 + 16) )
          ;
        TcpListenerRemovePendingConnection(v5, v43[0], v43[1]);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *((_WORD *)SpinLock + 402) &= ~0x100u;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v5 + 216) + 8LL))(*(_QWORD *)(v5 + 224), v43);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v5);
    }
    else
    {
      v18 = -1073741670;
    }
    TcpTraceConnectionEstablishment(SpinLock, 1551LL);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity((__int64)SpinLock, v5, 3);
  }
  TcpDereferenceListener(v5);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v7 )
    SpinLock[202] ^= SpinLock[202] & 0x100;
  if ( v18 < 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (byte_140236821 & 1) != 0 )
      {
        v31 = SpinLock[30] & 8;
        if ( v31 )
        {
          v32 = 23;
          v33 = *((_QWORD *)SpinLock + 3);
          v34 = 23;
        }
        else
        {
          v32 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          v33 = *((_QWORD *)SpinLock + 3);
          v34 = v32;
        }
        v35 = v31 != 0;
        v36 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v33 + 24),
                v31 != 0,
                1,
                *(_BYTE **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        LockHandle.LockQueue.Lock = 0LL;
        v37 = (__int64)v36;
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
        v38 = SOCKADDR_SIZE(v34);
        v39 = SOCKADDR_SIZE(v32);
        v40 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 3),
                v35,
                **((_QWORD **)SpinLock + 4),
                *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACCEPT_LISTENER_REJECTED_V1,
          (const GUID *)&LockHandle,
          v39,
          (__int64)v40,
          v38,
          v37,
          v18,
          0,
          0,
          (char)SpinLock,
          0);
        v17 = (KSPIN_LOCK *)(SpinLock + 138);
      }
    }
    if ( (SpinLock[31] & 2) == 0 )
    {
      if ( (SpinLock[32] & 0x1F) == 1 && _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery(SpinLock, v17);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v19 = v43[7];
    SpinLock[31] &= ~1u;
    *((_QWORD *)SpinLock + 13) = v19;
    *((_QWORD *)SpinLock + 12) = v43[8];
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (byte_140236821 & 1) != 0 )
      {
        v20 = SpinLock[30] & 8;
        if ( v20 )
          v21 = 23;
        else
          v21 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v22 = v20 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v23 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v20 != 0,
                1,
                *(_BYTE **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v24 = *((_QWORD *)SpinLock + 106);
        v25 = (__int64)v23;
        v26 = (__int64 *)*((_QWORD *)SpinLock + 4);
        LockHandle.LockQueue.Lock = 0LL;
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v24);
        v28 = SOCKADDR_SIZE(v21);
        v29 = SOCKADDR_SIZE(v21);
        v30 = InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 3), v22, *v26, *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACCEPT_LISTENER_COMPLETE_V1,
          (const GUID *)&LockHandle,
          v29,
          (__int64)v30,
          v28,
          v25,
          0,
          ProcessId,
          0,
          (char)SpinLock,
          ProcessStartKey);
        v17 = (KSPIN_LOCK *)(SpinLock + 138);
      }
    }
    TcpLeaveTcbDelivery(SpinLock, v17);
  }
}
