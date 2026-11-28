/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x1800391F4
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180156948 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 */

struct CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(
        HDPA *this,
        HMONITOR a2)
{
  __int64 v2; // rbx
  int i; // edi
  PVOID Ptr; // rax
  HMONITOR v8; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = g_pfn_DPA_GetPtr(*this, i);
    v8 = (HMONITOR)*((_QWORD *)Ptr + 185);
    if ( v8 && v8 == a2 )
      return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr;
  }
  return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)v2;
}
