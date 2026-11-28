/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x140088370
 * Callers:
 *     Ipv6pHandleMldReport @ 0x140087BE8 (Ipv6pHandleMldReport.c)
 *     IgmpReceiveDatagrams @ 0x140087EB0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x140087D74 (IppCancelMulticastTimer.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x140087DA0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  int v6; // eax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v8; // rbx
  bool v9; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19696LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v6 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v6 && v6 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock((_QWORD *)a1, a3);
    v8 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
        *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 33) = 0;
      v9 = *((_BYTE *)MulticastAddressOnInterfaceUnderLock + 124) == 0;
      *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 32) = 0;
      if ( v9 )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          (__int64 *)MulticastAddressOnInterfaceUnderLock + 17,
          MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v8);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
