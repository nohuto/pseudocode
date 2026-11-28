/*
 * XREFs of ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0
 * Callers:
 *     _lambda_d04cda6803be1832884f0983eef4c527_::operator() @ 0x1802CCFCC (_lambda_d04cda6803be1832884f0983eef4c527_--operator().c)
 *     ?IsTileRearrangeCurrentlyRearranging@CTileView@@UEAA_NXZ @ 0x1802CF3D0 (-IsTileRearrangeCurrentlyRearranging@CTileView@@UEAA_NXZ.c)
 *     ?SetKeyFocus@CTileView@@UEAA_NXZ @ 0x1802D1E00 (-SetKeyFocus@CTileView@@UEAA_NXZ.c)
 *     ?_SetTileFocus@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D9840 (-_SetTileFocus@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8 (-_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ.c)
 *     ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8 (-_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::_IsTileRearrangeCurrentlyRearranging(CTileView *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 23);
  v2 = 0;
  if ( v1 == *((_QWORD *)this + 25) && v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 23)) != 0;
  return v2;
}
