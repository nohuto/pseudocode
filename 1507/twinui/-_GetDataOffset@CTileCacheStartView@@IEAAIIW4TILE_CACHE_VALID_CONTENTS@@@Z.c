/*
 * XREFs of ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84
 * Callers:
 *     ?GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319750 (-GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319AB0 (-GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319FE0 (-GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetPeekXML@CTileCacheStartView@@UEAAJIPEAPEAUIStream@@@Z @ 0x18031A9F0 (-GetPeekXML@CTileCacheStartView@@UEAAJIPEAPEAUIStream@@@Z.c)
 *     ?GetSharedBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031AFB0 (-GetSharedBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@P.c)
 *     ?GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031B100 (-GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitm.c)
 *     ?PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z @ 0x18031C890 (-PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z.c)
 *     ?SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D1A0 (-SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D580 (-SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetPeekXML@CTileCacheStartView@@UEAAJIPEAUIStream@@@Z @ 0x18031DAE0 (-SetPeekXML@CTileCacheStartView@@UEAAJIPEAUIStream@@@Z.c)
 * Callees:
 *     ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10 (-_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_GetDataOffset(CTileCache *a1, unsigned int a2, unsigned int a3)
{
  struct TileCacheGenericEntry *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)CTileCache::_GetBaseHeaderEntry(a1, a2, &v6) >= 0 && (*((_DWORD *)v6 + 136) & a3) != 0 )
    return CTileCache::_GetDataOffsetWithSupportedFlags(a1, a3);
  else
    return 0LL;
}
