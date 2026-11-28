/*
 * XREFs of CarFreeCacheAwareReference @ 0x1400CB324
 * Callers:
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CB1B0 (IppDereferenceAddressPrimitive.c)
 *     InetCleanupAf @ 0x140155D48 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
