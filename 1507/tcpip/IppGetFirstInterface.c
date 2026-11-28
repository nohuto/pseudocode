/*
 * XREFs of IppGetFirstInterface @ 0x1C009F314
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x1C003CDE0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C003CEF0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C003D000 (IpEnumerateAllUnicastAddresses.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 *     IpSetAllNeighborParameters @ 0x1C015E340 (IpSetAllNeighborParameters.c)
 *     IppGetFirstProxyNeighbor @ 0x1C0165958 (IppGetFirstProxyNeighbor.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppGetFirstInterface(__int64 a1)
{
  volatile signed __int32 **v2; // rbx
  volatile signed __int32 *v3; // rdi
  KIRQL v4; // bp
  volatile signed __int32 *v5; // rax

  v2 = (volatile signed __int32 **)(a1 + 17960);
  v3 = 0LL;
  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17944));
  v5 = *v2;
  if ( *v2 != (volatile signed __int32 *)v2 )
  {
    v3 = v5 - 38;
    _InterlockedIncrement(v5 - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17952));
  KeLowerIrql(v4);
  return v3;
}
