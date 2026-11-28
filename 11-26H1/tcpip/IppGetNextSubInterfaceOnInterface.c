/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1400889A0
 * Callers:
 *     IppSendNeighborSolicitation @ 0x14008681C (IppSendNeighborSolicitation.c)
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x140097A48 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1400983AC (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendDadSolicitation @ 0x140120390 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1401286DC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1401A3DC0 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD **v4; // r14
  _QWORD *v7; // r15
  KIRQL v8; // r12
  _QWORD **v9; // rdi
  _QWORD *i; // rdi
  _QWORD *v11; // rbx

  v4 = (_QWORD **)(a1 + 352);
  v7 = 0LL;
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  v9 = v4;
  if ( a3 && !a3[6] )
    v9 = (_QWORD **)(a3 + 9);
  for ( i = *v9; i != v4; i = (_QWORD *)*i )
  {
    v7 = i - 9;
    if ( !a2 )
      break;
    if ( memcmp(i - 7, a2, 8uLL) > 0 )
      break;
  }
  v11 = 0LL;
  if ( i != v4 )
    v11 = v7;
  if ( v11 && _InterlockedIncrement64(v11 + 8) <= 1 )
    __fastfail(0xEu);
  if ( a3 )
    IppDereferenceSubInterface(a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v8);
  return v11;
}
