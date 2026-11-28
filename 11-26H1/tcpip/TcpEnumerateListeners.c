/*
 * XREFs of TcpEnumerateListeners @ 0x14013BE40
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x140093430 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetContinueEnumeratePortPool @ 0x14009DCD0 (InetContinueEnumeratePortPool.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1400D0AE0 (InetBeginEnumeratePortPool.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v8; // rsi
  unsigned __int64 v10; // rdi
  KIRQL v11; // r13
  __int64 v12; // r9
  __int128 *v13; // r8
  int Value; // r9d
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rsi
  bool v18; // al
  unsigned __int64 v19; // rcx
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 PortPoolInCurrentCompartment; // [rsp+30h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+50h] [rbp-98h] BYREF
  __int128 v30; // [rsp+60h] [rbp-88h]
  __int128 SpinLock; // [rsp+70h] [rbp-78h]
  __int128 v32; // [rsp+80h] [rbp-68h]
  __int128 v33; // [rsp+90h] [rbp-58h]
  __int128 v34; // [rsp+A0h] [rbp-48h]

  v29 = 0LL;
  v8 = a2;
  v30 = 0LL;
  SpinLock = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, (__int64 *)&v29);
  if ( v10 )
  {
    while ( *a7 != a6 )
    {
      v11 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 - 120));
      if ( (*(_DWORD *)(v10 - 96) & 2) != 0 )
      {
        v12 = *(_QWORD *)(v10 - 24);
        if ( v12 )
        {
          v15 = *(_QWORD *)(v12 + 16);
          v13 = *(__int128 **)v15;
          Value = *(_DWORD *)(v15 + 8);
        }
        else
        {
          v13 = (__int128 *)&in6addr_any;
          Value = scopeid_unspecified.Value;
          if ( *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL) != 23 )
            v13 = (__int128 *)&in4addr_any;
        }
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL),
          a1 + 56LL * (unsigned int)*a7,
          v13,
          Value,
          *(_WORD *)(v10 - 6));
        *(_WORD *)(a1 + 56LL * (unsigned int)*a7 + 28) = *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL);
        v16 = 56LL * (unsigned int)*a7;
        *(_WORD *)(v16 + a1 + 30) = 0;
        *(_DWORD *)(v16 + a1 + 32) = 0;
        if ( *(_WORD *)(v16 + a1 + 28) == 23 )
        {
          *(_WORD *)(v16 + a1 + 28) = 23;
          *(_OWORD *)(v16 + a1 + 36) = 0LL;
          *(_DWORD *)(v16 + a1 + 52) = 0;
        }
        else
        {
          *(_WORD *)(v16 + a1 + 28) = 2;
          *(_QWORD *)(v16 + a1 + 36) = 0LL;
        }
        if ( v8 )
        {
          v17 = a3 * (unsigned __int64)(unsigned int)*a7 + v8;
          memset((void *)v17, 0, a3);
          *(_DWORD *)(v17 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
          *(_QWORD *)(v17 + 16) = *(_QWORD *)(v10 - 56);
          *(_QWORD *)(v17 + 24) = *(_QWORD *)(v10 - 48);
          v18 = (*(_BYTE *)(v10 + 146) & 2) == 0 && !*(_WORD *)(v10 - 8);
          *(_BYTE *)(v17 + 3) = v18;
          v8 = a2;
        }
        if ( a4 )
        {
          v19 = a5 * (unsigned __int64)(unsigned int)*a7;
          *(_BYTE *)(a4 + v19 + 4) = (*(_BYTE *)(v10 + 145) & 0x20) == 0;
          *(_DWORD *)(a4 + v19) = 2;
          *(_DWORD *)(a4 + v19 + 8) = 0;
          *(_DWORD *)(a4 + v19 + 12) = 6;
        }
        ++*a7;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 - 112));
      KeLowerIrql(v11);
      v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 - 104), 0xFFFFFFFFFFFFFFFFuLL);
      v21 = v20 <= 1;
      v22 = v20 - 1;
      if ( v21 )
      {
        if ( v22 )
          __fastfail(0xEu);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v10 + 24);
        }
        else
        {
          *(_QWORD *)(v10 + 24) = 0LL;
          TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v10 + 24));
        }
      }
      v10 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64 *)&v29);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceListener(v10 - 128);
    v23 = SpinLock;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( *(_DWORD *)(v23 + 8) )
      ;
    v24 = v29;
    v25 = *((_QWORD *)&v30 + 1);
    **((_QWORD **)&v30 + 1) = v29;
    if ( v24 && (v24 & 3) == 0 )
      *(_QWORD *)((v24 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v25;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v23 + 24), 0);
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
