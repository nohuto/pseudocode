/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B92EC
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B6030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7F50 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B94A4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 */

void __fastcall CWallpaperRenderer::SetLastUpdatedIndex(CWallpaperRenderer *this, int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 324) = a2;
    SHRegSetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
}
