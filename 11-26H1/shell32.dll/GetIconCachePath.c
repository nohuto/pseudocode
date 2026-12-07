/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z
 * Callers:
 *     IconCacheRestore
 *     IconCacheSave
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 260;
  result = SHGetFolderPathEx((__int64)&FOLDERID_LocalAppData, 0x8000LL, 0LL, (__int64)pszPath, v3);
  if ( result >= 0 )
  {
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  }
  return result;
}
