/*
 * XREFs of SHEmptyRecycleBinW
 * Callers:
 *     ?_BBPurgeAllThread@@YAKPEAX@Z
 *     ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z
 *     SHEmptyRecycleBinA
 * Callees:
 *     ?SHCoInitialize@@YAJXZ
 *     BBPurgeAll
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  char v3; // si
  LPCWSTR v5; // rdi
  HRESULT v6; // ebx
  HRESULT v7; // edi

  v3 = dwFlags;
  v5 = 0LL;
  if ( pszRootPath && *pszRootPath )
  {
    v5 = pszRootPath;
  }
  v6 = SHCoInitialize();
  v7 = BBPurgeAll((struct IShellItem *)hwnd, v3, (__int64)v5);
  if ( !v6 )
  {
    CoUninitialize();
  }
  return v7;
}
