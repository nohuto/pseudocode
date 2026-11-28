/*
 * XREFs of IppSendDirect @ 0x1C0039C04
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0039A10 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0074400 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008C940 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01774CC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017791C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00A444C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C015D498 (IppUpdateAddressTypeUnderLock.c)
 */

void __fastcall IppSendDirect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        KIRQL NewIrql,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 NeighborUnderNSLock; // rbx
  char v13; // r15
  char v14; // r12
  __int64 v15; // r14
  KIRQL v16; // al
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned int updated; // eax
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+170h] [rbp+70h]
  __int64 v26; // [rsp+188h] [rbp+88h] BYREF

  v26 = a4;
  v9 = *(_QWORD *)a1;
  NeighborUnderNSLock = a3;
  memset(v24, 0, 208);
  v25 = v9;
  v13 = 0;
  v14 = 0;
  v15 = a5;
  if ( !a3 )
  {
    v16 = KfRaiseIrql(2u);
    v17 = *(_QWORD *)a1;
    NewIrql = v16;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 120) + 176LL))(v15);
    if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global && v18 == 1 )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376));
      updated = IppUpdateAddressTypeUnderLock(a1, v15, 1LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      v18 = updated;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
    while ( *(_DWORD *)(a1 + 296) )
      ;
    if ( v18 == 2 )
      v18 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, v15);
    if ( !NeighborUnderNSLock )
      NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, v15, v18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(NewIrql);
    if ( !NeighborUnderNSLock )
    {
      v20 = a9;
      goto LABEL_13;
    }
    v13 = 1;
  }
  v20 = a9;
  if ( v26 )
  {
LABEL_12:
    v24[2] = a7;
    v24[3] = (__int64)&IppSendDirectSessionState;
    v24[15] = v26;
    v24[20] = v25;
    LOBYTE(v24[24]) = 1;
    v24[0] = v20;
    LOWORD(v24[7]) = a6;
    LOWORD(v24[6]) = 2;
    v24[5] = NeighborUnderNSLock;
    v24[19] = v15;
    IppSendDatagramsCommon(
      a6,
      0,
      *(_QWORD *)(v25 + 120),
      *(_QWORD *)(((unsigned __int64)(unsigned __int16)a6 << 6) + *(_QWORD *)(v25 + 120) + 552),
      v24);
    v20 = 0LL;
    goto LABEL_13;
  }
  RtlAcquireWriteLock(a1 + 376, &v22);
  *(_DWORD *)(v20 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v26);
  KeReleaseInStackQueuedSpinLock(&v22);
  if ( *(int *)(v20 + 140) >= 0 )
  {
    v14 = 1;
    goto LABEL_12;
  }
LABEL_13:
  if ( v20 )
    NetioDereferenceNetBufferList(v20, 0LL);
  if ( v13 )
  {
    if ( *(_DWORD *)(NeighborUnderNSLock + 4) == 2 && (*(_BYTE *)(NeighborUnderNSLock + 69) & 9) == 8 )
    {
      v19 = 1LL;
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 328LL) + 56LL), 1u);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(NeighborUnderNSLock, v19);
  }
  if ( v14 )
    IppDereferenceLocalAddress(v26);
}
