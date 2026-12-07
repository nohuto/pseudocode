/*
 * XREFs of Ipv6pHandleRouterSolicitation
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindLinkLocalUnicastAddress
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RtlAcquireWriteLock
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  _NET_BUFFER *v5; // r12
  __int64 v6; // rdi
  unsigned int v7; // ebx
  bool v8; // zf
  unsigned int v9; // r14d
  int v10; // ebx
  IN6_ADDR *v11; // r13
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // eax
  _QWORD *updated; // r12
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  PVOID *LinkLocalUnicastAddress; // rbx
  __int64 v20; // rcx
  const UCHAR *v21; // [rsp+40h] [rbp-59h] BYREF
  _LIST_ENTRY *v22; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+50h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v26[32]; // [rsp+88h] [rbp-11h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 216);
  v23 = a1;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  v6 = *(_QWORD *)(v3 + 8);
  v7 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 2LL);
  v8 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v21 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v25, 0, sizeof(v25));
  if ( !v8 || (v9 = 1, (*(_BYTE *)(a2 + 187) & 1) != 0) )
  {
    v10 = 42;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) != 0xFF )
  {
    v10 = 17;
LABEL_44:
    v20 = v23;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      133,
      *(_BYTE *)(v20 + 1),
      v10,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      -536854039);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v10 = 18;
    goto LABEL_44;
  }
  v11 = *(IN6_ADDR **)(a2 + 24);
  v22 = *(_LIST_ENTRY **)(a2 + 224);
  NetioAdvanceNetBuffer(v5, 8u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v7;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress((__int64)v5, 1LL, v12, v7, (__int64)&v21, (__int64)v26);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    v10 = 21;
  }
  else
  {
    v10 = 44;
    if ( NdLinkLayerOptionAddress == -1073741285 )
    {
      v10 = 27;
    }
  }
  NetioRetreatNetBuffer(v5, 8u, 0);
  if ( v10 != 44 )
  {
    goto LABEL_44;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v11) && (v21 || (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 2) == 0) )
  {
    v10 = 10;
    goto LABEL_44;
  }
  if ( (unk_140236828 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(v6, v11, **(const void ***)(v3 + 16), 16);
  }
  RtlAcquireWriteLock(v6 + 376, &LockHandle);
  if ( (*(_BYTE *)(v6 + 392) & 2) != 0 )
  {
    updated = 0LL;
    if ( !IN6_IS_ADDR_UNSPECIFIED(v11) && v21 )
    {
      RtlAcquireWriteLockAtDpcLevel(v6 + 296, &v25);
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((_QWORD *)v6, v22, v11, 1);
      v16 = (volatile signed __int64 *)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v21, 0, 0, 0);
        IppDereferenceNeighbor(v16);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 2) != 0 )
    {
      v17 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v18 = (v17 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v17) >> 1)) >> 8;
      *(_DWORD *)(v6 + 476) = v18 + 1;
      if ( (_DWORD)v18 == -1 )
      {
        *(_DWORD *)(v6 + 476) = 1;
      }
      else
      {
        v9 = v18 + 1;
      }
      IppTimerUpdateNextExpirationTick(v18, v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v3 + 24) == 1 && *(_DWORD *)(*(_QWORD *)(v3 + 16) + 8LL) >> 28 == 2 )
      {
        LinkLocalUnicastAddress = (PVOID *)v3;
      }
      else
      {
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface((__int64)v22, (__int64)LinkLocalUnicastAddress, v11);
        if ( LinkLocalUnicastAddress != (PVOID *)v3 )
        {
          IppDereferenceLocalAddress((__int64)LinkLocalUnicastAddress);
        }
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    if ( updated )
    {
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  }
}
