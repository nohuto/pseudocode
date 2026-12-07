/*
 * XREFs of ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?IsSameMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NAEBUtagRECT@@@Z
 *     DPA_GetPtr
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageForMonitor(
        struct _DPA **this,
        const struct tagRECT *a2)
{
  __int64 v2; // rdi
  int i; // ebx
  struct _DPA *v6; // rcx
  int v7; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = *this;
    v7 = *this ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
    {
      break;
    }
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v6, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameMonitor(Ptr, a2) )
    {
      return Ptr;
    }
  }
  return (struct CTranscodedImage *)v2;
}
