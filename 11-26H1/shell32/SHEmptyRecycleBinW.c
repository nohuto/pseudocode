/*
 * XREFs of SHEmptyRecycleBinW @ 0x1802A46F0
 * Callers:
 *     SHEmptyRecycleBinA @ 0x18035ABF0 (SHEmptyRecycleBinA.c)
 *     ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x18040CD80 (-_BBPurgeAllThread@@YAKPEAX@Z.c)
 *     ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x18040F2B0 (-Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     BBPurgeAll @ 0x1802A4750 (BBPurgeAll.c)
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  HRESULT v4; // ebx
  HRESULT v5; // edi

  v4 = SHCoInitialize();
  v5 = BBPurgeAll(hwnd);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
