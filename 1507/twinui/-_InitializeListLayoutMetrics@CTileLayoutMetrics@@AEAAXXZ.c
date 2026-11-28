/*
 * XREFs of ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC
 * Callers:
 *     CSearchTileLayout_Create @ 0x180597BD0 (CSearchTileLayout_Create.c)
 *     ?CreateListLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18059997C (-CreateListLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8 (-_Reload@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     GetScaledSizeForTileType @ 0x180115130 (GetScaledSizeForTileType.c)
 *     ?_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z @ 0x180118618 (-_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z.c)
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 */

void __fastcall CTileLayoutMetrics::_InitializeListLayoutMetrics(CTileLayoutMetrics *this)
{
  int v1; // r9d
  float v2; // xmm2_4
  int *TilePaddingPixels; // rax
  int v5; // r9d
  int v6; // r8d
  __int64 v7; // rax
  int ScaledValue; // eax
  int v9; // edx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // edx
  int v15; // eax
  int v16; // r8d
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 25);
  v2 = *((float *)this + 24);
  *((_DWORD *)this + 45) = 12;
  TilePaddingPixels = CTileLayoutMetrics::_LoadTilePaddingPixels((int *)this, (int *)&v17, v2, v1, 0LL);
  v5 = *((_DWORD *)this + 25);
  v6 = *(_DWORD *)this;
  *(_QWORD *)((char *)this + 4) = *(_QWORD *)TilePaddingPixels;
  GetScaledSizeForTileType((CLauncherSettings *)4, 0, v6, v5, 0, (__int64)this + 20);
  v7 = *(_QWORD *)((char *)this + 20);
  LODWORD(v17) = 0;
  *(_QWORD *)((char *)this + 28) = v7;
  *(_QWORD *)((char *)this + 12) = v7;
  *(_QWORD *)((char *)this + 52) = 0x100000001LL;
  *(_QWORD *)((char *)this + 60) = 0x100000001LL;
  *(_QWORD *)((char *)this + 44) = 0x100000001LL;
  ScaledValue = CTileLayoutMetrics::_GetScaledValue((__int64)this, 0x3Cu);
  v9 = *(_DWORD *)this;
  HIDWORD(v17) = ScaledValue;
  *(_QWORD *)((char *)this + 76) = v17;
  LODWORD(v17) = *((_DWORD *)this + 13);
  HIDWORD(v17) = *((_DWORD *)this + 5);
  *((_QWORD *)this + 11) = v17;
  v10 = MulDiv(0, v9, 100);
  v11 = *(_DWORD *)this;
  *((_DWORD *)this + 26) = v10;
  v12 = MulDiv(9, v11, 100);
  v13 = *((_DWORD *)this + 25);
  v14 = *(_DWORD *)this;
  LODWORD(v17) = 0;
  *((_DWORD *)this + 35) = v12;
  GetScaledVisualOffset((CLauncherSettings *)4, v14, v13, &v17);
  v15 = v17;
  v16 = *(_DWORD *)this;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 27) = v15;
  *((_DWORD *)this + 31) = -v15;
  GetScaledSizeForTileType((CLauncherSettings *)4, 0, v16, 0, 0, (__int64)this + 172);
  *(_QWORD *)((char *)this + 164) = *(_QWORD *)CTileLayoutMetrics::_LoadTilePaddingPixels(
                                                 (int *)this,
                                                 (int *)&v17,
                                                 1.0,
                                                 0,
                                                 0LL);
  *(_WORD *)((char *)this + 145) = 257;
}
