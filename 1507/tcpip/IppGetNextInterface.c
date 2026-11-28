/*
 * XREFs of IppGetNextInterface @ 0x1C0094B04
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C003CDE0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C003CEF0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C003D000 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllInterfaceParameters @ 0x1C0066F20 (IpGetAllInterfaceParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C006A880 (IpGetAllInterfaceHopParameters.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 *     IppGetNextSubInterface @ 0x1C0155AB4 (IppGetNextSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C015E340 (IpSetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1C015E840 (IppGetNextNeighbor.c)
 *     IppGetFirstProxyNeighbor @ 0x1C0165958 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C01659D4 (IppGetNextProxyNeighbor.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0179CE0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  KIRQL v7; // r12
  _QWORD *i; // rbx
  volatile signed __int32 *v9; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD **)(a1 + 17960);
  v4 = a1 + 17944;
  v5 = 0LL;
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 19);
    if ( !a2 || memcmp((const void *)(v9 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 19;
      _InterlockedIncrement(v9 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17952));
  KeLowerIrql(v7);
  return v5;
}
