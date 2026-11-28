/*
 * XREFs of IppCleanupRouteInspectionContext @ 0x1C015BA9C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppReuseRouteInspectionContext @ 0x1C015D268 (IppReuseRouteInspectionContext.c)
 */

void __fastcall IppCleanupRouteInspectionContext(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  IppCleanupRouteListInLookupContext(a1[13]);
  if ( *a1 )
  {
    IppDereferencePath(*a1);
    *a1 = 0LL;
  }
  IppReuseRouteInspectionContext(a1);
  v2 = (void *)a1[6];
  if ( v2 )
    IppDereferenceInterface(v2);
  v3 = a1[7];
  if ( v3 )
    IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(a1, 0);
}
