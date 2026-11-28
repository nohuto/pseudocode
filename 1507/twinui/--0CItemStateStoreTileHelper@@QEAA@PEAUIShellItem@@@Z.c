/*
 * XREFs of ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0CTileHelperBase@@QEAA@PEAUIShellItem@@PEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18051C394 (--0CTileHelperBase@@QEAA@PEAUIShellItem@@PEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@@Z.c)
 */

CItemStateStoreTileHelper *__fastcall CItemStateStoreTileHelper::CItemStateStoreTileHelper(
        CItemStateStoreTileHelper *this,
        struct IShellItem *a2)
{
  CTileHelperBase::CTileHelperBase(this, a2, &CItemStateStoreTileHelper::s_rgPropertyStoreKeys, 3u);
  return this;
}
