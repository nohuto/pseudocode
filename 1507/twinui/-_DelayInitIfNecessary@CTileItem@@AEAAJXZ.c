/*
 * XREFs of ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814
 * Callers:
 *     ?AreNotificationsEnabled@CTileItem@@UEAA_NXZ @ 0x180331410 (-AreNotificationsEnabled@CTileItem@@UEAA_NXZ.c)
 *     ?CloneAppSpaceFrom@CTileItem@@UEAAXPEAUITileItem@@@Z @ 0x180331520 (-CloneAppSpaceFrom@CTileItem@@UEAAXPEAUITileItem@@@Z.c)
 *     ?GetCachedThumbnailCacheId@CTileItem@@UEAAJPEA_K@Z @ 0x180331970 (-GetCachedThumbnailCacheId@CTileItem@@UEAAJPEA_K@Z.c)
 *     ?GetDisplayNameDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331DF0 (-GetDisplayNameDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?GetDisplayNameLanguageDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331E20 (-GetDisplayNameLanguageDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?GetInstallState@CTileItem@@UEAA?AW4TILE_INSTALLSTATE@@XZ @ 0x180331E40 (-GetInstallState@CTileItem@@UEAA-AW4TILE_INSTALLSTATE@@XZ.c)
 *     ?GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331EF0 (-GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?GetPackagePathDangerous@CTileItem@@UEAAPEBGXZ @ 0x180332010 (-GetPackagePathDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803328AC (-_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItem::_DelayInitIfNecessary(CTileItem *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 353) )
    return CTileItem::_Initialize(this);
  return result;
}
