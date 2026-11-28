/*
 * XREFs of ?GetSupportedContents@CTileCache@@UEAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180154890
 * Callers:
 *     ?GetSupportedContents@CTileCacheTickle@@WLA@EAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801548A0 (-GetSupportedContents@CTileCacheTickle@@WLA@EAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::GetSupportedContents(CTileCache *this, enum TILE_CACHE_VALID_CONTENTS *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 14) + 16LL);
  return result;
}
