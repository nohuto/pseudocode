/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1400887B8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x140087EB0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x14011F968 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x140087DA0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140153308 (IppSetMulticastDiscoveryVersion.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(
        KSPIN_LOCK *a1,
        int a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  KSPIN_LOCK v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v13; // rbx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v20[2]; // [rsp+48h] [rbp-50h] BYREF

  v6 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  memset(v20, 0, 28);
  if ( *(_DWORD *)(v11 + 19696) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock(a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v13 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v13);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v16 = IppMillisecondsToTicks((a6 + 4) / 5 + 125000 * *((_DWORD *)a1 + 192));
      v18 = v16 + v17;
      *((_DWORD *)a1 + v9 + 189) = v16 + v17;
      if ( !(v16 + v17) )
      {
        *((_DWORD *)a1 + v9 + 189) = 1;
        v18 = 1;
      }
      IppTimerUpdateNextExpirationTick(v17, v18);
    }
    if ( (int)v9 < *((_DWORD *)a1 + 188) )
      IppSetMulticastDiscoveryVersion(a1);
    memset(v20, 0, sizeof(v20));
    while ( 1 )
    {
      v15 = IppEnumerateAdaptiveTableEntry(a1 + 83, v20);
      if ( !v15 )
        break;
      IppProcessMulticastDiscoveryQueryForSingleGroup(v15 - 72, 1, 0, 0LL, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
