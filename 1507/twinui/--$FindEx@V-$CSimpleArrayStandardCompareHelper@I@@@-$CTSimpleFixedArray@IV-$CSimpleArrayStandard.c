/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8
 * Callers:
 *     ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050 (-SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680 (-_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleAr.c)
 *     ??$Adapt@V_lambda_8c236da6d2f8d42f2297cc63e0842992_@@@?$CCLambdaAdapter@P6A_NI_J@Z$01@@SA_NI_J@Z @ 0x1802F6240 (--$Adapt@V_lambda_8c236da6d2f8d42f2297cc63e0842992_@@@-$CCLambdaAdapter@P6A_NI_J@Z$01@@SA_NI_J@Z.c)
 *     ?_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ @ 0x1802F8DDC (-_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583864 (-_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  while ( *(_DWORD *)(*a1 + 4 * v5) != *a3 )
  {
    if ( ++v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}
