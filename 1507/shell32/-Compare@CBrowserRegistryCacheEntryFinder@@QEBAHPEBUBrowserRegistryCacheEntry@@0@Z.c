/*
 * XREFs of ?Compare@CBrowserRegistryCacheEntryFinder@@QEBAHPEBUBrowserRegistryCacheEntry@@0@Z @ 0x18002E624
 * Callers:
 *     ??$FindEx@VCBrowserRegistryCacheEntryFinder@@@?$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEBAJAEBVCBrowserRegistryCacheEntryFinder@@AEBQEAUBrowserRegistryCacheEntry@@PEA_K_K@Z @ 0x18002E5B8 (--$FindEx@VCBrowserRegistryCacheEntryFinder@@@-$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowserRegistryCacheEntryFinder::Compare(
        CBrowserRegistryCacheEntryFinder *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  if ( CompareStringOrdinal(a2, -1, a3, -1, 1) == 2
    && CompareStringOrdinal(a2 + 260, -1, a3 + 260, -1, 1) == 2
    && CompareStringOrdinal(a2 + 299, -1, a3 + 299, -1, 1) == 2 )
  {
    return 0LL;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
