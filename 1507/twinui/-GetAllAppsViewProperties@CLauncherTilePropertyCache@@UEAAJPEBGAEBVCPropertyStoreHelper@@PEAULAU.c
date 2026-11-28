/*
 * XREFs of ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJPEBGAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCH.c)
 */

__int64 __fastcall CLauncherTilePropertyCache::GetAllAppsViewProperties(
        CLauncherTilePropertyCache *this,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *a4)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2,
             &v8);
  if ( (int)result >= 0 )
    return CLauncherTilePropertyCache::GetAllAppsViewProperties(this, v8, a3, a4);
  return result;
}
