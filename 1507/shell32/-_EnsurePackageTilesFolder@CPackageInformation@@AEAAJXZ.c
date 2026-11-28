/*
 * XREFs of ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180028800 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803D2370 (-LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803D2DC0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CPackageInformation::_EnsurePackageTilesFolder(const unsigned __int16 **this)
{
  struct ICachedFolderPath **v1; // rbx
  __int64 result; // rax

  v1 = (struct ICachedFolderPath **)(this + 19);
  result = 0LL;
  if ( !this[19] )
  {
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(this + 19);
    return GetPackageTilesFolder(this[8], v1);
  }
  return result;
}
