/*
 * XREFs of IppGetNextInterface @ 0x1400D06A0
 * Callers:
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1400D063C (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppGetNextNeighbor @ 0x1400D0824 (IppGetNextNeighbor.c)
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     IppPktMonRegisterProtocol @ 0x140189DC0 (IppPktMonRegisterProtocol.c)
 *     IppProtocolNeighborRundown @ 0x14018ABD4 (IppProtocolNeighborRundown.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140193AC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IpGetAllProxyNeighborParameters @ 0x1401947A0 (IpGetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x140194B98 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1401A5BF0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // r15
  KIRQL v6; // r12
  _QWORD *i; // rbx

  v3 = (_QWORD **)(a1 + 19912);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19896));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    if ( !a2 || memcmp(i - 18, a2, 8uLL) > 0 )
    {
      v5 = i - 20;
      if ( _InterlockedIncrement64(i - 1) <= 1 )
        __fastfail(0xEu);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v6);
  return v5;
}
