/*
 * XREFs of MiReturnSystemVa
 * Callers:
 *     MiDeleteBootRange
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiObtainSystemCacheView
 *     MiReleaseDriverPtes
 *     MiReleaseLargePdeMappings
 *     MiReleasePteMappings
 *     MiReleaseSystemCacheView
 *     MiRemoveFromSystemSpace
 *     MiReserveDriverPtes
 *     MiReturnSystemCacheRegionsToKva
 *     MiReturnSystemPtes
 *     MiUnmapLargePages
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     MiDecommitSystemPageTables
 *     MiMakeSystemRangeAvailable
 */

void __fastcall MiReturnSystemVa(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx

  v4 = (((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x97FFFFFF001LL) & 0xFFFFFFFFFFFFF000uLL;
  v5 = (((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  if ( v4 < v5 )
  {
    v6 = (__int64)(v4 << 25) >> 16;
    v7 = (__int64)(v5 << 25) >> 16;
    MiDecommitSystemPageTables(v6, v7, a3);
    MiMakeSystemRangeAvailable(v6, v7 - v6, a3);
  }
}
