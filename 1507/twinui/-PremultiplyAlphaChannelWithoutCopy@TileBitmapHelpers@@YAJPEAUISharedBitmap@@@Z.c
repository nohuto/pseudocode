/*
 * XREFs of ?PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x18000AF50
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z @ 0x1803248C0 (-LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z.c)
 *     ?LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z @ 0x1803249E0 (-LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?PreMultiplyAlphaPixels@TileBitmapHelpers@@YAXHHPEAUtagRGBQUAD@@@Z @ 0x18000B000 (-PreMultiplyAlphaPixels@TileBitmapHelpers@@YAXHHPEAUtagRGBQUAD@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TileBitmapHelpers::PremultiplyAlphaChannelWithoutCopy(
        TileBitmapHelpers *this,
        struct ISharedBitmap *a2)
{
  int v3; // ebx
  struct tagRGBQUAD *v4; // r9
  _BYTE pv[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-24h]
  int v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+32h] [rbp-16h]
  int v10[4]; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  HANDLE h; // [rsp+58h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(TileBitmapHelpers *, int *))(*(_QWORD *)this + 40LL))(this, &v11);
  if ( v3 >= 0 && v11 == 2 )
  {
    v3 = (*(__int64 (__fastcall **)(TileBitmapHelpers *, HANDLE *))(*(_QWORD *)this + 24LL))(this, &h);
    if ( v3 >= 0 )
    {
      if ( GetObjectW(h, 32, pv) && *(_QWORD *)v10 )
      {
        if ( v9 == 32 )
          TileBitmapHelpers::PreMultiplyAlphaPixels((TileBitmapHelpers *)v7, v8, v10[0], v4);
      }
      else
      {
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)v3;
}
