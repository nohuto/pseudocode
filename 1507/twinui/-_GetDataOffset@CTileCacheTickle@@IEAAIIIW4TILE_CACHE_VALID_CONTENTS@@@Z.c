/*
 * XREFs of ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8
 * Callers:
 *     ?GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x180319830 (-GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319D60 (-GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x18031A0C0 (-GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z @ 0x18031AB50 (-GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z.c)
 *     ?SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D250 (-SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D630 (-SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?SetPeekXML@CTileCacheTickle@@UEAAJIIPEAUIStream@@@Z @ 0x18031DBC0 (-SetPeekXML@CTileCacheTickle@@UEAAJIIPEAUIStream@@@Z.c)
 * Callees:
 *     ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10 (-_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364 (-_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_GetDataOffset(CTileCache *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // r8d
  int DataOffsetWithSupportedFlags; // ebx
  struct TileCacheGenericEntry *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  if ( (int)CTileCache::_GetBaseHeaderEntry(a1, a2, &v11) < 0 )
    return 0LL;
  v8 = *((_DWORD *)v11 + 136);
  if ( (v8 & a4) == 0 )
    return 0LL;
  DataOffsetWithSupportedFlags = CTileCache::_GetDataOffsetWithSupportedFlags((__int64)a1, a4, v8);
  return DataOffsetWithSupportedFlags + CTileCacheTickle::_GetZeroOffset(a1, a2, a3);
}
