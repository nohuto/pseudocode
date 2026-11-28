/*
 * XREFs of FlpTryToEnqueuePmRemoveOid @ 0x1C0183D58
 * Callers:
 *     FlpSetIpAddress @ 0x1C0095CC8 (FlpSetIpAddress.c)
 *     FlpSetDirectTcpPattern @ 0x1C018376C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0183B7C (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *PoolWithTagPriority; // rax
  _QWORD *v9; // rbx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E6C46u, LowPoolPriority);
  v9 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    PoolWithTagPriority[3] = a3;
    PoolWithTagPriority[2] = a2;
    PoolWithTagPriority[4] = a4;
    RtlAcquireWriteLock(a1 + 40, &LockHandle);
    v11 = *(_QWORD *)(a1 + 848);
    if ( v11 )
    {
      *v9 = v11;
      *(_QWORD *)(a1 + 848) = v9;
    }
    else
    {
      *(_QWORD *)(a1 + 848) = v9;
      *v9 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(_DWORD *)(a1 + 936));
    }
    return 3221225626LL;
  }
}
