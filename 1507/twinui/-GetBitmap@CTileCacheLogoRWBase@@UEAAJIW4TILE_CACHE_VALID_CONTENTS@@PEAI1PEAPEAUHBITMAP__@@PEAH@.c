/*
 * XREFs of ?GetBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x1800FC930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetBitmap(__int64 a1)
{
  return CTileCacheLogo::GetBitmap(*(_QWORD *)(a1 + 8) + 176LL);
}
