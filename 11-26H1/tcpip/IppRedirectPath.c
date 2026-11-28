/*
 * XREFs of IppRedirectPath @ 0x140082390
 * Callers:
 *     Ipv4pHandleRedirect @ 0x14008264C (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppGetRouteFromPath @ 0x140060340 (IppGetRouteFromPath.c)
 *     IppFindOrCreateNeighbor @ 0x14008B41C (IppFindOrCreateNeighbor.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppGetNeighborFromPath @ 0x140116C74 (IppGetNeighborFromPath.c)
 *     IppRouteToDestinationInternal @ 0x140129BB4 (IppRouteToDestinationInternal.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 *     IppUpdateNextHop @ 0x1401950FC (IppUpdateNextHop.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x140195318 (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

volatile signed __int64 *__fastcall IppRedirectPath(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, void *Buf2)
{
  _DWORD *v5; // rdi
  _QWORD *v7; // rbp
  __int64 v9; // rsi
  __int64 v11; // rdx
  __int64 AddressOnInterface; // rax
  __int64 v14; // rbx
  unsigned int ScopeId; // eax
  __int64 Path; // r15
  volatile signed __int64 *Neighbor; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 NeighborFromPath; // rax
  volatile signed __int64 *v21; // rsi
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  volatile signed __int64 *NextHopFromPath; // rax
  int v26; // eax
  __int64 RouteFromPath; // rax
  unsigned __int16 v28; // [rsp+50h] [rbp-78h]
  _QWORD *v29; // [rsp+58h] [rbp-70h] BYREF
  __int64 v30; // [rsp+60h] [rbp-68h]
  PVOID P; // [rsp+68h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  int v34; // [rsp+D8h] [rbp+10h]

  v34 = a2;
  v5 = *(_DWORD **)(a1 + 8);
  v7 = 0LL;
  v29 = 0LL;
  v9 = *(_QWORD *)v5;
  v30 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v28 = *(_WORD *)(*(_QWORD *)(v30 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v30 + 28), Buf2) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(v5, v11);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  v14 = *(_QWORD *)v5;
  ScopeId = IppGetScopeId(v5, (__int64)a3);
  Path = IppFindPath(v14, 0LL, a3, ScopeId, v5, a2);
  if ( !Path )
    return 0LL;
  Neighbor = 0LL;
  RtlAcquireScalableWriteLock(v9 + 832, &LockHandle);
  v19 = *(_QWORD *)(Path + 184);
  if ( v19 )
    IppSetAllRouteState(v19, v18, Buf2, 5LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath(Path);
  P = (PVOID)NeighborFromPath;
  if ( NeighborFromPath )
  {
    v21 = 0LL;
    if ( memcmp((const void *)(NeighborFromPath + 168), a4, v28) )
    {
      if ( (int *)v30 == &Ipv4Global )
      {
        if ( (byte_14023682E & 4) != 0 )
          McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v22, v23, v5[2], *a3, *a4, 0, 0LL, 0LL);
      }
      else if ( (byte_14023682E & 4) != 0 )
      {
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v22, v23, v5[2], 0, 0, 16, (__int64)a3, (__int64)a4);
      }
      goto LABEL_28;
    }
    v24 = IppRouteToDestinationInternal(*(_QWORD *)v5, (_DWORD)Buf2, (_DWORD)v5, v34, (__int64)&v29);
    v7 = v29;
    if ( v24 >= 0 )
    {
      NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath(v29);
      Neighbor = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v26 = *(_DWORD *)NextHopFromPath;
        if ( v26 != 1701736521 )
        {
          if ( v26 == 1634496585 )
            IppDereferenceLocalAddress((__int64)Neighbor);
          Neighbor = 0LL;
          goto LABEL_28;
        }
        RouteFromPath = IppGetRouteFromPath(v7);
        v21 = (volatile signed __int64 *)RouteFromPath;
        if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
        {
LABEL_22:
          IppUpdateNextHop(Path, Neighbor);
LABEL_28:
          IppDereferenceNeighbor((volatile signed __int64 *)P);
          if ( v21 )
            IppDereferenceRoute(v21);
          if ( v7 )
            IppDereferencePath((__int64)v7);
          goto LABEL_32;
        }
        IppDereferenceNeighbor(Neighbor);
        Neighbor = 0LL;
      }
    }
    if ( *(__int64 **)(*(_QWORD *)v5 + 40LL) != &Ipv6Global )
      goto LABEL_28;
    if ( memcmp(a3, Buf2, v28) )
      goto LABEL_28;
    Neighbor = (volatile signed __int64 *)IppFindOrCreateNeighbor(v5, a1, Buf2, 1LL);
    if ( !Neighbor )
      goto LABEL_28;
    goto LABEL_22;
  }
LABEL_32:
  IppDereferencePath(Path);
  return Neighbor;
}
