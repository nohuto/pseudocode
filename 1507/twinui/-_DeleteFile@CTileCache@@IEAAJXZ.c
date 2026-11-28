/*
 * XREFs of ?_DeleteFile@CTileCache@@IEAAJXZ @ 0x1801011C0
 * Callers:
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ??1CTileCache@@MEAA@XZ @ 0x180318734 (--1CTileCache@@MEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320 (-_CloseFileAndMapping@CTileCache@@IEAAXXZ.c)
 */

__int64 __fastcall CTileCache::_DeleteFile(LPCWSTR *this)
{
  unsigned int v2; // edi

  CTileCache::_CloseFileAndMapping((CTileCache *)this);
  v2 = 0;
  if ( !DeleteFileW(this[9]) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
