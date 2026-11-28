/*
 * XREFs of ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1804B8C48
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B4950 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x1804B8C14 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

char __fastcall CWallpaperRenderer::HasStaticMultimonAssignments(CWallpaperRenderer *this)
{
  char v1; // bl
  int i; // edi
  HDPA *v4; // rcx
  int v5; // eax

  v1 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (HDPA *)*((_QWORD *)this + 2);
      v5 = *v4 ? *(_DWORD *)*v4 : 0;
      if ( i >= v5 )
        break;
      if ( CMultimonWallpaperState::HasMonitorAt(v4, i) && *((_WORD *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), i) + 20) )
        return 1;
    }
  }
  return v1;
}
