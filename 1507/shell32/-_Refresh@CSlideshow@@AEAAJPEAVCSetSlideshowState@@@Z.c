/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8
 * Callers:
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18006B350 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804B4C58 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B61F8 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1805852EC (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180585384 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180036094 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1800361DC (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x180069FAC (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180069FDC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180584860 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z @ 0x180584A80 (-GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18058512C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180585E4C (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805860D8 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1805866C4 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058729C (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x180588B3C (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180588BC8 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180588E14 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CSetSlideshowState *a2)
{
  int v4; // edi
  int v5; // esi
  __int64 v6; // rdx
  int IsEnabled; // eax
  unsigned int v8; // edx
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v10; // r12
  struct CFileSource *FileSource; // rax
  CFileSource *v13; // r12
  __int64 v14; // [rsp+30h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+60h] [rbp-10h]
  struct CFileSource *v19; // [rsp+A0h] [rbp+30h] BYREF

  CSlideshow::_UninstallFileChangeNotification(this);
  v4 = 0;
  if ( (*((_BYTE *)this + 56) & 0x2B) != 0 )
  {
    v5 = 0;
    goto LABEL_8;
  }
  v5 = 1;
  LODWORD(v19) = 1;
  if ( !a2 )
  {
    *(_QWORD *)&v15 = 1800000LL;
    DWORD2(v15) = 1000;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 1);
    if ( v4 >= 0 )
    {
      IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v15, v6, (int *)&v19);
      v5 = (int)v19;
      v4 = IsEnabled;
      if ( IsEnabled >= 0 )
      {
        if ( (_DWORD)v19 )
        {
          FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v15);
          v13 = FileSource;
          if ( FileSource )
          {
            CSlideshow::_InstallFileChangeNotification(this, FileSource);
            CFileSource::Release(v13);
          }
        }
      }
    }
LABEL_6:
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v15);
    goto LABEL_7;
  }
  if ( !*(_QWORD *)a2 )
  {
    *(_QWORD *)&v15 = 1800000LL;
    DWORD2(v15) = 1000;
    v5 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 0);
    if ( v4 >= 0 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v15, 0LL);
      HIDWORD(v17) = 4;
      CSlideshowSettings::Apply((CSlideshowSettings *)&v15, 0);
    }
    goto LABEL_6;
  }
  if ( !CSetSlideshowState::GetFileSource(a2, &v19) )
    goto LABEL_8;
  CSlideshow::_InstallFileChangeNotification(this, v19);
  CFileSource::Release(v19);
LABEL_7:
  if ( v4 < 0 )
    goto LABEL_25;
LABEL_8:
  Worker = CSlideshow::_GetWorker(this);
  v10 = Worker;
  if ( v5 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v14) = 0;
      v15 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v16 = v14;
      v4 = CSlideshow::_QueueWorkItem(this, &v15, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, 0);
      CSlideshowWorker::Release(v10);
    }
    else
    {
      LODWORD(v14) = 0;
      v15 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v16 = v14;
      v4 = CSlideshow::_QueueWorkItem(this, &v15, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, 0);
    }
LABEL_25:
    if ( v5 && v4 >= 0 )
      return (unsigned int)v4;
    goto LABEL_11;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    v4 = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v10);
  }
LABEL_11:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'(a2, v8);
  return (unsigned int)v4;
}
