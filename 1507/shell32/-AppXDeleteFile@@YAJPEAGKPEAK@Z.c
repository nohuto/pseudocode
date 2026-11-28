/*
 * XREFs of ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18001E724
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803D2A90 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall AppXDeleteFile(LPCWSTR lpFileName, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  DWORD v5; // esi
  DWORD FileAttributesW; // eax
  signed int result; // eax

  v3 = 0;
  v5 = 100;
  if ( !lpFileName )
    return -2147024809;
  FileAttributesW = GetFileAttributesW(lpFileName);
  if ( FileAttributesW == -1
    || (FileAttributesW & 1) == 0
    || SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
  {
    while ( !DeleteFileW(lpFileName) )
    {
      ++v3;
      result = GetLastError();
      if ( result == 2 || v3 > 2 )
        goto LABEL_10;
      Sleep(v5);
      v5 *= 2;
    }
    return 0;
  }
  else
  {
    result = GetLastError();
LABEL_10:
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
