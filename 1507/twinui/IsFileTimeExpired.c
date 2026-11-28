/*
 * XREFs of IsFileTimeExpired @ 0x1803274D8
 * Callers:
 *     ?_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329760 (-_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAG.c)
 *     ?_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329E50 (-_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FL.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsFileTimeExpired(FILETIME *lpFileTime1)
{
  char v2; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = 0;
  if ( CompareFileTime(lpFileTime1, &stru_180691268) )
    return CompareFileTime(lpFileTime1, &SystemTimeAsFileTime) <= 0;
  return v2;
}
