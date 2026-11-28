/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1400FE82C
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     Ipv4pInitializeSubInterface @ 0x1401222F0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x140124E10 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 *     IppUpdateNeighborState @ 0x14004DC84 (IppUpdateNeighborState.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 *     IppSetNeighborCacheable @ 0x1400FEAD4 (IppSetNeighborCacheable.c)
 *     IppUpdateNeighborAddress @ 0x140120D38 (IppUpdateNeighborAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const void *a2, const UCHAR *a3, int a4)
{
  __int64 *v4; // rsi
  __int64 v8; // r13
  unsigned int v9; // r14d
  _QWORD *updated; // r15
  int v11; // ebx
  int v12; // ebx
  _LIST_ENTRY **NeighborUnderLock; // rbx
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  __int64 v16; // rdx
  int v17; // r8d
  _LIST_ENTRY **v18; // rax
  int v19; // r14d
  _LIST_ENTRY **v20; // rax
  _LIST_ENTRY *v21; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  char v23; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  KIRQL v26; // [rsp+90h] [rbp+8h] BYREF
  const UCHAR *v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v8 = *(_QWORD *)(*v4 + 40);
  v9 = (*(__int64 (__fastcall **)(const void *))(v8 + 176))(a2);
  v26 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), (__int64)a2) )
    return 3221225485LL;
  updated = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)v4 + 94, &v26);
  RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 37), &LockHandle);
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 81) & 1) == 0 )
      goto LABEL_29;
LABEL_22:
    if ( (*((_BYTE *)NeighborUnderLock + 81) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        NeighborUnderLock,
        v27,
        *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(v4[6] + 2));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v27, 1, 1, 0);
      IppUpdateNeighborState((__int64)NeighborUnderLock, 6);
      v23 = *((_BYTE *)NeighborUnderLock + 81);
      if ( (v23 & 1) == 0 && (v23 & 8) != 0 )
        IppSetNeighborCacheable(NeighborUnderLock, 0LL);
      *((_BYTE *)NeighborUnderLock + 81) |= 1u;
    }
    goto LABEL_28;
  }
  v11 = a4 - 1;
  if ( !v11 )
  {
    v18 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v18;
    if ( v18 )
    {
      if ( (*((_BYTE *)v18 + 81) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_30;
      }
      goto LABEL_22;
    }
    goto LABEL_13;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_13:
    v19 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v9);
    if ( v19 == 1 && (v20 = IppFindNeighborUnderNSLock(v4, 0LL, a2), (NeighborUnderLock = v20) != 0LL) )
    {
      v21 = v20[2];
      if ( v21 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v21);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
          __fastfail(0xEu);
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v4, (_LIST_ENTRY *)a1, a2, v19);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_30;
      }
    }
    goto LABEL_22;
  }
  if ( v12 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v15);
      IppResetNeighborUnderLock(NeighborUnderLock, 1, 0, 0x41u);
      IppInvalidateDestinationCache(*v4, v16, v17);
      NeighborUnderLock = 0LL;
LABEL_28:
      v14 = 0;
      goto LABEL_30;
    }
LABEL_29:
    v14 = -1073741275;
    goto LABEL_30;
  }
  NeighborUnderLock = 0LL;
  v14 = -1073741811;
LABEL_30:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlReleaseReadLock((__int64)(v4 + 47), v26);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*v4 + 40), updated);
  }
  return v14;
}
