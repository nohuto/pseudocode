/*
 * XREFs of IppFindBestSourceAddressOnInterface
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpcHelper
 *     IppGetAllBestRouteParameters
 *     IppSendNeighborProbe
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv6pSendNeighborAdvertisement
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     RtlAcquireReadLock
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, unsigned __int8 *addr, __int64 a3, char a4)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  KIRQL v9; // cl
  __int64 v10; // rbx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, addr, a3, a4);
  v9 = NewIrql;
  v10 = BestSourceAddressOnInterfaceUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v9);
  return v10;
}
