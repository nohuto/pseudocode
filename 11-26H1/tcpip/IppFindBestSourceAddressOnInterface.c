/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1400FB168
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppSendNeighborProbe @ 0x1400F9D24 (IppSendNeighborProbe.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401A2FD8 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, __int128 *Buf1, __int64 a3, char a4)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  KIRQL v9; // cl
  __int64 v10; // rbx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, Buf1, a3, a4);
  v9 = NewIrql;
  v10 = BestSourceAddressOnInterfaceUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v9);
  return v10;
}
