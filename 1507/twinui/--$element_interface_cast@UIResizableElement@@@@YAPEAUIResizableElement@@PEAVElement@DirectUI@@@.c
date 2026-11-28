/*
 * XREFs of ??$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC004
 * Callers:
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 *     ?_OnTileEnumerateVerbs@CTileView@@AEAAXPEAUTileEnumerateVerbsEvent@@@Z @ 0x1802D876C (-_OnTileEnumerateVerbs@CTileView@@AEAAXPEAUTileEnumerateVerbsEvent@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?CalculateRearrangePointFromElement@CTileRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x180344030 (-CalculateRearrangePointFromElement@CTileRearrangeBehavior@@MEAA-AUCPoint@Geometry@@PEAVElement@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IResizableElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_ebd33a44_a142_43ce_97e1_c230d1d6fee1,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
