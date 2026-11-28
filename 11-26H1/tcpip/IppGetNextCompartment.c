/*
 * XREFs of IppGetNextCompartment @ 0x140089E20
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x14003B910 (Ipv4EnumerateAllPaths.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     Ipv6EnumerateAllPaths @ 0x14010C6B0 (Ipv6EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllSitePrefixParameters @ 0x140128830 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 *     IppProtocolFlushPaths @ 0x14018C008 (IppProtocolFlushPaths.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v6; // rsi
  KIRQL v7; // r12
  int v8; // edx
  unsigned int v9; // ebx
  _QWORD **v10; // r15
  _QWORD *v11; // r14
  __int64 v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  v6 = 0LL;
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(a1 + 19868) )
  {
    v8 = a2 + 1;
    v9 = 0;
    while ( 1 )
    {
      v10 = (_QWORD **)(*(_QWORD *)(a1 + 19872) + 16LL * v9);
      v11 = *v10;
      while ( v11 != v10 )
      {
        v13 = *((unsigned int *)v11 - 12);
        if ( (int)v13 <= a2 )
          goto LABEL_20;
        if ( a3 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v13, (char *)v11 - 44, 0LL) )
            goto LABEL_20;
          v8 = a2 + 1;
        }
        if ( !v6 || *((_DWORD *)v11 - 12) < *(_DWORD *)v6 )
        {
          v6 = v11 - 6;
          if ( *((_DWORD *)v11 - 12) == v8 )
            goto LABEL_11;
        }
LABEL_20:
        v11 = (_QWORD *)*v11;
        v8 = a2 + 1;
      }
      if ( ++v9 >= *(_DWORD *)(a1 + 19868) )
      {
LABEL_11:
        if ( v6 )
        {
          if ( _InterlockedIncrement64(v6 + 4) <= 1 )
            __fastfail(0xEu);
        }
        break;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v7);
  return v6;
}
