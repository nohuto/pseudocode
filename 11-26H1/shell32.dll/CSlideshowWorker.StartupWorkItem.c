/*
 * XREFs of ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::StartupWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int v11; // eax
  unsigned __int16 *v12; // rdx

  *a2 = 0;
  v10 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  if ( a4
    && ((v11 = CSlideshowWorker::_SetSlideshow(this, (volatile signed __int32 **)a4),
         *((_DWORD *)this + 11) = 4,
         v10 = v11,
         v11 < 0)
     || *(_QWORD *)(a4 + 8))
    || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
  {
    *a2 = 10;
    if ( v10 >= 0 )
    {
      goto LABEL_9;
    }
LABEL_15:
    if ( !a4 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( !a3 )
  {
    *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
  }
LABEL_9:
  if ( *((_DWORD *)this + 6) && (*((_BYTE *)this + 48) & 1) == 0 )
  {
    *((_BYTE *)this + 608) = UpdateWallpaperTransition(0, 0LL) >= 0;
  }
  if ( a4 )
  {
    v12 = *(unsigned __int16 **)(a4 + 8);
    if ( v12 )
    {
      CSlideshowWorker::_AdvanceSlideshowToWallpaper((HDPA **)this, v12);
    }
LABEL_16:
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a4);
  }
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v9, v8, L"CSlideshowWorker::StartupWorkItem", v10, *a2, a3);
  }
  return (unsigned int)v10;
}
