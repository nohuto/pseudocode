/*
 * XREFs of ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1805027AC
 * Callers:
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x180507F30 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 * Callees:
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1800EB554 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?GetMonitorAt@CMultimonWallpaperState@@QEAAPEAUHMONITOR__@@H@Z @ 0x180237CD4 (-GetMonitorAt@CMultimonWallpaperState@@QEAAPEAUHMONITOR__@@H@Z.c)
 *     ?ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z @ 0x180244430 (-ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z.c)
 *     ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z @ 0x180501D0C (-PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z.c)
 */

void __fastcall CWallpaperRenderer::UpdateAllVideoWallpapers(CWallpaperRenderer *this)
{
  int i; // edi
  _DWORD *v3; // rax
  int v4; // ecx
  struct CTranscodedImage *ImageAt; // rax
  const struct CTranscodedImage *v6; // rsi
  HMONITOR MonitorAt; // rax
  char ShouldPauseVideoWallpaper; // al
  const struct CTranscodedImage *v9; // rdi
  HMONITOR v10; // rax
  char v11; // al

  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v3 = (_DWORD *)**((_QWORD **)this + 2);
      v4 = v3 ? *v3 : 0;
      if ( i >= v4 )
        break;
      ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i);
      v6 = ImageAt;
      if ( ImageAt )
      {
        if ( *((_BYTE *)ImageAt + 1564) )
        {
          MonitorAt = CMultimonWallpaperState::GetMonitorAt(*((HDPA **)this + 2), i);
          ShouldPauseVideoWallpaper = CWallpaperRenderer::ShouldPauseVideoWallpaper(this, MonitorAt);
          CWallpaperRenderer::PlayPauseVideoWallpaper((HWND *)this, v6, ShouldPauseVideoWallpaper);
        }
      }
    }
  }
  v9 = (const struct CTranscodedImage *)*((_QWORD *)this + 1);
  if ( v9 && *((_BYTE *)v9 + 1564) )
  {
    v10 = MonitorFromWindow(*((HWND *)this + 5), 1u);
    v11 = CWallpaperRenderer::ShouldPauseVideoWallpaper(this, v10);
    CWallpaperRenderer::PlayPauseVideoWallpaper((HWND *)this, v9, v11);
  }
}
