/*
 * XREFs of ?SafeMaxTextureSize@Composition@@QEBAIXZ
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Composition::SafeMaxTextureSize(Composition *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v3[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h]

  v2 = 37120;
  v4 = 0LL;
  memset(v3, 0, sizeof(v3));
  if ( (int)DCompositionGetFrameStatistics((__int64)v3, (__int64)&v2, 0LL) < 0 || v2 <= 37376 )
  {
    return 2048LL;
  }
  if ( v2 <= 37632 )
  {
    return 4096LL;
  }
  result = 0x4000LL;
  if ( v2 <= 41216 )
  {
    return 0x2000LL;
  }
  return result;
}
