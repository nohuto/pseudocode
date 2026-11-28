/*
 * XREFs of Ipv6pRemovePotentialRouter @ 0x1401A7078
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1401A6050 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall Ipv6pRemovePotentialRouter(_BYTE *a1, _QWORD *a2)
{
  _QWORD *v3; // r15
  int v5; // esi
  char v6; // bl
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v3 = a1 + 456;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  v6 = 0;
  RtlAcquireWriteLock((__int64)(a1 + 376), &LockHandle);
  v7 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      if ( !a2 || *(_QWORD *)((char *)v7 + 38) == a2[1] && *(_QWORD *)((char *)v7 + 30) == *a2 )
      {
        if ( (_QWORD *)v8[1] != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
          __fastfail(3u);
        *v9 = v8;
        v8[1] = v9;
        if ( v6 || *((_BYTE *)v7 + 28) )
          v6 = 1;
        ExFreePoolWithTag(v7, 0);
        v5 = 0;
      }
      v7 = v8;
    }
    while ( v8 != v3 );
    if ( v5 >= 0 && v6 )
    {
      Ipv6pResetAutoConfiguredSettings(a1, 8u, 10);
      IppStartRouterDiscovery((__int64)a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
