/*
 * XREFs of ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x18030342C
 * Callers:
 *     CanIncludeInLibrary @ 0x18014D19C (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306450 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x1803BB924 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803C9944 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     LibraryAddLocations @ 0x180527F90 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180529FA4 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x1802FF7DC (-GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z.c)
 *     ?IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z @ 0x180303568 (-IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall IsFastLocation(struct IShellItem *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000LL) )
  {
    v6 = 0;
    if ( (int)IsItemIndexed(a1, a2, &v6) >= 0 )
      return v6 != 0;
  }
  return v4;
}
