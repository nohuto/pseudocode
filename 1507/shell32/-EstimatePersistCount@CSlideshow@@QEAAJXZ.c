/*
 * XREFs of ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180584910
 * Callers:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5A20 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1800361DC (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x180069F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3F8C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18058512C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x180586F00 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180588BC8 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 */

__int64 __fastcall CSlideshow::EstimatePersistCount(CSlideshow *this)
{
  unsigned int v1; // edi
  int IsRunning; // eax
  CSlideshowWorker *v3; // rbx
  CSlideshowWorker *FileSource; // rax
  CSlideshowWorker *v5; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+3Ch] [rbp-14h]
  int v11; // [rsp+40h] [rbp-10h]
  CSlideshowWorker *v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = 0LL;
  v1 = 0;
  IsRunning = CSlideshow::IsRunning(this, &v12);
  v3 = v12;
  if ( IsRunning )
  {
    FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)v12 + 16));
    v12 = FileSource;
    if ( FileSource )
      v1 = CWallpaperRenderer::GetMonitorDevicePathCount(FileSource) + 1;
    SafeRelease<CFileSource>(&v12);
  }
  else
  {
    v7[1] = 0;
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v7[0] = 1800000;
    v7[2] = 1000;
    if ( (int)CSlideshowSettings::Load((CSlideshowSettings *)v7, 1) >= 0 )
    {
      v5 = CSlideshowSettings::GetFileSource((CSlideshowSettings *)v7);
      v12 = v5;
      if ( v5 )
        v1 = CWallpaperRenderer::GetMonitorDevicePathCount(v5) + 1;
      SafeRelease<CFileSource>(&v12);
    }
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v7);
  }
  if ( v3 )
    CSlideshowWorker::Release(v3);
  return v1;
}
