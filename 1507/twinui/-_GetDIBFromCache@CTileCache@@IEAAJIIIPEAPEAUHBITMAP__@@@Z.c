/*
 * XREFs of ?_GetDIBFromCache@CTileCache@@IEAAJIIIPEAPEAUHBITMAP__@@@Z @ 0x1801B9D4C
 * Callers:
 *     ?GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319AB0 (-GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319D60 (-GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

int __fastcall CTileCache::_GetDIBFromCache(CTileCache *this, LONG a2, int a3, DWORD a4, HBITMAP *a5)
{
  void *hSection; // rax
  HBITMAP v10; // rbx
  int result; // eax
  void *ppvBits; // [rsp+30h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biCompression = 0;
  ppvBits = 0LL;
  pbmi.bmiHeader.biHeight = -a3;
  hSection = (void *)*((_QWORD *)this + 11);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = a2;
  pbmi.bmiHeader.biSizeImage = 4 * a2 * a3;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v10 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, hSection, a4);
  if ( v10 )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *a5 = v10;
  return result;
}
