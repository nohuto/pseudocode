/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00A2CF0
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  ExFreePoolWithTag(a1, 0);
}
