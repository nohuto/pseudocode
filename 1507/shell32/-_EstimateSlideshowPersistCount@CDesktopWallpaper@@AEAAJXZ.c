/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5A20
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804B4660 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180137A34 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3F8C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180584910 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x180586F00 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  CFileSource *v6; // rcx
  CFileSource *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 100);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(volatile signed __int32 **)(v1 + 40);
    v5 = -2147467259;
    if ( v4 )
    {
      _InterlockedIncrement(v4);
      v5 = 0;
    }
    v6 = *(CFileSource **)(v1 + 40);
    v8 = v6;
    if ( v5 >= 0 )
    {
      v2 = CWallpaperRenderer::GetMonitorDevicePathCount(v6) + 1;
      SafeRelease<CFileSource>(&v8);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return (unsigned int)CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 99));
  }
  return v2;
}
