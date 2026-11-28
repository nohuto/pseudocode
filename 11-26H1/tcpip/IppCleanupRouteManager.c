/*
 * XREFs of IppCleanupRouteManager @ 0x14018B430
 * Callers:
 *     IppStartRouteManager @ 0x14018C130 (IppStartRouteManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     RngUninitializeRngPool @ 0x14016EC00 (RngUninitializeRngPool.c)
 */

void __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 23008));
  PplDestroyLookasideList(*(char **)(a1 + 20168), 0x70667049u);
  PplDestroyLookasideList(*(char **)(a1 + 20160), 0x61705049u);
}
