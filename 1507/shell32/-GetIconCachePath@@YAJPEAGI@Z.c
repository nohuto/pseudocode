/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x18008CD8C
 * Callers:
 *     IconCacheRestore @ 0x18008CBAC (IconCacheRestore.c)
 *     IconCacheSave @ 0x180151C20 (IconCacheSave.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
