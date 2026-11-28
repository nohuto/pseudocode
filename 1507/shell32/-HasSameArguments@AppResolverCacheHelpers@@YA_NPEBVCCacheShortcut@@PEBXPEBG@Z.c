/*
 * XREFs of ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x1800B5DE0
 * Callers:
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x180012940 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x1800F81E0 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 * Callees:
 *     <none>
 */

char __fastcall AppResolverCacheHelpers::HasSameArguments(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  char v5; // bl
  const WCHAR *v6; // rcx

  v4 = *((unsigned int *)this + 14);
  v5 = 0;
  v6 = 0LL;
  if ( (_DWORD)v4 != -1 )
    v6 = (const WCHAR *)((char *)a2 + v4);
  if ( (!a3 || !*a3) && (!v6 || !*v6) || CompareStringOrdinal(v6, -1, a3, -1, 0) == 2 )
    return 1;
  return v5;
}
