/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C015EFE0
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00A19B0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A1C20 (Ipv6pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C015E340 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008AE78 (IppFindOrCreateNeighborUnderLock.c)
 *     IppResetNeighborUnderLock @ 0x1C008B3A4 (IppResetNeighborUnderLock.c)
 *     IppUpdateNeighborAddress @ 0x1C00A18CC (IppUpdateNeighborAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C015D498 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, IN6_ADDR *a2, const void *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // r13
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _QWORD *updated; // r15
  unsigned int v11; // r12d
  BOOLEAN v12; // al
  int v13; // edi
  int v14; // edi
  unsigned int v15; // edi
  _LIST_ENTRY **v16; // rax
  _LIST_ENTRY **v17; // rax
  int v18; // edi
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v24; // [rsp+A0h] [rbp+18h]

  v24 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v11 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v8 + 176))(a2);
  if ( v11 - 1 > 3 )
    return 3221225485LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    v12 = IN6_IS_ADDR_LOOPBACK(a2);
  }
  else
  {
    if ( a2->u.Byte[0] == 127 )
      return 3221225485LL;
    v12 = 0;
  }
  if ( v12 )
    return 3221225485LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 376), &NewIrql);
  RtlAcquireWriteLockAtDpcLevel(v4 + 288, &LockHandle);
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_30;
LABEL_26:
    if ( (*((_BYTE *)NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v24,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v24, 1, 1, 0);
      IppUpdateNeighborState((__int64)NeighborUnderLock, 6LL, 1LL);
      *((_BYTE *)NeighborUnderLock + 69) |= 1u;
    }
    goto LABEL_29;
  }
  v13 = a4 - 1;
  if ( !v13 )
  {
    v17 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v17;
    if ( v17 )
    {
      if ( (*((_BYTE *)v17 + 69) & 1) != 0 )
      {
        v15 = -1073741270;
        goto LABEL_31;
      }
      goto LABEL_26;
    }
    goto LABEL_17;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_17:
    v18 = IppUpdateAddressTypeUnderLock((PRTL_AVL_TABLE *)v4, (char *)a2, v11);
    if ( v18 == 1 )
      NeighborUnderLock = IppFindNeighborUnderNSLock(v4, 0LL, a2);
    if ( NeighborUnderLock )
    {
      v19 = NeighborUnderLock[2];
      if ( v19 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v19);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v4, (_LIST_ENTRY *)a1, a2, v18);
      if ( !NeighborUnderLock )
      {
        v15 = -1073741670;
        goto LABEL_31;
      }
    }
    goto LABEL_26;
  }
  if ( v14 == 1 )
  {
    v16 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v16;
    if ( v16 )
    {
      IppDereferenceNeighbor((__int64)v16);
      IppResetNeighborUnderLock((__int64)NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 4LL));
      NeighborUnderLock = 0LL;
LABEL_29:
      v15 = 0;
      goto LABEL_31;
    }
LABEL_30:
    v15 = -1073741275;
    goto LABEL_31;
  }
  v15 = -1073741811;
LABEL_31:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 384));
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((__int64)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 120LL), updated);
  }
  return v15;
}
