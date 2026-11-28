/*
 * XREFs of BaseNlsDllInitialize @ 0x18000C98C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000BB10 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18000CE88 (NlsProcessInitialize.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     NlsProcessDestroy @ 0x1800A6744 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800A68D0 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800A7E7C (DestroySortingGlobals.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  hModule = a1;
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(&g_pSortGuidHash, 0, 0x400uLL);
    memset_0(g_pSortVersionDlls, 0, sizeof(g_pSortVersionDlls));
    return 1;
  }
  return 0;
}
