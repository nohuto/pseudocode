/*
 * XREFs of ?CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z @ 0x1803243F8
 * Callers:
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 *     ?_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z @ 0x18035F05C (-_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z @ 0x18052DDD0 (-CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z.c)
 */

__int64 __fastcall BitmapHelpers::CopyBitmapUnscaled(
        BitmapHelpers *this,
        HBITMAP a2,
        int a3,
        const struct tagRECT *a4,
        HBITMAP a5,
        unsigned int a6)
{
  const struct tagRECT *v7; // [rsp+28h] [rbp-38h]
  HBITMAP__ v8; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-2Ch]
  struct tagSIZE v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-20h]
  int v12; // [rsp+44h] [rbp-1Ch]
  HBITMAP__ v13[2]; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]

  v14 = (int)a2;
  *(_QWORD *)&v13[0].unused = 0LL;
  v10 = 0LL;
  v8.unused = (int)a5;
  v9 = a6;
  v15 = a3;
  v11 = (int)a2;
  v12 = (int)a2;
  return TileBitmapHelpers::CopyBitmapPixelsUnscaled(this, v13, a4, &v8, &v10, v7);
}
