/*
 * XREFs of IppUpdateUnicastRoute @ 0x140099DEC
 * Callers:
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 *     IppUpdateAutoConfiguredRoute @ 0x14009AC48 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pInitializeSubInterface @ 0x1401222F0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x140122494 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pInitializeSubInterface @ 0x140124E10 (Ipv6pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x14018B474 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x140099F24 (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        KSPIN_LOCK *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  KSPIN_LOCK v10; // rbx
  int i; // ecx
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-40h] BYREF

  v10 = *a2;
  memset(&v19, 0, sizeof(v19));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a2 + 47, &v19);
  while ( *((_DWORD *)a2 + 96) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 256), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(v10 + 264); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + v10 + 320) )
      ;
  }
  updated = IppUpdateUnicastRouteUnderLock(a1, (_DWORD)a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
