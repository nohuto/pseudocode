/*
 * XREFs of ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_079bb400d8108ed858b6ce91c062144e_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_079bb400d8108ed858b6ce91c062144e_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC15C (--$s_EnumAdaptor@V_lambda_079bb400d8108ed858b6ce91c062144e_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetItemSelected@CTileView@@AEAAJ_K_N@Z @ 0x1802D94C0 (-_SetItemSelected@CTileView@@AEAAJ_K_N@Z.c)
 *     ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C (-_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IDimmableElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
