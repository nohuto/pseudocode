/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180227008
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800F82D0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801BF9B8 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801E6508 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 */

__int64 __fastcall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v4; // rdi
  struct CFileSource *FileSource; // rsi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+40h] [rbp-10h]
  CFileSource *v13; // [rsp+80h] [rbp+30h] BYREF

  Worker = CSlideshow::_GetWorker(this);
  v4 = Worker;
  if ( Worker )
  {
    FileSource = CSlideshowSettings::GetFileSource((struct CSlideshowWorker *)((char *)Worker + 16));
    v6 = CFileSource::s_ConvertToShellItemArray(FileSource, a2);
    if ( FileSource )
      CFileSource::Release(FileSource);
    CSlideshowWorker::Release(v4);
  }
  else
  {
    v8 = 1800000LL;
    v9 = 1000;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v8, 1);
    if ( v6 >= 0 )
    {
      v13 = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v8);
      v6 = CFileSource::s_ConvertToShellItemArray(v13, a2);
      SafeRelease<CFileSource>(&v13);
    }
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v8);
  }
  return (unsigned int)v6;
}
