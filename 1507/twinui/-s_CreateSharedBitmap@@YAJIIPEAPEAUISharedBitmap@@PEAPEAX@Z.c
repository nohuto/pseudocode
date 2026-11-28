/*
 * XREFs of ?s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z @ 0x1801366D8
 * Callers:
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CSharedBitmap_CreateInstance @ 0x1800626EC (CSharedBitmap_CreateInstance.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

int __fastcall s_CreateSharedBitmap(LONG a1, int a2, struct ISharedBitmap **a3, void **a4)
{
  HBITMAP v8; // rbx
  void *v9; // r8
  int result; // eax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biHeight = -a2;
  pbmi.bmiHeader.biWidth = a1;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  *a4 = 0LL;
  v8 = CreateDIBSection(0LL, &pbmi, 0, a4, 0LL, 0);
  if ( v8 )
    return CSharedBitmap_CreateInstance(v8, 0, v9, a3);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return CSharedBitmap_CreateInstance(v8, 0, v9, a3);
  return result;
}
