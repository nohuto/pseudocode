/*
 * XREFs of ?IsEntrySizedForContent@CTileCacheTickleRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x180322D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::IsEntrySizedForContent(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  return CTileCache::IsEntrySizedForContent(*(CTileCache **)(a1 + 24), a2, a3, a4);
}
