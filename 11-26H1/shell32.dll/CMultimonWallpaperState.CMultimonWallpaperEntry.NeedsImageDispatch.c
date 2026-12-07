/*
 * XREFs of ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 */

bool __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  __int64 v1; // rcx

  return CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0) && !**(_BYTE **)(v1 + 2152);
}
