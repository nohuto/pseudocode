/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C005670C
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0005E30 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C017E1FC (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C00568B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C007A4AC (IppSetMulticastDiscoveryVersion.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r10d
  unsigned int v14; // ecx
  int v15; // edx
  char *v16; // rbx
  char *v17; // rcx
  __int64 v19; // rsi
  unsigned int v20; // ebp
  char *v21; // rax
  char *v22; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v24; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  ULONG RestartKey[8]; // [rsp+58h] [rbp-50h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 17460LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( !a3 )
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v10 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 760));
      v14 = v10 + v13;
      if ( !(v10 + v13) )
        v14 = 1;
      *(_DWORD *)(a1 + 4 * v9 + 748) = v14;
      IppTimerUpdateNextExpirationTick(v13, v14, v11, v12);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 744) )
      IppSetMulticastDiscoveryVersion(a1, (unsigned int)v9);
    memset(RestartKey, 0, sizeof(RestartKey));
    v16 = (char *)(a1 + 664);
    while ( 1 )
    {
      if ( *((_QWORD *)v16 + 1) )
      {
        v17 = *(char **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v17 = *(char **)v16;
        if ( v17 == v16 )
        {
          *(_QWORD *)&RestartKey[2] = 0LL;
          v17 = 0LL;
        }
        else
        {
          *(_QWORD *)&RestartKey[2] = *(_QWORD *)v17;
        }
      }
      else
      {
        v19 = *(unsigned int *)(*(_QWORD *)v16 + 80LL);
        v20 = *(_DWORD *)(*(_QWORD *)v16 + 88LL);
        v21 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *(PRTL_AVL_TABLE *)v16,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - v19);
        v22 = v21;
        if ( !v21 )
          goto LABEL_20;
        memmove(&RestartKey[4], &v21[v19], v20);
        v17 = v22 - 32;
      }
      if ( !v17 )
        goto LABEL_20;
      LOBYTE(v15) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v17 - 72, v15, 0, 0, a6);
    }
  }
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
  v24 = MulticastAddressOnInterfaceUnderLock;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
    IppDereferenceLocalMulticastAddressUnderLock(v24);
  }
LABEL_20:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
