/*
 * XREFs of ??$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBF3C
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 *     ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0 (-_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z.c)
 *     ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680 (-_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleAr.c)
 *     ?_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F18A0 (-_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IPeekableGridElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_9a9d33ce_6159_494d_9191_ad759072826d,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
