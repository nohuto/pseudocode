/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00859AC (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0087E1C (IppUpdateOnLinkRouteForAddress.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v5; // r14d
  __int64 v6; // rbp
  _QWORD *PoolWithTag; // r11
  __int64 *v8; // r10
  __int64 v9; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*v2 + 120);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*v2 + 192, &LockHandle);
  IppUpdateUnicastRouteUnderLock(
    3,
    v2,
    0LL,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v6 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v5 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v6, a1, 3);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      PoolWithTag[1] = IppPersistentRoutesWorker;
      PoolWithTag[2] = PoolWithTag + 3;
      *((_DWORD *)PoolWithTag + 8) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v8 = a1;
      NetioInsertWorkQueue(v2 + 30, v9);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
