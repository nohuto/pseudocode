/*
 * XREFs of IppGetNextCompartment
 * Callers:
 *     IpEnumerateAllNeighbors
 *     IpGetAllCompartmentParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSitePrefixParameters
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolFlushPaths
 *     IppProtocolRouteRundown
 *     Ipv4EnumerateAllPaths
 *     Ipv6EnumerateAllPaths
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v6; // rsi
  KIRQL v7; // r12
  __int64 v8; // r9
  int v9; // edx
  unsigned int v10; // ebx
  _QWORD **v11; // r15
  _QWORD *v12; // r14
  __int64 v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 && *a3 != -1 && a3[1] == a2 )
  {
    return 0LL;
  }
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
    v9 = a2 + 1;
    v10 = 0;
    while ( 1 )
    {
      v11 = (_QWORD **)(*(_QWORD *)(a1 + 19872) + 16LL * v10);
      v12 = *v11;
      while ( v12 != v11 )
      {
        v14 = *((unsigned int *)v12 - 12);
        if ( (int)v14 <= a2 )
        {
          goto LABEL_20;
        }
        if ( a3 )
        {
          LOBYTE(v8) = 1;
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v14, (__int64)v12 - 44, 0LL, v8, (__int64)a3) )
          {
            goto LABEL_20;
          }
          v9 = a2 + 1;
        }
        if ( !v6 || *((_DWORD *)v12 - 12) < *(_DWORD *)v6 )
        {
          v6 = v12 - 6;
          if ( *((_DWORD *)v12 - 12) == v9 )
          {
            goto LABEL_11;
          }
        }
LABEL_20:
        v12 = (_QWORD *)*v12;
        v9 = a2 + 1;
      }
      if ( ++v10 >= *(_DWORD *)(a1 + 19868) )
      {
LABEL_11:
        if ( v6 )
        {
          if ( _InterlockedIncrement64(v6 + 4) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        break;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v7);
  return v6;
}
