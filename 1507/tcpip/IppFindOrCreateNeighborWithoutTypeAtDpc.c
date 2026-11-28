/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C003C7F8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, _LIST_ENTRY *a2, char *a3)
{
  unsigned int v6; // edi
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v6 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global && v6 == 1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 384), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &v10);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 384), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
    }
    v6 = 1;
    if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
    {
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)a1, a3);
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
        {
          IppDereferenceLocalAddress(AddressOnInterface);
          AddressOnInterface = 0LL;
        }
        if ( AddressOnInterface )
        {
          v6 = *(_DWORD *)(AddressOnInterface + 24);
          IppDereferenceLocalAddress(AddressOnInterface);
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  if ( v6 == 2 )
    v6 = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, a2, a3, v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
