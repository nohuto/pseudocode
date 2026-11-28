/*
 * XREFs of ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664
 * Callers:
 *     ?_InitializeApplicationMenuLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118954 (-_InitializeApplicationMenuLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8 (-_Reload@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     GetScaledSizeForTileType @ 0x180115130 (GetScaledSizeForTileType.c)
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z @ 0x180118618 (-_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z.c)
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 */

void __fastcall CTileLayoutMetrics::_InitializeApplicationLayoutMetrics(
        CTileLayoutMetrics *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v5; // rax
  int v6; // r9d
  int v7; // r8d
  int v8; // edx
  int v9; // r8d
  float v10; // xmm0_4
  int v11; // eax
  int ScaledValue; // eax
  int v13; // r8d
  int v14; // edx
  int ScaledFocusPaddingSize; // eax
  float v16; // xmm0_4
  LauncherUIHelpers *v17; // rcx
  bool ShouldStartUseReducedGroupHeaderSize; // al
  int v19; // eax
  int v20; // edx
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // edx
  int v25; // r8d
  int v26; // eax
  int v27; // r8d
  __int64 v28; // r8
  __int64 v29; // [rsp+60h] [rbp+30h] BYREF
  int v30; // [rsp+68h] [rbp+38h] BYREF

  v3 = *((unsigned int *)this + 25);
  *((_DWORD *)this + 45) = 12;
  v5 = (_QWORD *)CTileLayoutMetrics::_LoadTilePaddingPixels(this, &v29, a3, v3, 0LL);
  v6 = *((_DWORD *)this + 25);
  v7 = *(_DWORD *)this;
  *(_QWORD *)((char *)this + 4) = *v5;
  GetScaledSizeForTileType((CLauncherSettings *)2, 3, v7, v6, *((_BYTE *)this + 144), (__int64)this + 12);
  GetScaledSizeForTileType(
    (CLauncherSettings *)2,
    0,
    *(_DWORD *)this,
    *((_DWORD *)this + 25),
    *((_BYTE *)this + 144),
    (__int64)this + 20);
  GetScaledSizeForTileType(
    (CLauncherSettings *)2,
    1,
    *(_DWORD *)this,
    *((_DWORD *)this + 25),
    *((_BYTE *)this + 144),
    (__int64)this + 28);
  GetScaledSizeForTileType(
    (CLauncherSettings *)2,
    2,
    *(_DWORD *)this,
    *((_DWORD *)this + 25),
    *((_BYTE *)this + 144),
    (__int64)this + 36);
  v8 = *((_DWORD *)this + 5);
  v9 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 1) = v9 - 2 * v8;
  *(_QWORD *)((char *)this + 44) = 0x100000001LL;
  LODWORD(v29) = (v8 + 5) / *((_DWORD *)this + 3);
  HIDWORD(v29) = (*((_DWORD *)this + 6) + 5) / *((_DWORD *)this + 4);
  *(_QWORD *)((char *)this + 52) = v29;
  LODWORD(v29) = (v9 + 5) / *((_DWORD *)this + 3);
  HIDWORD(v29) = (*((_DWORD *)this + 8) + 5) / *((_DWORD *)this + 4);
  *(_QWORD *)((char *)this + 60) = v29;
  LODWORD(v29) = (*((_DWORD *)this + 9) + 5) / *((_DWORD *)this + 3);
  v10 = *((float *)this + 24);
  HIDWORD(v29) = (*((_DWORD *)this + 10) + 5) / *((_DWORD *)this + 4);
  *(_QWORD *)((char *)this + 68) = v29;
  if ( v10 == 1.0 )
    v11 = 0;
  else
    v11 = MulDiv(4, *(_DWORD *)this, 100);
  *((_DWORD *)this + 21) = v11;
  LODWORD(v29) = 1;
  ScaledValue = CTileLayoutMetrics::_GetScaledValue((__int64)this, 0x46u);
  v13 = *((_DWORD *)this + 25);
  v14 = *(_DWORD *)this;
  HIDWORD(v29) = ScaledValue;
  *(_QWORD *)((char *)this + 76) = v29;
  ScaledFocusPaddingSize = GetScaledFocusPaddingSize(2LL, v14, v13);
  v16 = *((float *)this + 24);
  *((_DWORD *)this + 20) += -2 * (*((_DWORD *)this + 21) + ScaledFocusPaddingSize);
  LODWORD(v29) = *((_DWORD *)this + 17);
  HIDWORD(v29) = *((_DWORD *)this + 9);
  *((_QWORD *)this + 11) = v29;
  ShouldStartUseReducedGroupHeaderSize = LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(v17);
  if ( v16 == 1.0 )
  {
    v19 = MulDiv(ShouldStartUseReducedGroupHeaderSize ? 38 : 50, *(_DWORD *)this, 100);
    *((_BYTE *)this + 132) = 0;
  }
  else
  {
    v19 = MulDiv(ShouldStartUseReducedGroupHeaderSize ? 38 : 40, *(_DWORD *)this, 100);
    *((_BYTE *)this + 132) = 1;
  }
  v20 = *(_DWORD *)this;
  *((_DWORD *)this + 26) = v19;
  v21 = MulDiv(11, v20, 100);
  v22 = *((_DWORD *)this + 25);
  v23 = *(_DWORD *)this;
  LODWORD(v29) = 0;
  *((_DWORD *)this + 35) = v21;
  GetScaledVisualOffset((CLauncherSettings *)2, v23, v22, &v29);
  v24 = *(_DWORD *)this;
  v30 = 0;
  GetScaledVisualOffset((CLauncherSettings *)2, v24, 0, &v30);
  v25 = v29 + *((_DWORD *)this + 21);
  v26 = -v30;
  *((_DWORD *)this + 27) = v25;
  *((_DWORD *)this + 32) = v26;
  *((_DWORD *)this + 31) = -v25;
  v27 = *(_DWORD *)this;
  *((_WORD *)this + 56) = 257;
  *((_BYTE *)this + 188) = 1;
  *((_DWORD *)this + 29) = 1;
  GetScaledSizeForTileType((CLauncherSettings *)2, 3, v27, 0, 0, (__int64)this + 172);
  *(_QWORD *)((char *)this + 164) = *(_QWORD *)CTileLayoutMetrics::_LoadTilePaddingPixels(this, &v29, v28, 0LL, 0LL);
}
