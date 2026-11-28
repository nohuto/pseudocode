/*
 * XREFs of ?SetTileResourceSelectors@CTileModel@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x1801137C0
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10 (-SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetTileResourceSelectors(__int64 a1, enum DEVICE_SCALE_FACTOR a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, enum DEVICE_SCALE_FACTOR, int); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, enum DEVICE_SCALE_FACTOR, int))(**(_QWORD **)(a1 + 72) + 32LL);
  if ( v3 == CLiveTileDataProvider::SetResourceSelectors )
    return CLiveTileDataProvider::SetResourceSelectors(*(_QWORD *)(a1 + 72), a2, a3);
  else
    return v3(*(_QWORD *)(a1 + 72), a2, a3);
}
