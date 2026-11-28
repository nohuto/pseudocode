/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C01564F8
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0166470 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
