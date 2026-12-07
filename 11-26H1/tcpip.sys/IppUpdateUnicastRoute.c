/*
 * XREFs of IppUpdateUnicastRoute
 * Callers:
 *     IppAddOrDeletePersistentRoutes
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppUpdateAutoConfiguredRoute
 *     Ipv4pAddressInterface
 *     Ipv4pInitializeSubInterface
 *     Ipv4pUpdateDefaultGateway
 *     Ipv6pAddressInterface
 *     Ipv6pInitializeSubInterface
 * Callees:
 *     IppUpdateUnicastRouteUnderLock
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        unsigned __int8 *a9,
        char *a10)
{
  KSPIN_LOCK v10; // rbx
  int i; // ecx
  unsigned int updated; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-40h] BYREF

  v10 = *a2;
  memset(&v19, 0, sizeof(v19));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a2 + 47, &v19);
  while ( *((_DWORD *)a2 + 96) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 256), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(v10 + 264); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + v10 + 320) )
    {
      ;
    }
  }
  updated = IppUpdateUnicastRouteUnderLock(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
