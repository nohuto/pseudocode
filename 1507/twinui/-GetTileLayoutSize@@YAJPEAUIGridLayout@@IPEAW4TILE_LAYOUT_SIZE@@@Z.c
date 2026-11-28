/*
 * XREFs of ?GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z @ 0x1802F71F0
 * Callers:
 *     ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8 (-_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_L.c)
 *     ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4 (-_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z.c)
 *     ?_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z @ 0x1802FAB08 (-_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetTileLayoutSize(struct IGridLayout *a1, unsigned int a2, enum TILE_LAYOUT_SIZE *a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-24h]
  int v11; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+54h] [rbp-1Ch]
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v13 = 0;
  v15 = 0LL;
  v11 = -1;
  v12 = -1;
  v4 = *(_QWORD *)a1;
  v10 = 1;
  v14 = 1;
  result = (*(__int64 (__fastcall **)(struct IGridLayout *, _QWORD, _QWORD, int *, _QWORD, _QWORD))(v4 + 32))(
             a1,
             a2,
             0LL,
             &v6,
             0LL,
             0LL);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = v9;
  return result;
}
