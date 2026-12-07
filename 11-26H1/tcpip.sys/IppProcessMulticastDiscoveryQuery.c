/*
 * XREFs of IppProcessMulticastDiscoveryQuery
 * Callers:
 *     IgmpReceiveDatagrams
 *     Ipv6pHandleMldQuery
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppMillisecondsToTicks
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 *     IppSetMulticastDiscoveryVersion
 *     IppTimerUpdateNextExpirationTick
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(
        __int64 *a1,
        int a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  KSPIN_LOCK v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v14; // rbx
  PVOID *v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v22[2]; // [rsp+48h] [rbp-50h] BYREF

  v6 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  memset(v22, 0, 28);
  if ( *(_DWORD *)(v11 + 19696) != 2 )
  {
    return 3221225659LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
  {
    ;
  }
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v14 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v14);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v17 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v18 = IppMillisecondsToTicks(
              (a6 + 4) / 5 + 125000 * *((_DWORD *)a1 + 192),
              (a6 + 4) / 5,
              v12,
              (v17 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v17) >> 1)) >> 8);
      v20 = v18 + v19;
      *((_DWORD *)a1 + v9 + 189) = v18 + v19;
      if ( !(v18 + v19) )
      {
        *((_DWORD *)a1 + v9 + 189) = 1;
        v20 = 1;
      }
      IppTimerUpdateNextExpirationTick(v19, v20);
    }
    if ( (int)v9 < *((_DWORD *)a1 + 188) )
    {
      IppSetMulticastDiscoveryVersion(a1, v9);
    }
    memset(v22, 0, sizeof(v22));
    while ( 1 )
    {
      v16 = IppEnumerateAdaptiveTableEntry((PVOID **)a1 + 83, (ULONG *)v22);
      if ( !v16 )
      {
        break;
      }
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)(v16 - 9), 1, 0, 0LL, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
