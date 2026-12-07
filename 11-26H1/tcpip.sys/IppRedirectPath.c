/*
 * XREFs of IppRedirectPath
 * Callers:
 *     Ipv4pHandleRedirect
 *     Ipv6pHandleRedirect
 * Callees:
 *     _IppDereferencePath
 *     INET_IS_ADDR_LOOPBACK
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindAddressOnInterface
 *     IppFindOrCreateNeighbor
 *     IppFindPath
 *     IppGetNeighborFromPath
 *     IppGetNextHopFromPath
 *     IppGetRouteFromPath
 *     IppGetScopeId
 *     IppRouteToDestinationInternal
 *     IppSetAllRouteState
 *     IppUpdateNextHop
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLock
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, _DWORD *a3, _DWORD *a4, void *a)
{
  __int64 Blink; // rdi
  _QWORD *v7; // rbp
  __int64 v9; // rsi
  char *v11; // rdx
  PVOID *AddressOnInterface; // rax
  __int64 v14; // rbx
  unsigned int ScopeId; // eax
  __int64 *Path; // r15
  _LIST_ENTRY **Neighbor; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 NeighborFromPath; // rax
  volatile signed __int64 *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  _LIST_ENTRY **NextHopFromPath; // rax
  int v26; // eax
  __int64 RouteFromPath; // rax
  unsigned __int16 v28; // [rsp+50h] [rbp-78h]
  _QWORD *v29; // [rsp+58h] [rbp-70h] BYREF
  __int64 v30; // [rsp+60h] [rbp-68h]
  PVOID P; // [rsp+68h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF

  Blink = (__int64)a1->Blink;
  v7 = 0LL;
  v29 = 0LL;
  v9 = *(_QWORD *)Blink;
  v30 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v28 = *(_WORD *)(*(_QWORD *)(v30 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v30 + 28), a) )
  {
    return 0LL;
  }
  AddressOnInterface = IppFindAddressOnInterface((_QWORD *)Blink, v11);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    return 0LL;
  }
  v14 = *(_QWORD *)Blink;
  ScopeId = IppGetScopeId((_DWORD *)Blink, (__int64)a3);
  Path = (__int64 *)IppFindPath(v14, 0LL, a3, ScopeId, (_LIST_ENTRY *)Blink, a2);
  if ( !Path )
  {
    return 0LL;
  }
  Neighbor = 0LL;
  RtlAcquireScalableWriteLock(v9 + 832, &LockHandle);
  v19 = Path[23];
  if ( v19 )
  {
    IppSetAllRouteState(v19, v18, a, 5u);
  }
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
        if ( (unk_14023682E & 4) != 0 )
        {
          McTemplateK0qqqqbr3br3_EtwWriteTransfer(0LL, v22, v23, *(_DWORD *)(Blink + 8), *a3, *a4, 0, 0LL, 0LL);
        }
      }
      else if ( (unk_14023682E & 4) != 0 )
      {
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(
          0LL,
          v22,
          v23,
          *(_DWORD *)(Blink + 8),
          0,
          0,
          16,
          (__int64)a3,
          (__int64)a4);
      }
      goto LABEL_28;
    }
    v24 = IppRouteToDestinationInternal(*(_QWORD *)Blink, a, (_LIST_ENTRY *)Blink, (__int64)a2, &v29);
    v7 = v29;
    if ( v24 >= 0 )
    {
      NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath(v29);
      Neighbor = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v26 = *(_DWORD *)NextHopFromPath;
        if ( v26 != 1701736521 )
        {
          if ( v26 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)Neighbor);
          }
          Neighbor = 0LL;
          goto LABEL_28;
        }
        RouteFromPath = IppGetRouteFromPath(v7);
        v21 = (volatile signed __int64 *)RouteFromPath;
        if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
        {
LABEL_22:
          IppUpdateNextHop(Path, (__int64)Neighbor);
LABEL_28:
          IppDereferenceNeighbor((volatile signed __int64 *)P);
          if ( v21 )
          {
            IppDereferenceRoute(v21);
          }
          if ( v7 )
          {
            IppDereferencePath((__int64)v7);
          }
          goto LABEL_32;
        }
        IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
        Neighbor = 0LL;
      }
    }
    if ( *(__int64 **)(*(_QWORD *)Blink + 40LL) != &Ipv6Global )
    {
      goto LABEL_28;
    }
    if ( memcmp(a3, a, v28) )
    {
      goto LABEL_28;
    }
    Neighbor = IppFindOrCreateNeighbor(Blink, a1, a, 1);
    if ( !Neighbor )
    {
      goto LABEL_28;
    }
    goto LABEL_22;
  }
LABEL_32:
  IppDereferencePath((__int64)Path);
  return Neighbor;
}
