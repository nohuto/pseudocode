/*
 * XREFs of IppSetAllNeighborParametersHelper
 * Callers:
 *     IpSetAllNeighborParameters
 *     Ipv4pInitializeSubInterface
 *     Ipv6pInitializeSubInterface
 * Callees:
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFindNeighborUnderNSLock
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppInvalidateDestinationCache
 *     IppResetNeighborUnderLock
 *     IppSetNeighborCacheable
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdateNeighbor
 *     IppUpdateNeighborAddress
 *     IppUpdateNeighborState
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, void *a2, const void *a3, int a4)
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
  __int64 v17; // r8
  _LIST_ENTRY **v18; // rax
  int v19; // r14d
  _LIST_ENTRY **v20; // rax
  _LIST_ENTRY *v21; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  char v23; // cl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  KIRQL v26; // [rsp+90h] [rbp+8h] BYREF
  const void *v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v8 = *(_QWORD *)(*v4 + 40);
  v9 = (*(__int64 (__fastcall **)(void *))(v8 + 176))(a2);
  v26 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), a2) )
  {
    return 3221225485LL;
  }
  updated = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)v4 + 94, &v26);
  RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 37), &LockHandle);
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 81) & 1) == 0 )
    {
      goto LABEL_29;
    }
LABEL_22:
    if ( (*((_BYTE *)NeighborUnderLock + 81) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v27,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(v4[6] + 2));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v27, 1, 1, 0);
      IppUpdateNeighborState((__int64)NeighborUnderLock, 6, 1);
      v23 = *((_BYTE *)NeighborUnderLock + 81);
      if ( (v23 & 1) == 0 && (v23 & 8) != 0 )
      {
        IppSetNeighborCacheable((__int64)NeighborUnderLock, 0);
      }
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
    v19 = IppUpdateAddressTypeUnderLock(v4, (char *)a2, v9);
    if ( v19 == 1 && (v20 = IppFindNeighborUnderNSLock(v4, 0LL, a2), (NeighborUnderLock = v20) != 0LL) )
    {
      v21 = v20[2];
      if ( v21 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v21);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
        {
          __fastfail(0xEu);
        }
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
      IppResetNeighborUnderLock((char *)NeighborUnderLock, 1, 0, 65);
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
    {
      IppFragmentPackets(*(_QWORD *)(*v4 + 40), updated);
    }
  }
  return v14;
}
