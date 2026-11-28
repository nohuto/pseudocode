/*
 * XREFs of ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90
 * Callers:
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 *     ?SetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJI_K@Z @ 0x1801B9A30 (-SetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJI_K@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z @ 0x1801B9A80 (-UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?GetValidContentFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9BE0 (-GetValidContentFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?UpdateValidContentFlags@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9C30 (-UpdateValidContentFlags@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319750 (-GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x180319830 (-GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?GetArrivalTime@CTileCacheStartView@@UEAAJIPEAU_FILETIME@@@Z @ 0x180319910 (-GetArrivalTime@CTileCacheStartView@@UEAAJIPEAU_FILETIME@@@Z.c)
 *     ?GetArrivalTime@CTileCacheTickle@@UEAAJIIPEAU_FILETIME@@@Z @ 0x180319980 (-GetArrivalTime@CTileCacheTickle@@UEAAJIIPEAU_FILETIME@@@Z.c)
 *     ?GetBadgeData@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_TYPE@@PEAIPEAU_FILETIME@@1@Z @ 0x180319A00 (-GetBadgeData@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_TYPE@@PEAIPEAU_FILETIME@@1@Z.c)
 *     ?GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319AB0 (-GetBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319D60 (-GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?GetBranding@CTileCacheStartView@@UEAAJIPEAW4TILE_BRANDING@@@Z @ 0x180319F30 (-GetBranding@CTileCacheStartView@@UEAAJIPEAW4TILE_BRANDING@@@Z.c)
 *     ?GetBranding@CTileCacheTickle@@UEAAJIIPEAW4TILE_BRANDING@@@Z @ 0x180319F80 (-GetBranding@CTileCacheTickle@@UEAAJIIPEAW4TILE_BRANDING@@@Z.c)
 *     ?GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319FE0 (-GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x18031A0C0 (-GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?GetDefaultAppSpace@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031A1B0 (-GetDefaultAppSpace@CTileCacheStartView@@UEAAJIPEAH@Z.c)
 *     ?GetEntrySizedForFlags@CTileCache@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031A2D0 (-GetEntrySizedForFlags@CTileCache@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?GetExpiryTime@CTileCacheStartView@@UEAAJIPEAU_FILETIME@@@Z @ 0x18031A320 (-GetExpiryTime@CTileCacheStartView@@UEAAJIPEAU_FILETIME@@@Z.c)
 *     ?GetExpiryTime@CTileCacheTickle@@UEAAJIIPEAU_FILETIME@@@Z @ 0x18031A390 (-GetExpiryTime@CTileCacheTickle@@UEAAJIIPEAU_FILETIME@@@Z.c)
 *     ?GetForceBadgePlate@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031A430 (-GetForceBadgePlate@CTileCacheStartView@@UEAAJIPEAW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?GetForceBadgePlate@CTileCacheTickle@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031A480 (-GetForceBadgePlate@CTileCacheTickle@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?GetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJIPEA_K@Z @ 0x18031A520 (-GetLogoThumbnailCacheId@CTileCacheLogo@@UEAAJIPEA_K@Z.c)
 *     ?GetLogoThumbnailCacheId@CTileCacheStartView@@UEAAJIPEA_K@Z @ 0x18031A560 (-GetLogoThumbnailCacheId@CTileCacheStartView@@UEAAJIPEA_K@Z.c)
 *     ?GetNotificationID@CTileCacheStartView@@UEAAJIPEAI@Z @ 0x18031A7B0 (-GetNotificationID@CTileCacheStartView@@UEAAJIPEAI@Z.c)
 *     ?GetNotificationID@CTileCacheTickle@@UEAAJIIPEAI@Z @ 0x18031A810 (-GetNotificationID@CTileCacheTickle@@UEAAJIIPEAI@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheLogo@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A890 (-GetOriginalScaleFactor@CTileCacheLogo@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheStartView@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A8E0 (-GetOriginalScaleFactor@CTileCacheStartView@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A960 (-GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetPeekXML@CTileCacheStartView@@UEAAJIPEAPEAUIStream@@@Z @ 0x18031A9F0 (-GetPeekXML@CTileCacheStartView@@UEAAJIPEAPEAUIStream@@@Z.c)
 *     ?GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z @ 0x18031AB50 (-GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z.c)
 *     ?GetPreviousNotificationID@CTileCacheStartView@@UEAAJIPEAI@Z @ 0x18031ACB0 (-GetPreviousNotificationID@CTileCacheStartView@@UEAAJIPEAI@Z.c)
 *     ?GetPreviousNotificationID@CTileCacheTickle@@UEAAJIIPEAI@Z @ 0x18031AD10 (-GetPreviousNotificationID@CTileCacheTickle@@UEAAJIIPEAI@Z.c)
 *     ?GetRawData@CTileCache@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AD90 (-GetRawData@CTileCache@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetRawHeader@CTileCache@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AE00 (-GetRawHeader@CTileCache@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetSharedBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031AFB0 (-GetSharedBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@P.c)
 *     ?GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031B100 (-GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitm.c)
 *     ?GetValidContentFlags@CTileCacheTickle@@UEAAJIIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031B3A0 (-GetValidContentFlags@CTileCacheTickle@@UEAAJIIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?IsEntrySizedForContent@CTileCache@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x18031BFD0 (-IsEntrySizedForContent@CTileCache@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z.c)
 *     ?IsInMemory@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031C050 (-IsInMemory@CTileCacheStartView@@UEAAJIPEAH@Z.c)
 *     ?IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z @ 0x18031C0C0 (-IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z.c)
 *     ?PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z @ 0x18031C890 (-PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z.c)
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D1A0 (-SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D250 (-SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?SetArrivalTime@CTileCacheStartView@@UEAAJIU_FILETIME@@@Z @ 0x18031D320 (-SetArrivalTime@CTileCacheStartView@@UEAAJIU_FILETIME@@@Z.c)
 *     ?SetArrivalTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z @ 0x18031D380 (-SetArrivalTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z.c)
 *     ?SetBadgeData@CTileCacheStartView@@UEAAJIW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x18031D400 (-SetBadgeData@CTileCacheStartView@@UEAAJIW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z.c)
 *     ?SetBranding@CTileCacheStartView@@UEAAJIW4TILE_BRANDING@@@Z @ 0x18031D4B0 (-SetBranding@CTileCacheStartView@@UEAAJIW4TILE_BRANDING@@@Z.c)
 *     ?SetBranding@CTileCacheTickle@@UEAAJIIW4TILE_BRANDING@@@Z @ 0x18031D510 (-SetBranding@CTileCacheTickle@@UEAAJIIW4TILE_BRANDING@@@Z.c)
 *     ?SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D580 (-SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D630 (-SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?SetDefaultAppSpace@CTileCacheStartView@@UEAAJIH@Z @ 0x18031D700 (-SetDefaultAppSpace@CTileCacheStartView@@UEAAJIH@Z.c)
 *     ?SetExpiryTime@CTileCacheStartView@@UEAAJIU_FILETIME@@@Z @ 0x18031D760 (-SetExpiryTime@CTileCacheStartView@@UEAAJIU_FILETIME@@@Z.c)
 *     ?SetExpiryTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z @ 0x18031D7C0 (-SetExpiryTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z.c)
 *     ?SetForceBadgePlate@CTileCacheStartView@@UEAAJIW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031D840 (-SetForceBadgePlate@CTileCacheStartView@@UEAAJIW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?SetForceBadgePlate@CTileCacheTickle@@UEAAJIIW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031D890 (-SetForceBadgePlate@CTileCacheTickle@@UEAAJIIW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?SetLogoThumbnailCacheId@CTileCacheStartView@@UEAAJI_K@Z @ 0x18031D9A0 (-SetLogoThumbnailCacheId@CTileCacheStartView@@UEAAJI_K@Z.c)
 *     ?SetNotificationID@CTileCacheStartView@@UEAAJII@Z @ 0x18031D9F0 (-SetNotificationID@CTileCacheStartView@@UEAAJII@Z.c)
 *     ?SetNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DA60 (-SetNotificationID@CTileCacheTickle@@UEAAJIII@Z.c)
 *     ?SetPeekXML@CTileCacheStartView@@UEAAJIPEAUIStream@@@Z @ 0x18031DAE0 (-SetPeekXML@CTileCacheStartView@@UEAAJIPEAUIStream@@@Z.c)
 *     ?SetPeekXML@CTileCacheTickle@@UEAAJIIPEAUIStream@@@Z @ 0x18031DBC0 (-SetPeekXML@CTileCacheTickle@@UEAAJIIPEAUIStream@@@Z.c)
 *     ?SetPreviousNotificationID@CTileCacheStartView@@UEAAJII@Z @ 0x18031DCB0 (-SetPreviousNotificationID@CTileCacheStartView@@UEAAJII@Z.c)
 *     ?SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DD20 (-SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z.c)
 *     ?SetRawData@CTileCache@@UEAAJIPEAEI@Z @ 0x18031DDA0 (-SetRawData@CTileCache@@UEAAJIPEAEI@Z.c)
 *     ?TestDataCRC@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031DE80 (-TestDataCRC@CTileCacheStartView@@UEAAJIPEAH@Z.c)
 *     ?TestDataCRC@CTileCacheTickle@@UEAAJIPEAH@Z @ 0x18031DEF0 (-TestDataCRC@CTileCacheTickle@@UEAAJIPEAH@Z.c)
 *     ?UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z @ 0x18031DF60 (-UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z @ 0x18031E050 (-UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z.c)
 *     ?UpdateValidContentFlags@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x18031E0D0 (-UpdateValidContentFlags@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?_ClearAllValidityFlags@CTileCacheStartView@@MEAAJI@Z @ 0x18031E650 (-_ClearAllValidityFlags@CTileCacheStartView@@MEAAJI@Z.c)
 *     ?_ClearAllValidityFlags@CTileCacheTickle@@MEAAJI@Z @ 0x18031E680 (-_ClearAllValidityFlags@CTileCacheTickle@@MEAAJI@Z.c)
 *     ?_ComputeIntelligentCRC@CTileCacheStartView@@MEAAJIPEA_K@Z @ 0x18031E6C0 (-_ComputeIntelligentCRC@CTileCacheStartView@@MEAAJIPEA_K@Z.c)
 *     ?_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z @ 0x18031E720 (-_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z @ 0x18031F364 (-_GetZeroOffset@CTileCacheTickle@@IEAAIII@Z.c)
 *     ?_TestDataCRC@CTileCache@@IEAAJI@Z @ 0x18031FD94 (-_TestDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheLogo@@MEAAJIIPEAUITileCache@@@Z @ 0x18031FEE0 (-_UpdateFromTemplateCacheDueToScaleChange@CTileCacheLogo@@MEAAJIIPEAUITileCache@@@Z.c)
 *     ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheStartView@@MEAAJIIPEAUITileCache@@@Z @ 0x18031FFA0 (-_UpdateFromTemplateCacheDueToScaleChange@CTileCacheStartView@@MEAAJIIPEAUITileCache@@@Z.c)
 *     ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheTickle@@MEAAJIIPEAUITileCache@@@Z @ 0x1803200B0 (-_UpdateFromTemplateCacheDueToScaleChange@CTileCacheTickle@@MEAAJIIPEAUITileCache@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z @ 0x18010294C (-_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z.c)
 */

__int64 __fastcall CTileCache::_GetBaseHeaderEntry(
        CTileCache *this,
        unsigned int a2,
        struct TileCacheGenericEntry **a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx

  v3 = *((_QWORD *)this + 14);
  *a3 = 0LL;
  v4 = -2147024809;
  if ( a2 < *(_DWORD *)(v3 + 24) )
  {
    v4 = 0;
    *a3 = CTileCache::_GetBaseHeaderEntry(this, a2);
  }
  return v4;
}
