/*
 * XREFs of RawContinueSetDestinationEndpoint @ 0x1C0133D78
 * Callers:
 *     RawSetDestinationEndpoint @ 0x1C01341E0 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0134454 (RawSetDestinationOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall RawContinueSetDestinationEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD v14[2]; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v16[7]; // [rsp+48h] [rbp-40h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v9 = _InterlockedExchange64((volatile __int64 *)(a1 + 208), a2);
  v10 = _InterlockedExchange64((volatile __int64 *)(a1 + 216), a3);
  if ( a4 && a4 != *(_QWORD *)(a1 + 112) )
    a4 = _InterlockedExchange64((volatile __int64 *)(a1 + 112), a4);
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a1 + 24) ^ (a5 << 6)) & 0x40;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    v14[0] = v9;
    v14[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 80LL))(v14);
    if ( v10 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v10);
  }
  if ( a4 )
  {
    v11 = *(_QWORD *)(a1 + 120);
    memset(&v16[1], 0, 0x28uLL);
    v16[0] = *(_QWORD *)(v11 + 40);
    v12 = *(_QWORD *)(v11 + 48);
    v16[3] = a4;
    (*(void (__fastcall **)(_QWORD *))(v12 + 184))(v16);
  }
  return 0LL;
}
