/*
 * XREFs of ??$FindEx@VCBrowserRegistryCacheEntryFinder@@@?$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEBAJAEBVCBrowserRegistryCacheEntryFinder@@AEBQEAUBrowserRegistryCacheEntry@@PEA_K_K@Z @ 0x18002E5B8
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?Compare@CBrowserRegistryCacheEntryFinder@@QEBAHPEBUBrowserRegistryCacheEntry@@0@Z @ 0x18002E624 (-Compare@CBrowserRegistryCacheEntryFinder@@QEBAHPEBUBrowserRegistryCacheEntry@@0@Z.c)
 */

int __fastcall CTSimpleFixedArray<BrowserRegistryCacheEntry *,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::FindEx<CBrowserRegistryCacheEntryFinder>(
        CBrowserRegistryCacheEntryFinder *a1,
        __int64 a2,
        const struct BrowserRegistryCacheEntry **a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  int result; // eax

  *a4 = 0LL;
  v4 = 0LL;
  if ( !*((_QWORD *)a1 + 1) )
    return -2147319765;
  while ( 1 )
  {
    result = CBrowserRegistryCacheEntryFinder::Compare(
               a1,
               *(const struct BrowserRegistryCacheEntry **)(*(_QWORD *)a1 + 8 * v4),
               *a3);
    if ( !result )
      break;
    if ( (unsigned __int64)++v4 >= *((_QWORD *)a1 + 1) )
      return -2147319765;
  }
  *a4 = v4;
  return result;
}
