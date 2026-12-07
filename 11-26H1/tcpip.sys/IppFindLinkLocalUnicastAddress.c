/*
 * XREFs of IppFindLinkLocalUnicastAddress
 * Callers:
 *     IppRouterAdvertisementTimeout
 *     Ipv6pGetSolicitationSource
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pSendRedirectHelper
 *     MldpCreateMulticastDiscoveryReport
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppEnumerateAdaptiveTableEntry
 */

PVOID *__fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  PVOID **v1; // rbx
  PVOID *result; // rax
  __int64 v3; // r10
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (PVOID **)(a1 + 592);
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v4);
    if ( !result )
    {
      break;
    }
    if ( *((_DWORD *)*(result - 7) + 2) >> 28 == 2 && *((int *)result + 8) >= 3 )
    {
      CarAcquireCacheAwareReference((__int64)*(result - 5), 1);
      return (PVOID *)(v3 - 72);
    }
  }
  return result;
}
