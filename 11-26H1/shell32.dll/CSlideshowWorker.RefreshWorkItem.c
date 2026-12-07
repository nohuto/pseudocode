/*
 * XREFs of ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::RefreshWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, __int64 a4)
{
  int v8; // edi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx

  *a2 = 0;
  v8 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0);
  if ( v8 >= 0 )
  {
    if ( a4
      && ((v9 = CSlideshowWorker::_SetSlideshow(this, (volatile signed __int32 **)a4),
           *((_DWORD *)this + 11) = 4,
           v8 = v9,
           v9 < 0)
       || *(_QWORD *)(a4 + 8))
      || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
    {
      *a2 = 10;
      *((_WORD *)this + 36) = 0;
    }
    else if ( !a3 && CSlideshow::s_GetCurrentWallpaper((unsigned __int16 *)this + 36) >= 0 )
    {
      *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
    }
  }
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( a4 )
  {
    if ( v8 >= 0 )
    {
      v12 = *(unsigned __int16 **)(a4 + 8);
      if ( v12 )
      {
        CSlideshowWorker::_AdvanceSlideshowToWallpaper((HDPA **)this, v12);
      }
    }
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v11, v10, L"CSlideshowWorker::RefreshWorkItem", v8, *a2, a3);
  }
  return (unsigned int)v8;
}
