/*
 * XREFs of ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C
 * Callers:
 *     ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020 (-ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?OnTilesAdded@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588510 (-OnTilesAdded@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660 (-OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z @ 0x180596EA0 (-SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z.c)
 *     ?_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C88C (-_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTil.c)
 *     ?_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z @ 0x18059CACC (-_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileLayoutData::SetFencePostValue(__int64 a1, int a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const WCHAR *, __int64); // rsi
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 44) )
  {
    v2 = *(__int64 (__fastcall ****)(_QWORD, const WCHAR *, __int64))(a1 + 48);
    *(_DWORD *)(a1 + 44) = a2;
    if ( v2 )
      return (**v2)(v2, L"fencePostValue", a1);
  }
  return result;
}
