/*
 * XREFs of ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830
 * Callers:
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 *     ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0 (-Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CAC.c)
 * Callees:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?_DeleteFile@CTileCache@@IEAAJXZ @ 0x1801011C0 (-_DeleteFile@CTileCache@@IEAAJXZ.c)
 *     ?_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z @ 0x180101354 (-_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 *     ?ProcessAccessTracking@CTileCache@@IEAAX_N@Z @ 0x1801024A0 (-ProcessAccessTracking@CTileCache@@IEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::Initialize(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        LPCWSTR psz,
        int a6,
        struct ITileCache *a7)
{
  HRESULT SortedAppsFolder; // ebx
  struct ITileCache *v10; // rdx
  struct IShellFolder *v11; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 64) = a3;
  *(_DWORD *)(a1 + 68) = a4;
  SortedAppsFolder = SHStrDupW(psz, (LPWSTR *)(a1 + 72));
  if ( SortedAppsFolder < 0 )
    goto LABEL_6;
  SortedAppsFolder = CTileCache::_OpenFileAndMapping((CTileCache *)a1);
  if ( SortedAppsFolder < 0 )
    goto LABEL_6;
  if ( a7 )
  {
    v11 = 0LL;
    *(_BYTE *)(a1 + 168) = 1;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v11);
    SortedAppsFolder = CTileCache::_GetSortedAppsFolder((CTileCache *)a1, &v11);
    if ( SortedAppsFolder >= 0 )
      SortedAppsFolder = (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, struct ITileCache *))(*(_QWORD *)a1 + 216LL))(
                           a1,
                           v11,
                           a7);
    CTileCache::ProcessAccessTracking((CTileCache *)a1, 1);
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v11);
  }
  if ( SortedAppsFolder < 0 )
  {
LABEL_6:
    if ( !a6 )
    {
      CTileCache::_DeleteFile((LPCWSTR *)a1);
      v10 = a7;
      *(_BYTE *)(a1 + 168) = 1;
      SortedAppsFolder = CTileCache::_CreateFile((CTileCache *)a1, v10);
      if ( SortedAppsFolder >= 0 )
        SortedAppsFolder = CTileCache::_OpenFileAndMapping((CTileCache *)a1);
      CTileCache::ProcessAccessTracking((CTileCache *)a1, 1);
    }
  }
  return (unsigned int)SortedAppsFolder;
}
