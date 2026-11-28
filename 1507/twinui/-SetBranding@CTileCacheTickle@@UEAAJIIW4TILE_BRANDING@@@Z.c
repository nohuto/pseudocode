/*
 * XREFs of ?SetBranding@CTileCacheTickle@@UEAAJIIW4TILE_BRANDING@@@Z @ 0x18031D510
 * Callers:
 *     ?SetBranding@CTileCacheTickleWriter@@UEAAJIIW4TILE_BRANDING@@@Z @ 0x180323360 (-SetBranding@CTileCacheTickleWriter@@UEAAJIIW4TILE_BRANDING@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::SetBranding(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  struct TileCacheGenericEntry *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v8);
    if ( (int)result >= 0 )
      *((_DWORD *)v8 + v5 + 170) = a4;
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
