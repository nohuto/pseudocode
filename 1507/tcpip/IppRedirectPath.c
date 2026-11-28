/*
 * XREFs of IppRedirectPath @ 0x1C0164D40
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C0177A24 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppIsNextHopNeighbor @ 0x1C0013070 (IppIsNextHopNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableReadLock @ 0x1C0058E68 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0058F30 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppGetNextHopFromPath @ 0x1C00869C4 (IppGetNextHopFromPath.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00AC3B4 (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00AC4A8 (IppFindAddressOnInterface.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C015C9EC (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C015D354 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C015E62C (IppFindOrCreateNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C016503C (IppRouteToDestinationInternal.c)
 *     IppUpdateNextHop @ 0x1C016539C (IppUpdateNextHop.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C0165408 (WPP_SF_D_IPV4__IPV4__ea_1C0165408.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C016546C (WPP_SF_D_IPV6__IPV6_.c)
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, const void *a3, const void *a4, IN6_ADDR *a)
{
  _LIST_ENTRY *Blink; // rsi
  _QWORD *v6; // rbp
  __int64 v7; // r14
  _LIST_ENTRY **Neighbor; // rbx
  _LIST_ENTRY *Flink; // r12
  _LIST_ENTRY *v11; // r15
  bool v12; // zf
  BOOLEAN v13; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  _LIST_ENTRY **Path; // r13
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 NeighborFromPath; // rax
  int v21; // edx
  int v22; // r8d
  int v23; // eax
  _LIST_ENTRY **NextHopFromPath; // rax
  _DWORD *v25; // rcx
  __int64 RouteFromPath; // rax
  KIRQL v27[2]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 Flink_high; // [rsp+42h] [rbp-66h]
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 v30[11]; // [rsp+50h] [rbp-58h] BYREF

  Blink = a1->Blink;
  v6 = 0LL;
  v7 = 0LL;
  Neighbor = 0LL;
  v30[0] = 0LL;
  Flink = Blink->Flink;
  v11 = Blink->Flink[7].Blink;
  v12 = WORD2(v11[1].Blink) == 23;
  Flink_high = HIWORD(v11[1].Flink->Flink);
  if ( v12 )
  {
    v13 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      return 0LL;
    v13 = 0;
  }
  if ( v13 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath((__int64)Blink->Flink, 0LL, a3, ScopeId, Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&Flink[48], (unsigned int *)&v29, v27);
  v19 = (__int64)Path[28];
  if ( v19 )
    IppSetAllRouteState(v19, v18, a);
  RtlReleaseScalableReadLock((__int64)&Flink[48], v29, v27[0]);
  NeighborFromPath = IppGetNeighborFromPath((__int64)Path);
  v29 = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( memcmp((const void *)(NeighborFromPath + 208), a4, Flink_high) )
    {
      if ( v11 == (_LIST_ENTRY *)&Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, Blink->Blink, (__int64)a3, (__int64)a4);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, Blink->Blink, (__int64)a3, (__int64)a4);
      }
      goto LABEL_40;
    }
    v23 = IppRouteToDestinationInternal(Blink->Flink, (_DWORD)a, (_DWORD)Blink, (_DWORD)a2, (__int64)v30);
    v6 = (_QWORD *)v30[0];
    if ( v23 < 0 )
      goto LABEL_47;
    NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath(v30[0]);
    Neighbor = NextHopFromPath;
    if ( !NextHopFromPath )
      goto LABEL_47;
    if ( !IppIsNextHopNeighbor(NextHopFromPath) )
    {
      if ( *v25 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v25);
      }
      else if ( *v25 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v25);
      }
      Neighbor = 0LL;
      goto LABEL_40;
    }
    RouteFromPath = IppGetRouteFromPath(v6);
    v7 = RouteFromPath;
    if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 136) )
    {
      IppDereferenceNeighbor((__int64)Neighbor);
      Neighbor = 0LL;
    }
    if ( !Neighbor )
    {
LABEL_47:
      if ( (int *)Blink->Flink[7].Blink == &Ipv6Global && !memcmp(a3, a, Flink_high) )
        Neighbor = IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1);
      if ( !Neighbor )
        goto LABEL_40;
    }
    IppUpdateNextHop(Path, Neighbor);
LABEL_40:
    IppDereferenceNeighbor(v29);
    if ( v7 )
      IppDereferenceRoute(v7);
    if ( v6 )
      IppDereferencePath((__int64)v6);
  }
  IppDereferencePath((__int64)Path);
  return Neighbor;
}
