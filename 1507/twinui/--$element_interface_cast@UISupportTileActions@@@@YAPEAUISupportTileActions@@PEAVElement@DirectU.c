/*
 * XREFs of ??$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectUI@@@Z @ 0x1802CC0CC
 * Callers:
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0 (-_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<ISupportTileActions>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
