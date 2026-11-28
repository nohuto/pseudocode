/*
 * XREFs of ?GetHorizontalSizeSnapPoints@CTileLayout@@UEAAJHHW4TILE_LAYOUT_SIZE@@PEAH1@Z @ 0x180595A10
 * Callers:
 *     ?GetHorizontalSizeSnapPoints@CTileLayout@@W7EAAJHHW4TILE_LAYOUT_SIZE@@PEAH1@Z @ 0x180161960 (-GetHorizontalSizeSnapPoints@CTileLayout@@W7EAAJHHW4TILE_LAYOUT_SIZE@@PEAH1@Z.c)
 * Callees:
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?GetPixelSizeFromLayoutSize@CTileLayoutMetrics@@QEBA?AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1801BE90C (-GetPixelSizeFromLayoutSize@CTileLayoutMetrics@@QEBA-AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetHorizontalSizeSnapPoints(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax
  int v8; // r10d
  __int64 v9; // rcx
  int v10; // r11d
  int v11; // r11d
  float v12; // xmm6_4
  int v13; // ebx
  float v14; // xmm6_4
  int v15; // ecx
  int v16; // [rsp+40h] [rbp+8h] BYREF

  result = 2147500037LL;
  if ( a1[67] == 1 )
  {
    v8 = a1[66];
    v9 = (__int64)(a1 + 27);
    v10 = a1[64] + v8 * *(_DWORD *)(v9 + 12) + *(_DWORD *)(v9 + 4) * (v8 - 1);
    if ( a2 + a3 >= v10 )
    {
      v12 = (float)a3;
      v13 = *CTileLayoutMetrics::GetPixelSizeFromLayoutSize(v9, &v16, a4) + a1[28];
      v14 = v12 / (float)v13;
      v15 = (int)floorf_0(v14);
      *a5 = v13 * v15;
      *a6 = v13 * (int)ceilf_0(v14);
    }
    else
    {
      v11 = v10 - a2;
      *a5 = v11;
      *a6 = v11;
    }
    return 0LL;
  }
  return result;
}
