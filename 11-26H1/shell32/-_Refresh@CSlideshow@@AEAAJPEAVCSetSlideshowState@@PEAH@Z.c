/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18010503C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801AC080 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180226338 (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050A800 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18050A8A0 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180588430 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1805888A8 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x18010537C (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180106104 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180106C30 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801E6508 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180587B0C (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180588D40 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180588F3C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058A008 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, volatile signed __int32 **a2, int *a3)
{
  int v5; // esi
  int v6; // edi
  volatile signed __int32 *v7; // r12
  unsigned int v8; // edx
  int v9; // eax
  struct CFileSource *FileSource; // rax
  CFileSource *v11; // rdi
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v13; // r12
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  CFileSource *v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h]
  int v19; // [rsp+40h] [rbp-10h]

  CSlideshow::_UninstallFileChangeNotification(this);
  if ( (*((_BYTE *)this + 56) & 0x2B) != 0 )
  {
    v5 = 0;
    v6 = 0;
LABEL_21:
    Worker = CSlideshow::_GetWorker(this);
    v13 = Worker;
    if ( !v5 )
    {
      if ( Worker )
      {
        KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
        CSlideshow::_StopWorkerThread(this);
        CSlideshowWorker::Release(v13);
        v6 = 0;
      }
      goto LABEL_29;
    }
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      v16 = 0LL;
      v15 = (__int64)CSlideshowWorker::RefreshWorkItem;
      LODWORD(v17) = 0;
      v6 = ((__int64 (__fastcall *)(CSlideshow *, __int64 *, volatile signed __int32 **, _QWORD))CSlideshow::_QueueWorkItem)(
             this,
             &v15,
             a2,
             0LL);
      CSlideshowWorker::Release(v13);
    }
    else
    {
      v16 = 0LL;
      v15 = (__int64)CSlideshowWorker::StartupWorkItem;
      LODWORD(v17) = 0;
      v6 = ((__int64 (__fastcall *)(CSlideshow *, __int64 *, volatile signed __int32 **, _QWORD))CSlideshow::_QueueWorkItem)(
             this,
             &v15,
             a2,
             0LL);
    }
LABEL_28:
    if ( v6 >= 0 )
      return (unsigned int)v6;
    goto LABEL_29;
  }
  if ( !a2 )
  {
    v15 = 1800000LL;
    LODWORD(v16) = 1000;
    v17 = 0LL;
    v5 = 1;
    v18 = 0LL;
    v19 = 0;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 1);
    if ( v6 < 0 )
      goto LABEL_18;
    v9 = CSlideshowSettings::s_PolicyAllowsSlideshow();
    v6 = v9;
    if ( v9 )
    {
      if ( v9 < 0 )
        goto LABEL_18;
    }
    else if ( (v18 & 4) != 0 )
    {
      FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v15);
      v11 = FileSource;
      if ( FileSource )
      {
        CSlideshow::_InstallFileChangeNotification(this, FileSource);
        CFileSource::Release(v11);
      }
      goto LABEL_17;
    }
    v5 = 0;
LABEL_17:
    v6 = 0;
LABEL_18:
    if ( v17 )
      CFileSource::Release(v17);
    goto LABEL_20;
  }
  if ( *a2 )
  {
    v6 = 0;
    v5 = 1;
    _InterlockedAdd(*a2, 1u);
    v7 = *a2;
    if ( *a2 )
    {
      CSlideshow::_InstallFileChangeNotification(this, (struct CFileSource *)*a2);
      CFileSource::Release((CFileSource *)v7);
    }
    goto LABEL_21;
  }
  v15 = 1800000LL;
  LODWORD(v16) = 1000;
  v5 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 0);
  if ( v6 >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v15, 0LL);
    HIDWORD(v18) = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)&v15, 0);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v15);
LABEL_20:
  if ( v6 >= 0 )
    goto LABEL_21;
  if ( v5 )
    goto LABEL_28;
LABEL_29:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v8);
  return (unsigned int)v6;
}
