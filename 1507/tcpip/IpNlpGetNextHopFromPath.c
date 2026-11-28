/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C006DD30
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C007820C (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     IppValidatePath @ 0x1C00782A0 (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // al
  unsigned int LockArray_high; // r14d
  KIRQL v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 4LL) != *(_DWORD *)(a1 + 24) )
    IppValidatePath(a1);
  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = v3;
  v6 = ((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + v2));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = *(_QWORD *)(a1 + 232);
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      v9 = *(_QWORD *)(v7 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v9
                                        + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v5);
  return v7;
}
