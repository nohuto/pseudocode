/*
 * XREFs of IppCleanupRouteManager @ 0x1C015BB00
 * Callers:
 *     IppStartRouteManager @ 0x1C00A5600 (IppStartRouteManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCleanupRouteManager(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2628];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    a1[2628] = 0LL;
  }
  FsbDestroyPool(a1[2257]);
  FsbDestroyPool(a1[2261]);
  FsbDestroyPool(a1[2259]);
  return FsbDestroyPool(a1[2258]);
}
