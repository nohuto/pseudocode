/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1400997EC
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140098CD4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x140099F24 (IppUpdateUnicastRouteUnderLock.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  __int64 v6; // rbx
  __int64 v7; // rbp
  int i; // ecx
  __int64 v9; // r8
  __int64 Pool2; // r11
  __int64 *v11; // r10
  __int64 v12; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  v6 = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 320) )
        ;
    }
  }
  IppUpdateUnicastRouteUnderLock(
    3,
    (_DWORD)v2,
    0,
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
    Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = IppPersistentRoutesWorker;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 24;
      *(_DWORD *)(Pool2 + 32) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v11 = a1;
      NetioInsertWorkQueue(v2 + 31, v12);
    }
    else if ( byte_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
