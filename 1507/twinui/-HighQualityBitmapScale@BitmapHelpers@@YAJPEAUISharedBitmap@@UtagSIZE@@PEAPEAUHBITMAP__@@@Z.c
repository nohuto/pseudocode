/*
 * XREFs of ?HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18010B2B8
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 *     ?_ScaleBitmapIfNecessary@CLogoElement@@AEAAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@PEA_N@Z @ 0x18035FC1C (-_ScaleBitmapIfNecessary@CLogoElement@@AEAAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@PEA_N.c)
 * Callees:
 *     ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320 (-BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BitmapHelpers::HighQualityBitmapScale(
        BitmapHelpers *this,
        struct ISharedBitmap *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  enum WICBitmapInterpolationMode cx; // esi
  __int64 result; // rax
  HBITMAP *v6; // [rsp+20h] [rbp-8h]
  HBITMAP v7; // [rsp+30h] [rbp+8h] BYREF
  HBITMAP v8; // [rsp+38h] [rbp+10h]

  v8 = (HBITMAP)a2;
  cx = a3.cx;
  result = (*(__int64 (__fastcall **)(BitmapHelpers *, HBITMAP *, struct tagSIZE, HBITMAP *))(*(_QWORD *)this + 24LL))(
             this,
             &v7,
             a3,
             a4);
  if ( (int)result >= 0 )
    return TileBitmapHelpers::BitmapScale(v7, v8, (struct tagSIZE)3LL, cx, v6);
  return result;
}
