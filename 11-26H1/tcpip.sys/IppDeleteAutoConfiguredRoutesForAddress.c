/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress
 * Callers:
 *     IppDadFailed
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppUpdateOnLinkRouteForAddress
 *     IppUpdateUnicastRouteUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  _QWORD *v2; // r14
  int v3; // r15d
  __int64 v6; // rbx
  __int64 v7; // rbp
  int i; // ecx
  __int64 v9; // r8
  _QWORD *Pool2; // r11
  __int64 *v11; // r10
  __int64 v12; // r11
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  v6 = *v2;
  v7 = *(_QWORD *)(*v2 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 320) )
      {
        ;
      }
    }
  }
  IppUpdateUnicastRouteUnderLock(
    3,
    v2,
    0LL,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v3 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v7, a1, 3);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
    if ( Pool2 )
    {
      Pool2[1] = IppPersistentRoutesWorker;
      Pool2[2] = Pool2 + 3;
      *((_DWORD *)Pool2 + 8) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v11 = a1;
      NetioInsertWorkQueue((__int64)(v2 + 31), v12);
    }
    else if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
