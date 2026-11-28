/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1400EFDE8
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpListenerRemovePendingConnection @ 0x1400BDA10 (TcpListenerRemovePendingConnection.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpInsertStandbySynTcb @ 0x1400F0024 (TcpInsertStandbySynTcb.c)
 *     TcpListenerAddPendingConnection @ 0x1400F015C (TcpListenerAddPendingConnection.c)
 *     TcpInitializeTimerSynTcb @ 0x1400F01D0 (TcpInitializeTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  int v6; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  __int128 v8; // [rsp+48h] [rbp-31h] BYREF
  __int128 v9; // [rsp+58h] [rbp-21h]
  __int64 v10; // [rsp+68h] [rbp-11h]
  _OWORD v11[2]; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v12[2]; // [rsp+90h] [rbp+17h] BYREF

  v10 = 0LL;
  memset(v11, 0, 28);
  memset(v12, 0, 28);
  v8 = 0LL;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_DWORD *)(a2 + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  if ( (int)TcpInsertStandbySynTcb(a2) < 0 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    return 0LL;
  }
  TcpInitializeTimerSynTcb(a2);
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    *(_QWORD *)(a1 + 48) != *(_QWORD *)(a2 + 72),
    (__int64)v11,
    **(IN6_ADDR ***)(*(_QWORD *)(a2 + 80) + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) + 8LL),
    *(_WORD *)(a2 + 132));
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    *(_QWORD *)(a1 + 48) != *(_QWORD *)(a2 + 72),
    (__int64)v12,
    (IN6_ADDR *)(a2 + 112),
    *(_DWORD *)(a2 + 128),
    *(_WORD *)(a2 + 134));
  v5 = *(_QWORD *)(a2 + 32);
  *(_BYTE *)(a2 + 138) |= 4u;
  *(_QWORD *)&v8 = v5;
  DWORD2(v8) = *(_DWORD *)(a2 + 64);
  *(_QWORD *)&v9 = v11;
  *((_QWORD *)&v9 + 1) = v12;
  LODWORD(v10) = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  v6 = TcpListenerAddPendingConnection(a1, v8, DWORD2(v8));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(a1 + 216) + 16LL))(*(_QWORD *)(a1 + 224), &v8);
    if ( (_DWORD)v10 == 2 )
    {
      RtlAcquireWriteLock(a1 + 8, &LockHandle);
      TcpListenerRemovePendingConnection(a1, v8, SDWORD2(v8));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    LODWORD(v10) = 2;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
  if ( *(_BYTE *)(a2 + 136) != 1 )
    return 0LL;
  result = (unsigned int)v10;
  if ( (_DWORD)v10 == 2 )
    *(_BYTE *)(a2 + 138) &= ~4u;
  return result;
}
