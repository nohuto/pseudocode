/*
 * XREFs of ?_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z @ 0x1802FAB08
 * Callers:
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z @ 0x1802F71F0 (-GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ @ 0x1802FAAE8 (-_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ.c)
 */

char __fastcall CTileRearrangeEngine::_IsPlacingTinyTileAtEndOfGroup(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // si
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 224) + 56LL))(
         *(_QWORD *)(a1 + 224),
         *(_QWORD *)(a2 + 8),
         1LL,
         &v8) >= 0
    && (int)GetTileLayoutSize(*(struct IGridLayout **)(a1 + 224), a3, (enum TILE_LAYOUT_SIZE *)&v9) >= 0
    && (v8 == a3 || v8 == *(_DWORD *)a2)
    && v9 == 3
    && *(_DWORD *)(a1 + 352) == 1
    && !CTileRearrangeEngine::_IsCreatingNewGroup((CTileRearrangeEngine *)a1) )
  {
    return 1;
  }
  return v6;
}
