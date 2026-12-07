/*
 * XREFs of LogIcmpSendDrop
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     Icmpv6pHandleEchoRequest
 *     IppSendControl
 *     IppSendError
 *     IppSendRedirect
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRedirectHelper
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 *     Ipv6SetEchoRequestCreate
 *     MldpCreateMulticastDiscoveryReport
 * Callees:
 *     LogEtwIcmpDrop
 *     LogIcmpPktmonDrop
 */

void __fastcall LogIcmpSendDrop(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        char a5,
        char a6,
        __int64 a7,
        void *Src,
        _DWORD *a9,
        __int64 a10,
        int a11,
        int a12)
{
  LogEtwIcmpDrop(a1, 0, a2, a3, a4, a5, a6, a7, (__int64)Src, (__int64)a9);
  if ( byte_140231D10 )
  {
    if ( a9 )
    {
      LogIcmpPktmonDrop(a1, a9, 0LL, a10, a2, a3, a7, Src, a4, a11, a12);
    }
  }
}
