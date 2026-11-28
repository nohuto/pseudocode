/*
 * XREFs of LogIcmpSendDrop @ 0x140023D90
 * Callers:
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400FA618 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400FA7B0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1401A3E20 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     LogIcmpPktmonDrop @ 0x140022F6C (LogIcmpPktmonDrop.c)
 *     LogEtwIcmpDrop @ 0x140023E64 (LogEtwIcmpDrop.c)
 */

char __fastcall LogIcmpSendDrop(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        void *Src,
        _DWORD *a9,
        __int64 a10,
        int a11,
        int a12)
{
  char v13; // si
  char v14; // bp
  char result; // al

  v13 = a3;
  v14 = a2;
  result = LogEtwIcmpDrop(a1, 0, a2, a3, a4, a5, a6, a7, (__int64)Src, (__int64)a9);
  if ( byte_140231D10 )
  {
    if ( a9 )
      return LogIcmpPktmonDrop(a1, a9, 0LL, a10, v14, v13, a7, Src, a4, a11, a12);
  }
  return result;
}
