/*
 * XREFs of ?GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C26C
 * Callers:
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 */

__int64 __fastcall CItemStateStoreTileHelper::GetTileLayoutSize(CTileHelperBase *a1)
{
  int PropertyStoreUInt32WithDefault; // ecx
  __int64 result; // rax

  PropertyStoreUInt32WithDefault = CTileHelperBase::GetPropertyStoreUInt32WithDefault(a1, &PKEY_Launcher_TileSize, 0);
  result = 2LL;
  if ( PropertyStoreUInt32WithDefault != 2 )
  {
    result = 1LL;
    if ( PropertyStoreUInt32WithDefault != 1 )
    {
      result = 0LL;
      if ( PropertyStoreUInt32WithDefault == 3 )
        return 3LL;
    }
  }
  return result;
}
