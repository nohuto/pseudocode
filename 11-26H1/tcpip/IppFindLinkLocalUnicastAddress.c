/*
 * XREFs of IppFindLinkLocalUnicastAddress @ 0x140028044
 * Callers:
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1400977DC (Ipv6pRouterSolicitationTimeout.c)
 *     IppRouterAdvertisementTimeout @ 0x140136B28 (IppRouterAdvertisementTimeout.c)
 *     Ipv6pGetSolicitationSource @ 0x1401A5B50 (Ipv6pGetSolicitationSource.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // r10
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1 + 592;
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, v4);
    if ( !result )
      break;
    if ( *(_DWORD *)(*(_QWORD *)(result - 56) + 8LL) >> 28 == 2 && *(int *)(result + 32) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(result - 40), 1);
      return v3 - 72;
    }
  }
  return result;
}
