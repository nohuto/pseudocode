/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 * Callers:
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 * Callees:
 *     ??1CSlideshowSettings@@QEAA@XZ
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, volatile signed __int32 **a2, int *a3)
{
  int v5; // esi
  int v6; // edi
  volatile signed __int32 *v7; // r12
  BOOL v8; // eax
  struct CFileSource *FileSource; // rax
  CFileSource *v10; // rdi
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v12; // r12
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  CFileSource *v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+40h] [rbp-10h]

  CSlideshow::_UninstallFileChangeNotification(this);
  if ( (*((_BYTE *)this + 56) & 0x2B) != 0 )
  {
    v5 = 0;
    v6 = 0;
LABEL_21:
    Worker = CSlideshow::_GetWorker(this);
    v12 = Worker;
    if ( !v5 )
    {
      if ( Worker )
      {
        KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
        CSlideshow::_StopWorkerThread((CSlideshowWorker **)this);
        CSlideshowWorker::Release(v12);
        v6 = 0;
      }
      goto LABEL_29;
    }
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      *((_QWORD *)&v14 + 1) = 0LL;
      *(_QWORD *)&v14 = CSlideshowWorker::RefreshWorkItem;
      LODWORD(v15) = 0;
      v6 = CSlideshow::_QueueWorkItem((__int64)this, &v14, (__int64)a2, 0);
      CSlideshowWorker::Release(v12);
    }
    else
    {
      *((_QWORD *)&v14 + 1) = 0LL;
      *(_QWORD *)&v14 = CSlideshowWorker::StartupWorkItem;
      LODWORD(v15) = 0;
      v6 = CSlideshow::_QueueWorkItem((__int64)this, &v14, (__int64)a2, 0);
    }
LABEL_28:
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_29;
  }
  if ( !a2 )
  {
    *(_QWORD *)&v14 = 1800000LL;
    DWORD2(v14) = 1000;
    v15 = 0LL;
    v5 = 1;
    v16 = 0LL;
    v17 = 0;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v14, 1);
    if ( v6 < 0 )
    {
      goto LABEL_18;
    }
    v8 = CSlideshowSettings::s_PolicyAllowsSlideshow();
    v6 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
      {
        goto LABEL_18;
      }
    }
    else if ( (v16 & 4) != 0 )
    {
      FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v14);
      v10 = FileSource;
      if ( FileSource )
      {
        CSlideshow::_InstallFileChangeNotification(this, FileSource);
        CFileSource::Release(v10);
      }
      goto LABEL_17;
    }
    v5 = 0;
LABEL_17:
    v6 = 0;
LABEL_18:
    if ( v15 )
    {
      CFileSource::Release(v15);
    }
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
  *(_QWORD *)&v14 = 1800000LL;
  DWORD2(v14) = 1000;
  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v14, 0);
  if ( v6 >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v14, 0LL);
    HIDWORD(v16) = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)&v14, 0);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v14);
LABEL_20:
  if ( v6 >= 0 )
  {
    goto LABEL_21;
  }
  if ( v5 )
  {
    goto LABEL_28;
  }
LABEL_29:
  if ( a2 )
  {
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2);
  }
  return (unsigned int)v6;
}
