/*
 * XREFs of ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805070E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?GetSpecificFileCount@CFileSource@@QEAAKXZ @ 0x1801BFB04 (-GetSpecificFileCount@CFileSource@@QEAAKXZ.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801E1B34 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x180501208 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180587D64 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetSizeMax(CDesktopWallpaper *this, union _ULARGE_INTEGER *a2)
{
  unsigned int v4; // ebp
  CWallpaperRenderer *v5; // rcx
  int ImageCount; // eax
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // r9d
  int v10; // r14d
  volatile signed __int32 *v11; // rax
  int v12; // edx
  CFileSource *v13; // rcx
  CFileSource *v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = 0;
    CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 64));
    ImageCount = CWallpaperRenderer::GetImageCount(v5);
    v7 = *((_QWORD *)this + 82);
    v8 = 0;
    v10 = 264 * v9 + 16 * (ImageCount + 1024);
    if ( v7 && (*(_BYTE *)v7 & 8) != 0 )
    {
      v11 = *(volatile signed __int32 **)(v7 + 40);
      v12 = -2147467259;
      if ( v11 )
      {
        _InterlockedIncrement(v11);
        v12 = 0;
      }
      v13 = *(CFileSource **)(v7 + 40);
      v15 = v13;
      if ( v12 >= 0 )
      {
        v8 = CFileSource::GetSpecificFileCount(v13) + 1;
        SafeRelease<CFileSource>(&v15);
      }
    }
    else if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 24)) )
    {
      v8 = CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 81));
    }
    a2->QuadPart = (unsigned int)(v10 + 8 * v8);
  }
  return v4;
}
