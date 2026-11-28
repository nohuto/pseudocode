/*
 * XREFs of ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0
 * Callers:
 *     ?_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z @ 0x180352CD0 (-_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z.c)
 *     ?_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z @ 0x18035AD98 (-_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z.c)
 *     ?EnablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D810 (-EnablePlate@CBadgeElement@@QEAAXXZ.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z @ 0x180363584 (-SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z.c)
 *     s_BlendOverlayColor @ 0x18051E32C (s_BlendOverlayColor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitmapHelpers::BlendColors(BitmapHelpers *this, int a2, float a3, float a4)
{
  return (unsigned __int8)(int)(float)((float)((float)(unsigned __int8)this * (float)(1.0 - a3))
                                     + (float)((float)(unsigned __int8)a2 * a3)) | ((unsigned __int8)(int)(float)((float)((float)BYTE1(this) * (float)(1.0 - a3)) + (float)((float)BYTE1(a2) * a3)) << 8) | ((unsigned __int8)(int)(float)((float)((float)BYTE2(this) * (float)(1.0 - a3)) + (float)((float)BYTE2(a2) * a3)) << 16);
}
