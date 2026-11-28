/*
 * XREFs of ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C
 * Callers:
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z @ 0x18051C958 (-HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C1B8 (-GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 *     ?UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C628 (-UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4 (-GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall CTileHelperBase::GetPropertyStoreStringNonEmpty(
        CTileHelperBase *this,
        const struct _tagpropertykey *a2,
        LARGE_INTEGER *a3)
{
  __int64 result; // rax

  result = CTileHelperBase::GetPropertyStoreString(this, a2, a3);
  if ( (int)result >= 0 && !*(_WORD *)a3->QuadPart )
  {
    CoTaskMemFree_0((LPVOID)a3->QuadPart);
    result = 2147500037LL;
    a3->QuadPart = 0LL;
  }
  return result;
}
