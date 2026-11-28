/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C01683D4
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0005E30 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C017E514 (Ipv6pHandleMldReport.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C008ADEC (IppCancelMulticastTimer.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  int v7; // eax
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 17460LL) != 2 )
    return 3221225659LL;
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  v7 = *(_DWORD *)(a1 + 744);
  if ( a2 <= v7 && v7 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 744) == 2 )
        *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Reserved[3] = 0;
      *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Balance = 0;
      if ( !BYTE4(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.RightChild) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 712),
          &MulticastAddressOnInterfaceUnderLock[1].OrderedPointer,
          (__int64)MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock((__int64)MulticastAddressOnInterfaceUnderLock);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
